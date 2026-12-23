// c5d-cflags: -/EHsc -/GL
// std::_Unguarded_partition (VC9 <algorithm>), std::sort's split step: gathers the elements equal to
// the pivot in the middle, the smaller ones before them and the larger ones after.
#include <algorithm>
#include <vector>

// Declared as in f_00874a80.cpp.
// src: GUESS (confidence: low)
class Host_0090eaa0
{
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();  // src: GUESS (confidence: low)
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();  // src: GUESS (confidence: low)
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();  // src: GUESS (confidence: low)
    virtual int __thiscall Compare(int arg);  // src: GUESS (confidence: low)
    // src: GUESS (confidence: high) [0x0090eaa0]
    bool __thiscall IsLess(int arg);
};

// The sorted entries; a short name of its own, because the 2014 build can't take a longer one here.
// src: GUESS (confidence: low)
class E_00882260 : public Host_0090eaa0
{
};

// Orders two entries by IsLess.
// src: GUESS (confidence: low)
struct Ls_00882260
{
    // src: GUESS (confidence: low)
    bool operator()(E_00882260* const &pLeft, E_00882260* const &pRight) const
    {
        // c5d-review: IsLess is declared with an int argument (f_00874a80.cpp), but here it is
        // given the other entry, so the pointer is cast to int.
        return pLeft->IsLess((int)pRight);
    }
};

// src: LIB
typedef std::vector<E_00882260*>::iterator It_00882260;

// Built in its own file.
// src: LIB [0x00881c60]
template <> void std::_Median<It_00882260, Ls_00882260>(It_00882260, It_00882260, It_00882260, Ls_00882260);

// src: LIB [0x00881fe0]
template std::pair<It_00882260, It_00882260> std::_Unguarded_partition<It_00882260, Ls_00882260>(It_00882260, It_00882260, Ls_00882260);
