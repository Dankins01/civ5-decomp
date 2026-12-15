// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
#include <algorithm>

// src: GUESS (confidence: low)
struct Triple_00639c90
{
    int m_a;
    int m_b;
    int m_c;
};

// src: GUESS (confidence: low)
typedef bool (*TripleLess_00639c90)(const Triple_00639c90&, const Triple_00639c90&);

// std::_Insertion_sort1 over Triple_00639c90 with a function-pointer predicate, emitted on its own.
template void std::_Insertion_sort<Triple_00639c90*, TripleLess_00639c90>(Triple_00639c90*, Triple_00639c90*, TripleLess_00639c90);
