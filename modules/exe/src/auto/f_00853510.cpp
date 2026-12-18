// c5d-cflags: -/EHsc -/GL
// std::_Uninit_copy for 0x48-byte records of a 64-character name and two ints: copy-constructs
// each record of a range into raw memory (the first int, then the name, then the second int)
// and returns the end. The names are stand-ins.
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

// src: LIB [0x00853510]
template Record_00853510* std::_Uninit_copy<Record_00853510*, Record_00853510*, std::allocator<Record_00853510> >(Record_00853510*, Record_00853510*, Record_00853510*, std::allocator<Record_00853510>&, std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag);
