// c5d-cflags: -/GL
// stdext::_Unchecked_move_backward style wrapper over packed bit arrays (VC9 STL): works out the
// iterator tags and passes everything on to the worker in f_004b8e70.
#include <xutility>

// src: GUESS (confidence: low)
struct BitIter_004b8e70 : public std::iterator<std::random_access_iterator_tag, bool, int, bool*, bool&>
{
    typedef std::random_access_iterator_tag iterator_category;
    typedef bool value_type;
    typedef int difference_type;
    typedef int distance_type;
    typedef bool* pointer;
    typedef bool& reference;

    unsigned int* m_word;  // src: GUESS (confidence: low)
    unsigned int m_bit;    // src: GUESS (confidence: low)
};

// The worker with its tag arguments, which it doesn't use.
// src: LIB [0x004b8e70]
BitIter_004b8e70 CopyBackward_004b9110(BitIter_004b8e70 first, BitIter_004b8e70 last, BitIter_004b8e70 dest,
    std::random_access_iterator_tag, std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag);

// src: LIB [0x004b9110]
BitIter_004b8e70 CopyBitsBackward_004b9110(BitIter_004b8e70 first, BitIter_004b8e70 last, BitIter_004b8e70 dest)
{
    return CopyBackward_004b9110(first, last, dest, std::_Iter_random(first, dest), std::_Ptr_cat(first, dest),
        std::_Range_checked_iterator_tag());
}
