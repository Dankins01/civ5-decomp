// c5d-cflags: -/EHsc -/arch:SSE2 +/arch:SSE
// std::_Unguarded_partition (VC9 <algorithm>), std::sort's split step: gathers the elements equal to
// the pivot in the middle, the smaller ones before them and the larger ones after.
#include <algorithm>

// src: GUESS (confidence: low)
struct Triple_00637a80
{
    // src: GUESS (confidence: low)
    int m_a;
    // src: GUESS (confidence: low)
    int m_b;
    // src: GUESS (confidence: low)
    int m_c;
};

// src: GUESS (confidence: low)
typedef bool (*TripleLess_00637a80)(const Triple_00637a80&, const Triple_00637a80&);

// Built in its own file.
// src: LIB [0x00639b70]
template <> void std::_Median<Triple_00637a80*, TripleLess_00637a80>(Triple_00637a80*, Triple_00637a80*, Triple_00637a80*, TripleLess_00637a80);

// src: LIB [0x0063a100]
template std::pair<Triple_00637a80*, Triple_00637a80*> std::_Unguarded_partition<Triple_00637a80*, TripleLess_00637a80>(Triple_00637a80*, Triple_00637a80*, TripleLess_00637a80);
