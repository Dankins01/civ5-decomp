// std::vector<NamedText_00795cf0>::_Ucopy over NamedText_00795cf0 (VC9 STL dispatch wrapper):
// passes the iterator tags on to std::_Uninit_copy (0x00795cf0, f_00795cf0.cpp), emitted on its
// own. The declarations are the same as in f_00795cf0.cpp.
#include <vector>
#include <memory>
#include <string.h>

// src: GUESS (confidence: low)
struct NamedText_00795cf0 {
    NamedText_00795cf0(const NamedText_00795cf0& other)
    {
        m_iValue = other.m_iValue;
        strcpy_s(m_szName, sizeof(m_szName), other.m_szName);
        strcpy_s(m_szText, sizeof(m_szText), other.m_szText);
    }

    // src: GUESS (confidence: low)
    char m_szName[0x40];        // +0x000
    // src: GUESS (confidence: low)
    char m_szText[0x200];       // +0x040
    // src: GUESS (confidence: low)
    int m_iValue;               // +0x240
};

// src: LIB [0x00795de0]
template NamedText_00795cf0* std::vector<NamedText_00795cf0>::_Ucopy<NamedText_00795cf0*>(NamedText_00795cf0*, NamedText_00795cf0*, NamedText_00795cf0*);
