// c5d-cflags: -/EHsc -/GL
#include <string.h>
#include <vector>
void FStringFree(void* pBlock);
template <typename T>
// src: GUESS (confidence: low)
class Allocator_004a6730 : public std::allocator<T>
{
public:
    template <typename U> struct rebind { typedef Allocator_004a6730<U> other; };
    Allocator_004a6730() {}
    template <typename U> Allocator_004a6730(const Allocator_004a6730<U>&) {}
    void deallocate(T* pBlock, size_t) { FStringFree(pBlock); }
};
// src: GUESS (confidence: low)
struct NamedEntry_004a6730
{
    NamedEntry_004a6730(const NamedEntry_004a6730& kOther);
    ~NamedEntry_004a6730();
    int m_ai00[0x86];  // src: GUESS (confidence: low)
};
template <> void std::vector<NamedEntry_004a6730, Allocator_004a6730<NamedEntry_004a6730> >::_Destroy(pointer, pointer);
template void std::vector<NamedEntry_004a6730, Allocator_004a6730<NamedEntry_004a6730> >::reserve(size_type);
