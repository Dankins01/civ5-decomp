// c5d-cflags: -/EHsc
#include <vector>
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
template <typename T>
// src: GUESS (confidence: low)
class Allocator_00796300 : public std::allocator<T>
{
public:
    template <typename U> struct rebind { typedef Allocator_00796300<U> other; };
    Allocator_00796300() {}
    template <typename U> Allocator_00796300(const Allocator_00796300<U>&) {}
    void deallocate(T* pBlock, size_t) { FStringFree(pBlock); }
};
// src: GUESS (confidence: low)
struct Entry_00796300
{
    Entry_00796300(const Entry_00796300& kOther);
    Entry_00796300& operator=(const Entry_00796300& kOther);
    int m_ai00[0x85];  // src: GUESS (confidence: low)
};
typedef std::vector<Entry_00796300, Allocator_00796300<Entry_00796300> > Vector_00796300;
template <> bool Vector_00796300::_Buy(size_type);
template <> template <> Entry_00796300* Vector_00796300::_Ucopy<Entry_00796300*>(Entry_00796300*, Entry_00796300*, Entry_00796300*);
template <> Entry_00796300* std::_Copy_opt<Entry_00796300*, Entry_00796300*, std::random_access_iterator_tag>(Entry_00796300*, Entry_00796300*, Entry_00796300*, std::random_access_iterator_tag, std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag);
template Vector_00796300& Vector_00796300::operator=(const Vector_00796300&);
