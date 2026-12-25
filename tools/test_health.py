import datetime as dt
import unittest
from health import bands, page, productivity, queue


class Health(unittest.TestCase):
    def test_size_boundaries_and_weighting(self):
        sizes = {1: 16, 2: 17, 3: 64, 4: 4097}
        rows = list(bands(sizes, {1, 2, 4}, {2, 4}))
        self.assertEqual(rows[0][3], "100.00%")
        self.assertEqual(rows[1][2:], ("64", "20.99%", 1, 17))
        self.assertEqual(rows[-1][-1], 4097)
        self.assertEqual(rows[2][3], "n/a")

    def test_session(self):
        data = dict(usage_points=2, agent_hours=0.5, attempted=4, first_try=3)
        result = [v for _,v in productivity(3, 80, data)]
        self.assertEqual(result, ["40.00", "6.00", "75.00%", "n/a", "n/a"])
        self.assertEqual(productivity(0,0,{})[0][1], "n/a")

    def test_queue(self):
        now = dt.datetime.now(dt.timezone.utc)
        def ago(days):
            return (now-dt.timedelta(days=days)).isoformat()
        issues = [dict(labels=[], user=dict(id=1), created_at=ago(i)) for i in [1,6,7]]
        pulls = [dict(head=dict(ref="live"), draft=False, number=3, created_at=ago(1), labels=[])]
        body = page("\n\n".join(queue(now, pulls, issues, [])))
        self.assertIn("2 active across 1", body)
        self.assertIn("1 expire within a day. 1 expired", body)
        self.assertIn('/pull/3">#3</a>', body)
        self.assertIn("24.0 h", body)
        self.assertNotIn("<script>", page("<script>"))


if __name__ == "__main__":
    unittest.main()
