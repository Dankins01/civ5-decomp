// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// std::_Unguarded_partition (VC9 <algorithm>), std::sort's split step: gathers the elements equal to
// the pivot in the middle, the smaller ones before them and the larger ones after.
#include <algorithm>
#include <functional>

// src: GUESS (confidence: low)
struct SortKey_00592340
{
    unsigned int m_major;  // src: GUESS (confidence: low)
    unsigned int m_minor;  // src: GUESS (confidence: low)
    int m_value0;  // src: GUESS (confidence: low)
    int m_value1;  // src: GUESS (confidence: low)

    // src: GUESS (confidence: low)
    bool operator<(const SortKey_00592340& o) const
    {
        bool less = o.m_major != m_major ? m_major < o.m_major : m_minor < o.m_minor;
        return less;
    }
};

// c5d-review: __declspec(noalias) stands in for what the original's whole-program build knew by itself:
// that these functions don't touch the caller's locals. Without it the caller reloads them after each call.
// Built in its own file.
// src: LIB [0x00592230]
template <> __declspec(noalias) void std::_Median<SortKey_00592340*, std::less<SortKey_00592340> >(SortKey_00592340*,
        SortKey_00592340*, SortKey_00592340*, std::less<SortKey_00592340>);

// src: LIB [0x00592830]
template std::pair<SortKey_00592340*, SortKey_00592340*> std::_Unguarded_partition<SortKey_00592340*,
    std::less<SortKey_00592340> >(SortKey_00592340*, SortKey_00592340*, std::less<SortKey_00592340>);
