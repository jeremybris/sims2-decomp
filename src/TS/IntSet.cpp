#include <set>

// MSVC defines std::set<int>::insert on the underlying tree.
using IntTree = std::_Tree<std::_Tset_traits<int, std::less<int>, std::allocator<int>, false>>;
template std::pair<IntTree::iterator, bool> IntTree::insert<false, 0>(const int&);
