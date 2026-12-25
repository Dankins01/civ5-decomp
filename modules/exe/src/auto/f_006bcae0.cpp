// c5d-cflags: -/EHsc -/GL
// std::vector::operator= (copy another vector) for a vector of 24-byte records.
#include <vector>

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);

// The standard allocator, except that blocks are freed through the engine.
// src: GUESS (confidence: low)
template <typename T>
class Alloc_006bcae0 : public std::allocator<T>
{
public:
    // src: GUESS (confidence: low)
    template <typename U> struct rebind { typedef Alloc_006bcae0<U> other; };
    // src: GUESS (confidence: low)
    Alloc_006bcae0() {}
    // src: GUESS (confidence: low)
    template <typename U> Alloc_006bcae0(const Alloc_006bcae0<U>&) {}
    // src: GUESS (confidence: low)
    void deallocate(T* pBlock, size_t) { FStringFree(pBlock); }
};

// src: GUESS (confidence: low)
struct Record_006b9e70
{
    // src: GUESS (confidence: low)
    Record_006b9e70& operator=(const Record_006b9e70& other)
    {
        m_a = other.m_a;
        m_b = other.m_b;
        m_c = other.m_c;
        m_d = other.m_d;
        m_e = other.m_e;
        m_f = other.m_f;
        return *this;
    }

    int m_a;  // src: GUESS (confidence: low)
    int m_b;  // src: GUESS (confidence: low)
    int m_c;  // src: GUESS (confidence: low)
    int m_d;  // src: GUESS (confidence: low)
    int m_e;  // src: GUESS (confidence: low)
    int m_f;  // src: GUESS (confidence: low)
};

// src: LIB
typedef std::vector<Record_006b9e70, Alloc_006bcae0<Record_006b9e70> > Records_006bcae0;

// Built in their own files, so these are only declared here.
// src: LIB [0x006b9e70]
template <> Record_006b9e70* std::_Copy_opt<Record_006b9e70*, Record_006b9e70*, std::random_access_iterator_tag>(Record_006b9e70*, Record_006b9e70*, Record_006b9e70*, std::random_access_iterator_tag, std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag);
// src: LIB [0x006b9e70]
template <> Record_006b9e70* std::_Copy_opt<const Record_006b9e70*, Record_006b9e70*, std::random_access_iterator_tag>(const Record_006b9e70*, const Record_006b9e70*, Record_006b9e70*, std::random_access_iterator_tag, std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag);
// src: LIB [0x006bb060]
template <> Record_006b9e70* std::_Uninit_copy<Record_006b9e70*, Record_006b9e70*, Alloc_006bcae0<Record_006b9e70> >(Record_006b9e70*, Record_006b9e70*, Record_006b9e70*, Alloc_006bcae0<Record_006b9e70>&, std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag);
// src: LIB [0x006baab0]
template <> Record_006b9e70* std::copy(const Record_006b9e70*, const Record_006b9e70*, Record_006b9e70*);
// src: LIB [0x006bcab0]
template <> template <> Record_006b9e70* Records_006bcae0::_Ucopy<const Record_006b9e70*>(const Record_006b9e70*, const Record_006b9e70*, Record_006b9e70*);
// src: LIB [0x006baf40]
template <> bool Records_006bcae0::_Buy(size_type);

// src: LIB [0x006bcae0]
template Records_006bcae0& Records_006bcae0::operator=(const Records_006bcae0&);
