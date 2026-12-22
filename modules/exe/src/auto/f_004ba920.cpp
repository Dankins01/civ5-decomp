// c5d-cflags: -/EHsc -/GL
#include <vector>
// src: GUESS (confidence: low)
struct Record_004ba920 {
    ~Record_004ba920();
    Record_004ba920& operator=(const Record_004ba920& kOther);
    int m_ai00[4];  // src: GUESS (confidence: low)
};
template <> Record_004ba920* std::_Copy_opt<Record_004ba920*, Record_004ba920*, std::random_access_iterator_tag>(Record_004ba920*, Record_004ba920*, Record_004ba920*, std::random_access_iterator_tag, std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag);
template <> void std::_Destroy_range<std::allocator<Record_004ba920> >(Record_004ba920*, Record_004ba920*, std::allocator<Record_004ba920>&, std::_Nonscalar_ptr_iterator_tag);
template std::vector<Record_004ba920>::iterator std::vector<Record_004ba920>::erase(const_iterator, const_iterator);
