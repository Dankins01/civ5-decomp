// c5d-cflags: -/GL -/EHsc
// c5d-pch: string
// Copy constructor of a named mod record: copies the name, two ints and the entry of
// f_004afb30.cpp. The word at +0x24 is not copied.
#include <string>

// The entry of f_004afb30.cpp; only its size and copy are needed here.
// src: GUESS (confidence: low)
struct ModEntry_004afb30
{
    // src: GUESS (confidence: low) [0x004afb30]
    ModEntry_004afb30(const ModEntry_004afb30& kOther);

    // src: GUESS (confidence: low)
    unsigned char m_aData[0x78];
};

// src: GUESS (confidence: low)
struct ModRecord_004afff0
{
    // src: GUESS (confidence: low) [0x004afff0]
    ModRecord_004afff0(const ModRecord_004afff0& kOther);

    // src: GUESS (confidence: low)
    std::string m_strName;          // +0x00
    // src: GUESS (confidence: low)
    int m_iA;                       // +0x1c
    // src: GUESS (confidence: low)
    int m_iB;                       // +0x20
    // src: GUESS (confidence: low)
    int m_iUnknown24;               // +0x24
    // src: GUESS (confidence: low)
    ModEntry_004afb30 m_kEntry;     // +0x28
};

ModRecord_004afff0::ModRecord_004afff0(const ModRecord_004afff0& kOther)
    : m_strName(kOther.m_strName), m_iA(kOther.m_iA), m_iB(kOther.m_iB), m_kEntry(kOther.m_kEntry)
{
}
