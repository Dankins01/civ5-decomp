// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
#include <memory>
#include <vector>
void FStringFree(void* pBlock);
template <typename T>
// src: GUESS (confidence: low)
class Allocator_006bda60 : public std::allocator<T>
{
public:
    template <typename U> struct rebind { typedef Allocator_006bda60<U> other; };
    Allocator_006bda60() {}
    template <typename U> Allocator_006bda60(const Allocator_006bda60<U>&) {}
    void deallocate(T* pBlock, size_t) { FStringFree(pBlock); }
};
// src: GUESS (confidence: low)
struct Element_006bda60
{
    Element_006bda60(const Element_006bda60& kOther) : m_f00(kOther.m_f00), m_f04(kOther.m_f04), m_f08(kOther.m_f08), m_i0C(kOther.m_i0C), m_f10(kOther.m_f10), m_f14(kOther.m_f14) {}
    float m_f00;  // src: GUESS (confidence: low)
    float m_f04;  // src: GUESS (confidence: low)
    float m_f08;  // src: GUESS (confidence: low)
    int m_i0C;  // src: GUESS (confidence: low)
    float m_f10;  // src: GUESS (confidence: low)
    float m_f14;  // src: GUESS (confidence: low)
};
typedef std::vector<Element_006bda60, Allocator_006bda60<Element_006bda60> > Vector_006bda60;
template void std::_Uninit_fill_n<Vector_006bda60*, unsigned int, Vector_006bda60, std::allocator<Vector_006bda60> >(Vector_006bda60*, unsigned int, const Vector_006bda60&,
    std::allocator<Vector_006bda60>&, std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag);
