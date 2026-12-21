// c5d-cflags: -/arch:SSE2 +/arch:SSE
// The checked std::_Merge (VC9 STL) for the records of f_00572b10.
#include <algorithm>

// src: GUESS (confidence: low)
struct Record_00572b10 {
    int m_ai00[7];  // src: GUESS (confidence: low)
};

// The unchecked std::_Merge for these records, under a short name.
// src: LIB [0x00572b10]
Record_00572b10* Merge_00572b10(Record_00572b10* first1, Record_00572b10* last1, Record_00572b10* first2, Record_00572b10* last2, Record_00572b10* dest, Record_00572b10* extra, std::random_access_iterator_tag, std::_Range_checked_iterator_tag);

// src: LIB [0x00573be0]
Record_00572b10* Merge_00573be0(Record_00572b10* first1, Record_00572b10* last1, Record_00572b10* first2, Record_00572b10* last2, Record_00572b10* dest, Record_00572b10* extra) {
    return Merge_00572b10(first1, last1, first2, last2, dest, extra, std::_Iter_random(first1, dest), std::_Range_checked_iterator_tag());
}
