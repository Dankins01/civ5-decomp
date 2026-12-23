// c5d-cflags: -/EHsc -/GL
// std::vector::push_back (VC9 <vector>) for 40-byte entries.
#include <memory>
#include <vector>

// src: GUESS (confidence: low)
class Elem_0084fd60
{
public:
    // src: GUESS (confidence: low)
    Elem_0084fd60(const Elem_0084fd60& kOther);

    // src: GUESS (confidence: low)
    int m_ai[10];
};

// Compiled in other files.
// src: LIB [0x0084f9f0]
template <> void std::_Uninit_fill_n(Elem_0084fd60*, unsigned int, const Elem_0084fd60&, std::allocator<Elem_0084fd60>&,
    std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag);
// src: GUESS (confidence: low)
struct Element_00850a40
{
    // src: GUESS (confidence: low)
    int m_ai[10];
};
// The insert for these entries, under the name it already has.
// src: LIB [0x00850a40]
template <> std::vector<Element_00850a40>::iterator std::vector<Element_00850a40>::insert(const_iterator, const Element_00850a40&);
// src: GUESS (confidence: low)
template <> inline std::vector<Elem_0084fd60>::iterator std::vector<Elem_0084fd60>::insert(const_iterator kWhere, const Elem_0084fd60& kValue)
{
    return reinterpret_cast<const iterator&>(static_cast<const std::vector<Element_00850a40>::iterator&>(
        reinterpret_cast<std::vector<Element_00850a40>*>(this)->insert(
            reinterpret_cast<const std::vector<Element_00850a40>::const_iterator&>(kWhere), reinterpret_cast<const Element_00850a40&>(kValue))));
}

// src: LIB 0x00850ab0
template void std::vector<Elem_0084fd60>::push_back(const Elem_0084fd60&);
