// c5d-cflags: -/EHsc -/GL
// std::vector::reserve for 168-byte records of six strings whose blocks are freed through the engine,
// emitted on its own.
#include <string>
#include <vector>

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// The standard allocator, except that blocks are freed through the engine.
// src: GUESS (confidence: low)
template <typename T>
class Allocator_004b22c0 : public std::allocator<T>
{
public:
    // src: GUESS (confidence: low)
    template <typename U> struct rebind { typedef Allocator_004b22c0<U> other; };
    // src: GUESS (confidence: low)
    Allocator_004b22c0() {}
    // src: GUESS (confidence: low)
    template <typename U> Allocator_004b22c0(const Allocator_004b22c0<U>&) {}
    // src: GUESS (confidence: low)
    void deallocate(T* pBlock, size_t) { FStringFree(pBlock); }
};

// src: GUESS (confidence: low)
struct Record_004b22c0
{
    std::string m_strA;
    std::string m_strB;
    std::string m_strC;
    std::string m_strD;
    std::string m_strE;
    std::string m_strF;
};

// src: LIB [0x004b22c0]
template void std::vector<Record_004b22c0, Allocator_004b22c0<Record_004b22c0> >::reserve(size_type);
