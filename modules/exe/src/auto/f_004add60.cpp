// c5d-cflags: -/EHsc
// std::vector::_Tidy (destroy every element and free the storage) for 32-byte elements that hold a string,
// emitted on its own.
#include <string>
#include <vector>

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
template <typename T>
class Allocator_004add60 : public std::allocator<T>
{
public:
    // src: GUESS (confidence: low)
    template <typename U> struct rebind { typedef Allocator_004add60<U> other; };
    // src: GUESS (confidence: low)
    Allocator_004add60() {}
    // src: GUESS (confidence: low)
    template <typename U> Allocator_004add60(const Allocator_004add60<U>&) {}
    // src: GUESS (confidence: low)
    void deallocate(T* pBlock, size_t) { FStringFree(pBlock); }
};

// src: GUESS (confidence: low)
struct Elem_004add60
{
    int m_i;             // src: GUESS (confidence: low)
    std::string m_str;   // src: GUESS (confidence: medium)
};

// src: LIB [0x004add60]
template void std::vector<Elem_004add60, Allocator_004add60<Elem_004add60> >::_Tidy();
