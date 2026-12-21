// Copies one entry of a table of fixed 1 KB strings into pOut (at most 1 KB, with its length).
#include <string.h>
#include <algorithm>

// A string kept in a fixed 1 KB buffer with its length.
// src: GUESS (confidence: low)
struct FixedString_00759d60
{
    // src: GUESS (confidence: low)
    char m_acText[0x400];
    // src: GUESS (confidence: low)
    unsigned int m_uiLength;    // +0x400
};

// src: GUESS (confidence: low)
struct StringTable_00759d60
{
    // src: GUESS (confidence: low)
    unsigned char m_pad00[8];
    // src: GUESS (confidence: low)
    FixedString_00759d60 m_akEntries[1];    // +0x08
};

// src: GUESS (confidence: low)
class StringReader_00759d60
{
public:
    // src: GUESS (confidence: low) [0x00759d60]
    void GetEntry(FixedString_00759d60* pOut, const StringTable_00759d60* pTable, int iIndex);
};

void StringReader_00759d60::GetEntry(FixedString_00759d60* pOut, const StringTable_00759d60* pTable,
                                     int iIndex)
{
    const FixedString_00759d60& kEntry = pTable->m_akEntries[iIndex];
    unsigned int uiLength = kEntry.m_uiLength;
    uiLength = std::min(uiLength, (unsigned int)0x400);
    memmove_s(pOut->m_acText, 0x400, kEntry.m_acText, uiLength);
    pOut->m_uiLength = uiLength;
}
