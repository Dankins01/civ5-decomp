// std::_Med3 for a vector of Host_0090eaa0 pointers ordered by Host_0090eaa0::IsLess (f_00874a80.cpp):
// sorts the first, middle and last entries among themselves, emitted on its own.
#include <algorithm>
#include <vector>

// Declared as in f_00874a80.cpp.
// src: GUESS (confidence: low)
class Host_0090eaa0
{
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual int __thiscall Compare(int arg);
    // src: GUESS (confidence: high) [0x0090eaa0]
    bool __thiscall IsLess(int arg);
};

// Orders two entries by IsLess.
// src: GUESS (confidence: low)
struct HostLess_00881b90
{
    bool operator()(Host_0090eaa0* const &pLeft, Host_0090eaa0* const &pRight) const
    {
        // c5d-review: IsLess is declared with an int argument (f_00874a80.cpp), but here it is
        // given the other entry, so the pointer is cast to int.
        return pLeft->IsLess((int)pRight);
    }
};

// src: LIB
typedef std::vector<Host_0090eaa0*>::iterator HostIter_00881b90;

// src: LIB [0x00881b90]
template void std::_Med3<HostIter_00881b90, HostLess_00881b90>(HostIter_00881b90, HostIter_00881b90, HostIter_00881b90,
                                                              HostLess_00881b90);
