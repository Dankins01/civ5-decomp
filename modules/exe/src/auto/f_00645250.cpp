// c5d-cflags: -/EHsc -/GL
// std::vector::reserve for parameter blocks (see f_00643ed0) freed through the engine, emitted on its own.
#include <vector>

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// The standard allocator, except that blocks are freed through the engine.
// src: GUESS (confidence: low)
template <typename T>
class Allocator_00645250 : public std::allocator<T>
{
public:
    // src: GUESS (confidence: low)
    template <typename U> struct rebind { typedef Allocator_00645250<U> other; };
    // src: GUESS (confidence: low)
    Allocator_00645250() {}
    // src: GUESS (confidence: low)
    template <typename U> Allocator_00645250(const Allocator_00645250<U>&) {}
    // src: GUESS (confidence: low)
    void deallocate(T* pBlock, size_t) { FStringFree(pBlock); }
};

// src: GUESS (confidence: low)
class Params_00643ed0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Params_00643ed0(const Params_00643ed0& kOther) { *this = kOther; }
    // src: GUESS (confidence: low) [0x00643ed0]
    Params_00643ed0& operator=(const Params_00643ed0& kOther);

    char m_acData[0x5c];
};

// src: LIB [0x00645250]
template void std::vector<Params_00643ed0, Allocator_00645250<Params_00643ed0> >::reserve(size_type);
