// c5d-cflags: -/EHsc -/GL
// std::_Adjust_heap for the vector of f_00866b20.cpp (object pointers ordered by a virtual
// priority); that file's _Push_heap is only referenced here.

#include <algorithm>
#include <vector>

// src: GUESS (confidence: low)
class Prioritized_00866b20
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
struct PriorityLess_00866b20
{
    // src: GUESS (confidence: low)
    bool operator()(Prioritized_00866b20* pLeft, Prioritized_00866b20* pRight) const
    {
        return pLeft->GetPriority() < pRight->GetPriority();
    }
};

// src: LIB
typedef std::vector<Prioritized_00866b20*>::iterator PrioritizedIt_00866b20;

// src: LIB
extern template void std::_Push_heap<PrioritizedIt_00866b20, int, Prioritized_00866b20*, PriorityLess_00866b20>(PrioritizedIt_00866b20, int, int, Prioritized_00866b20*, PriorityLess_00866b20);

// src: LIB [0x008670d0]
extern template void std::_Adjust_heap<PrioritizedIt_00866b20, int, Prioritized_00866b20*, PriorityLess_00866b20>(PrioritizedIt_00866b20, int, int, Prioritized_00866b20*, PriorityLess_00866b20);

// The std helper that turns a range into a heap (std::make_heap with a comparison).
// src: LIB [0x008671d0]
template void std::_Make_heap<PrioritizedIt_00866b20, int, Prioritized_00866b20*, PriorityLess_00866b20>(
    PrioritizedIt_00866b20, PrioritizedIt_00866b20, PriorityLess_00866b20, int*, Prioritized_00866b20**);
