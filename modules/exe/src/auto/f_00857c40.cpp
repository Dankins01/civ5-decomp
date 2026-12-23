// c5d-cflags: -/EHsc -/GL
// std::vector::push_back (VC9 <vector>) for 0x48-byte entries that start with a name.
#include <memory>
#include <vector>

// src: GUESS (confidence: low)
struct Element_00854020
{
    // src: GUESS (confidence: low)
    Element_00854020(const Element_00854020& rhs);

    // src: GUESS (confidence: low)
    char m_szName[0x40];
    // src: GUESS (confidence: low)
    int m_i40;
    // src: GUESS (confidence: low)
    int m_i44;
};
// The same entry as f_00857690.cpp names it.
// src: GUESS (confidence: low)
struct Element_00857690
{
    // src: GUESS (confidence: low)
    int m_aiData[18];
};

// The original's std::_Uninit_fill_n for these entries, under the name f_00854020.cpp gives it (it
// leaves out the allocator and the two tags).
// src: GUESS (confidence: low) [0x00854020]
void UninitFill_00854020(Element_00854020* pFirst, unsigned int uiCount, const Element_00854020& kValue);
typedef void (*UninitFillN_00857c40)(Element_00854020*, unsigned int, const Element_00854020&, std::allocator<Element_00854020>&,
    // src: GUESS (confidence: low)
    std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag);
// src: LIB
template <> inline void std::_Uninit_fill_n<Element_00854020*, unsigned int, Element_00854020, std::allocator<Element_00854020> >(
    Element_00854020* pFirst, unsigned int uiCount, const Element_00854020& kValue, std::allocator<Element_00854020>& kAllocator,
    std::_Nonscalar_ptr_iterator_tag kTag1, std::_Range_checked_iterator_tag kTag2)
{
    reinterpret_cast<UninitFillN_00857c40>(UninitFill_00854020)(pFirst, uiCount, kValue, kAllocator, kTag1, kTag2);
}
// Built in f_00857690.cpp, under that file's name for the entry.
// src: LIB [0x00857690]
template <> std::vector<Element_00857690>::iterator std::vector<Element_00857690>::insert(const_iterator, const Element_00857690&);
// src: LIB
template <> inline std::vector<Element_00854020>::iterator std::vector<Element_00854020>::insert(const_iterator kWhere, const Element_00854020& kValue)
{
    return reinterpret_cast<const iterator&>(static_cast<const std::vector<Element_00857690>::iterator&>(
        reinterpret_cast<std::vector<Element_00857690>*>(this)->insert(
            reinterpret_cast<const std::vector<Element_00857690>::const_iterator&>(kWhere), reinterpret_cast<const Element_00857690&>(kValue))));
}

// src: LIB [0x00857c40]
template void std::vector<Element_00854020>::push_back(const Element_00854020&);
