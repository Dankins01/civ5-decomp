// c5d-cflags: -/EHsc
// std::vector<NamedEntry108_00854ef0>::_Ucopy over NamedEntry108_00854ef0 (VC9 STL dispatch
// wrapper): passes the iterator tags on to std::_Uninit_copy (0x00854ef0, f_00854ef0.cpp),
// emitted on its own. The declarations are the same as in f_00854ef0.cpp.
#include <vector>
#include <memory>
#include <string.h>

// src: GUESS (confidence: low)
struct NamedEntry108_00854ef0
{
    NamedEntry108_00854ef0(const NamedEntry108_00854ef0& o) : m_iID(o.m_iID), m_iCount(0)
    {
        strcpy(m_szValue, o.m_szValue);
        strcpy(m_szName, o.m_szName);
    }

    // src: GUESS (confidence: low)
    int m_iID;
    // src: GUESS (confidence: low)
    char m_szName[0x80];           // +0x4
    // src: GUESS (confidence: low)
    char m_szValue[0x80];          // +0x84
    // src: GUESS (confidence: low)
    int m_iCount;                   // +0x104
};

// src: LIB [0x00857930]
template NamedEntry108_00854ef0* std::vector<NamedEntry108_00854ef0>::_Ucopy<NamedEntry108_00854ef0*>(NamedEntry108_00854ef0*, NamedEntry108_00854ef0*, NamedEntry108_00854ef0*);
