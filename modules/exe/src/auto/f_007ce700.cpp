// c5d-cflags: -/EHsc -/GL
// std::vector::reserve for a vector of bytes with the standard allocator, whose memory comes from the engine's.
#include <vector>

// src: GUESS (confidence: low) [0x0044b930]
char* Allocate_0044a470(unsigned int uiSize, void* pHint);
// src: GUESS (confidence: low) [0x00475740]
void ThrowTooLong_0044a470();
// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
struct Byte_007ce700
{
    // src: GUESS (confidence: low)
    char m_c;
};

// src: GUESS (confidence: low)
class Allocator_007ce700 : public std::allocator<Byte_007ce700>
{
public:
    // src: LIB
    template <typename U> struct rebind
    {
        typedef Allocator_007ce700 other;
    };
    // src: GUESS (confidence: low)
    Allocator_007ce700() {}
    // src: GUESS (confidence: low)
    template <typename U> Allocator_007ce700(const std::allocator<U>&) {}
    // src: LIB
    pointer allocate(size_type nCount) { return (pointer)Allocate_0044a470(nCount, 0); }
    // src: LIB
    void deallocate(pointer pBlock, size_type) { FStringFree(pBlock); }
};

// src: GUESS (confidence: low)
typedef std::vector<Byte_007ce700, Allocator_007ce700> Bytes_007ce700;
// src: LIB
template <> __forceinline void Bytes_007ce700::_Xlen()
{
    ThrowTooLong_0044a470();
}

// src: LIB [0x007ce700]
template void Bytes_007ce700::reserve(size_type);
