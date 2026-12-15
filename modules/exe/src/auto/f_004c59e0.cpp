// std::map<int, int, PooledStringLess>::find, for the pooled-string map whose lower_bound
// (_Lbound) is at 0x004c19a0. The comparator is the same as in f_004c19a0.cpp.
#include <map>
#include <string.h>

// src: GUESS (confidence: low)
struct PooledStringLess_004c19a0 {
    // src: GUESS (confidence: low)
    const char** m_ppPool;

    bool operator()(int iLeft, int iRight) const
    {
        return strcmp(*m_ppPool + iLeft, *m_ppPool + iRight) < 0;
    }
};

// src: LIB [0x004c19a0]
typedef std::map<int, int, PooledStringLess_004c19a0> PooledStringSet_004c19a0;

// src: LIB [0x004c59e0]
template PooledStringSet_004c19a0::iterator
    std::_Tree<std::_Tmap_traits<int, int, PooledStringLess_004c19a0, std::allocator<std::pair<const int, int> >, false> >::find(const int&);
