// c5d-cflags: -/EHsc -/GL
// std::vector<Record_00853510>::_Ucopy over Record_00853510 (VC9 STL dispatch wrapper): passes
// the iterator tags on to std::_Uninit_copy (0x00853510, f_00853510.cpp), emitted on its own. The
// declarations are the same as in f_00853510.cpp.
#include <vector>
#include <memory>
#include <string.h>

// src: GUESS (confidence: low)
struct Record_00853510
{
    Record_00853510(const Record_00853510& kOther) : m_i40(kOther.m_i40)
    {
        strcpy(m_szName, kOther.m_szName);
        m_i44 = kOther.m_i44;
    }

    // src: GUESS (confidence: low)
    char m_szName[0x40];
    // src: GUESS (confidence: low)
    int m_i40;
    // src: GUESS (confidence: low)
    int m_i44;
};

// src: LIB [0x00856440]
template Record_00853510* std::vector<Record_00853510>::_Ucopy<Record_00853510*>(Record_00853510*, Record_00853510*, Record_00853510*);
