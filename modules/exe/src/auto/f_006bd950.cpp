// c5d-cflags: -/GL -/EHsc
// std::vector::push_back (VC9 <vector>) for a 0x18-byte element: copies in place while there is
// room, otherwise goes through insert (0x006bd7c0).
#include <vector>

// src: GUESS (confidence: low)
struct Element_006bd7c0
{
    // src: GUESS (confidence: low)
    Element_006bd7c0(const Element_006bd7c0& kOther)
        : m_fX(kOther.m_fX), m_fY(kOther.m_fY), m_fZ(kOther.m_fZ), m_iFlags(kOther.m_iFlags),
          m_fU(kOther.m_fU), m_fV(kOther.m_fV)
    {
    }

    // src: GUESS (confidence: low)
    float m_fX;
    // src: GUESS (confidence: low)
    float m_fY;
    // src: GUESS (confidence: low)
    float m_fZ;
    // src: GUESS (confidence: low)
    int m_iFlags;
    // src: GUESS (confidence: low)
    float m_fU;
    // src: GUESS (confidence: low)
    float m_fV;
};

// Built in f_006bd7c0.cpp, so this is only declared here.
// src: LIB [0x006bd7c0]
template <> std::vector<Element_006bd7c0>::iterator std::vector<Element_006bd7c0>::insert(const_iterator, const Element_006bd7c0&);

// src: LIB [0x006bd950]
template void std::vector<Element_006bd7c0>::push_back(const Element_006bd7c0&);