// c5d-cflags: -/EHsc -/GL
// std::_Adjust_heap for the vector of f_00866b20.cpp (object pointers ordered by a virtual
// priority); that file's _Push_heap is only referenced here.

#include <algorithm>
#include <vector>

// src: GUESS (confidence: low)
class P_008823a0
{
public:
    // src: GUESS (confidence: low)
    virtual void v00();
    // src: GUESS (confidence: low)
    virtual void v01();
    // src: GUESS (confidence: low)
    virtual void v02();
    // src: GUESS (confidence: low)
    virtual void v03();
    // src: GUESS (confidence: low)
    virtual void v04();
    // src: GUESS (confidence: low)
    virtual void v05();
    // src: GUESS (confidence: low)
    virtual void v06();
    // src: GUESS (confidence: low)
    virtual void v07();
    // src: GUESS (confidence: low)
    virtual void v08();
    // src: GUESS (confidence: low)
    virtual void v09();
    // src: GUESS (confidence: low)
    virtual void v10();
    // src: GUESS (confidence: low)
    virtual int GetPriority();
};

// src: GUESS (confidence: low)
struct Lt_008823a0
{
    // src: GUESS (confidence: low)
    bool operator()(P_008823a0* pLeft, P_008823a0* pRight) const
    {
        return pLeft->GetPriority() < pRight->GetPriority();
    }
};

// src: LIB
typedef std::vector<P_008823a0*>::iterator PrioritizedIt_00866b20;

// src: LIB
extern template void std::_Push_heap<PrioritizedIt_00866b20, int, P_008823a0*, Lt_008823a0>(PrioritizedIt_00866b20, int, int, P_008823a0*, Lt_008823a0);

// src: LIB [0x00882260]
extern template void std::_Adjust_heap<PrioritizedIt_00866b20, int, P_008823a0*, Lt_008823a0>(PrioritizedIt_00866b20, int, int, P_008823a0*, Lt_008823a0);

// The std helper that sorts a heap by popping it (std::sort_heap with a comparison).
// src: LIB [0x008823a0]
template void std::_Sort_heap<PrioritizedIt_00866b20, Lt_008823a0>(PrioritizedIt_00866b20, PrioritizedIt_00866b20, Lt_008823a0);
