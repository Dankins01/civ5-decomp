// c5d-cflags: -/EHsc -/GL
// std::deque::_Growmap (makes room for more blocks in a deque's map) for 24-byte elements.
#include <deque>

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// The standard allocator, except that blocks are freed through the engine.
// src: GUESS (confidence: low)
template <typename T>
class Alloc_007bb300 : public std::allocator<T>
{
public:
    // src: GUESS (confidence: low)
    template <typename U> struct rebind { typedef Alloc_007bb300<U> other; };
    // src: GUESS (confidence: low)
    Alloc_007bb300() {}
    // src: GUESS (confidence: low)
    template <typename U> Alloc_007bb300(const Alloc_007bb300<U>&) {}
    // src: GUESS (confidence: low)
    void deallocate(T* pBlock, size_t) { FStringFree(pBlock); }
};

// src: GUESS (confidence: low)
struct El_007bb300
{
    int m_ai[6];  // src: GUESS (confidence: low)
};

// src: LIB
typedef std::deque<El_007bb300, Alloc_007bb300<El_007bb300> > Deque_007bb300;
// Built in other files, so these are only declared here.
// src: LIB [0x00785920]
template <> void Deque_007bb300::_Xlen();
// src: LIB [0x007baac0]
template <> El_007bb300** std::_Allocate(size_t, El_007bb300**);

// src: LIB [0x007bb300]
template void Deque_007bb300::_Growmap(size_type);
