// c5d-cflags: +/GS-
// Unpacks a rectangle of a run-length coded picture of bytes, as f_00515620.cpp does for 16-bit ones (f_00515810.cpp is the same with a wider flag): every
// row is unpacked whole (0x80 wide for the small kind, 0x200 for the large) and the wanted part of it
// copied behind the last.
#include <string.h>

// src: GUESS (confidence: low)
struct RleRun8_00515710
{
    // src: GUESS (confidence: low)
    unsigned char m_ucCount;
    // src: GUESS (confidence: low)
    unsigned char m_ucValue;
};

// Unpacks one row (f_00515480.cpp for bytes).
// src: GUESS (confidence: low)
inline void UnpackRow_00515710(const RleRun8_00515710* pRun, unsigned short usCount, unsigned char* pTo)
{
    int iLeft = usCount;
    do
    {
        for (int i = 0; i < (iLeft < pRun->m_ucCount ? iLeft : pRun->m_ucCount); ++i)
            *pTo++ = pRun->m_ucValue;
        iLeft -= pRun->m_ucCount;
        ++pRun;
    } while (iLeft > 0);
}

// The part wanted.
// src: GUESS (confidence: low)
struct Part_00515710
{
    // src: GUESS (confidence: low)
    int iLeft;
    // src: GUESS (confidence: low)
    int iTop;
    // src: GUESS (confidence: low)
    int iRight;
    // src: GUESS (confidence: low)
    int iBottom;
};

// src: GUESS (confidence: low)
class Picture_00515710
{
public:
    // src: GUESS (confidence: low) [0x00515710]
    void Unpack(int iFirstRow, Part_00515710 kPart, unsigned char* pTo, bool bSmall);

    // src: GUESS (confidence: low)
    char m_pad00000[0x80160];
    // src: GUESS (confidence: low)
    unsigned char* m_pucRuns;
    // src: GUESS (confidence: low)
    int m_ai80164[5];
    // src: GUESS (confidence: low)
    int* m_piRowStarts;
};

void Picture_00515710::Unpack(int iFirstRow, Part_00515710 kPart, unsigned char* pTo, bool bSmall)
{
    int iWidth = bSmall ? 0x80 : 0x200;
    int iOut = 0;
    for (int y = kPart.iTop; y < kPart.iBottom; ++y)
    {
        unsigned char aucRow[0x200];
        UnpackRow_00515710((const RleRun8_00515710*)&m_pucRuns[m_piRowStarts[iFirstRow + y]], iWidth, aucRow);
        for (int x = kPart.iLeft; x < kPart.iRight; ++x)
            pTo[iOut++] = aucRow[x];
    }
}
