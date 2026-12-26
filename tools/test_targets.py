import unittest
from unittest.mock import patch

import targets


class TargetRankingTests(unittest.TestCase):
    def ranking(self, rows, units=None, reserved=(), **filters):
        """Each row contains a decorated name, address, size and reference digest."""
        index = {int(address, 16): (size, "code", refs) for _, address, size, refs in rows}
        metadata = {"symbols.json": {name: address for name, address, _, _ in rows},
                    "units.json": units or {}}
        free = {address: size for _, address, size, _ in rows if address not in reserved}
        with patch.object(targets.project, "load", side_effect=metadata.__getitem__), \
             patch.object(targets.project, "load_index", return_value=index):
            return targets.rank(free, **filters)

    def test_size_boundaries_and_function_symbols(self):
        rows = [
            ("?Tiny@Demo@@QAEXXZ", "a0000000", 15, ""),
            ("??0Demo@@QAE@XZ", "a0000001", 16, ""),
            ("?Easy@Demo@@QAEXXZ", "a0000002", 64, ""),
            ("?Medium@Demo@@QAEXXZ", "a0000003", 65, ""),
            ("?MediumMax@Demo@@QAEXXZ", "a0000004", 256, ""),
            ("?Hard@Demo@@QAEXXZ", "a0000005", 257, ""),
            ("?Data@Demo@@2HA", "a0000006", 32, ""),
            ("sub_a0000007", "a0000007", 32, ""),
            ("?Inner@Demo@Outer@@QAEXXZ", "a0000008", 32, ""),
            ("?Free@Namespace@@YAXXZ", "a0000009", 32, ""),
        ]
        self.assertEqual([(target.address, target.tier) for target in self.ranking(rows, class_name="Demo")], [
            ("a0000002", "easy"), ("a0000001", "easy"),
            ("a0000004", "medium"), ("a0000003", "medium"), ("a0000005", "hard"),
        ])
        medium = self.ranking(rows, tier="medium")
        self.assertEqual([target.size for target in medium], [256, 65])
        self.assertEqual({target.class_name for target in self.ranking(rows)}, {"Demo", "Outer::Demo", ""})
        self.assertEqual(len(self.ranking(rows)), 7)

    def test_contiguous_existing_class_and_availability(self):
        rows = [
            ("?Done@Existing@@QAEXXZ", "a0000000", 20, ""),
            ("?Reserved@Existing@@QAEXXZ", "a0000001", 63, ""),
            ("?HasRefs@Existing@@QAEXXZ", "a0000002", 64, "nonempty"),
            ("?Leaf@Existing@@QAEXXZ", "a0000003", 20, targets.EMPTY_REFS),
            ("?LargestLeaf@Existing@@QAEXXZ", "a0000004", 55, targets.EMPTY_REFS),
            ("?MaybeLater@Other@@QAEXXZ", "a0000005", 2048, ""),
        ]
        units = {"src/Group.cpp": {"functions": {rows[0][0]: rows[0][1]}}}
        ranked = self.ranking(rows, units=units, reserved={"a0000001"})
        self.assertEqual([target.address for target in ranked],
                         ["a0000004", "a0000003", "a0000002", "a0000005"])
        self.assertIn("1/5 named methods matched", ranked[0].reason)
        self.assertIn("no address refs", ranked[0].reason)
        self.assertNotIn("no address refs", ranked[2].reason)

    def test_class_coverage_helps_order_batches_of_similar_size(self):
        rows = [
            ("?Matched@Alpha@@QAEXXZ", "a0000001", 40, ""),
            ("?Candidate@Alpha@@QAEXXZ", "a0000002", 45, ""),
            ("?Candidate@Beta@@QAEXXZ", "a0000003", 65, ""),
            ("?Candidate@Gamma@@QAEXXZ", "a0000004", 256, ""),
        ]
        units = {"src/Alpha.cpp": {"functions": {rows[0][0]: rows[0][1]}},
                 "src/Beta.cpp": {"functions": {}}, "src/Gamma.cpp": {"functions": {}}}
        self.assertEqual([target.class_name for target in self.ranking(rows, units=units)],
                         ["Gamma", "Alpha", "Beta"])

    def test_aliases_and_order_are_deterministic(self):
        rows = [
            ("?Same@NewClass@@QAEXXZ", "a0000000", 45, ""),
            ("?Same@Existing@@QAEXXZ", "a0000000", 45, ""),
            ("?Free@@YAXXZ", "a0000000", 45, ""),
            ("?Another@Existing@@QAEXXZ", "a0000001", 45, ""),
        ]
        units = {"src/Existing.cpp": {"functions": {}}}
        ranked = self.ranking(rows, units=units)
        self.assertEqual(ranked, self.ranking(list(reversed(rows)), units=units))
        self.assertEqual([(target.address, target.name) for target in ranked], [
            ("a0000000", "?Same@Existing@@QAEXXZ"), ("a0000001", "?Another@Existing@@QAEXXZ"),
        ])
        new = self.ranking(rows, units=units, class_name="NewClass")
        self.assertEqual([target.name for target in new], ["?Same@NewClass@@QAEXXZ"])


if __name__ == "__main__":
    unittest.main()
