// c5d-cflags: -/EHsc -/GL
// std::_Insertion_sort1 (VC9 <algorithm>), std::sort's step for short ranges.
#include <algorithm>
#include <vector>

// src: GUESS (confidence: low)
struct Pr_00854d80
{
    int m_first;  // src: GUESS (confidence: low)
    int m_second;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
typedef bool (*Less_00854d80)(const Pr_00854d80&, const Pr_00854d80&);

// src: GUESS (confidence: low)
typedef std::vector<Pr_00854d80>::iterator Iter_00854d80;

// src: LIB [0x00854d80]
template void std::_Insertion_sort1<Iter_00854d80, Less_00854d80, Pr_00854d80>(Iter_00854d80, Iter_00854d80, Less_00854d80, Pr_00854d80*);
