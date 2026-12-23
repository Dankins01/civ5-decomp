// c5d-cflags: -/EHsc -/GL
// std::_Sort (VC9 <algorithm>), std::sort's main loop: splits the range around a pivot, sorts the
// smaller side by recursion, and finishes short ranges with an insertion sort.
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

// c5d-review: __declspec(noalias) stands in for what the original's whole-program build knew by itself:
// that these functions don't touch the caller's locals. Without it the caller reloads them after each call.
// Built in their own files.
// src: LIB [0x00881fe0]
template <> __declspec(noalias) std::pair<It_00882260, It_00882260> std::_Unguarded_partition<It_00882260, Ls_00882260>(It_00882260, It_00882260, Ls_00882260);

// src: LIB [0x008821b0]
template <> __declspec(noalias) void std::_Insertion_sort1<It_00882260, Ls_00882260, E_00882260*>(It_00882260, It_00882260, Ls_00882260, E_00882260**);

// src: LIB [0x00882350]
template <> __declspec(noalias) void std::_Make_heap<It_00882260, int, E_00882260*, Ls_00882260>(It_00882260, It_00882260, Ls_00882260, int*, E_00882260**);

// src: LIB [0x008823a0]
template <> __declspec(noalias) void std::_Sort_heap<It_00882260, Ls_00882260>(It_00882260, It_00882260, Ls_00882260);

// src: LIB [0x00882450]
template __declspec(noalias) void std::_Sort<It_00882260, int, Ls_00882260>(It_00882260, It_00882260, int, Ls_00882260);
