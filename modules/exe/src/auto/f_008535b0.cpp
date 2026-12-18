// c5d-cflags: -/EHsc -/GL
// Copy constructor of a 0x108-byte record of an int, two 128-character strings and an int
// that a copy starts at 0: the first int, then the second string, then the first. The names
// are stand-ins.
#include <string.h>

// src: GUESS (confidence: low)
struct Record_008535b0
{
    Record_008535b0(const Record_008535b0& kOther);

    // src: GUESS (confidence: low)
    int m_i000;
    // src: GUESS (confidence: low)
    char m_szFirst[0x80];                       // +0x004
    // src: GUESS (confidence: low)
    char m_szSecond[0x80];                      // +0x084
    // src: GUESS (confidence: low)
    int m_i104;
};

// src: GUESS (confidence: low) [0x008535b0]
Record_008535b0::Record_008535b0(const Record_008535b0& kOther) : m_i000(kOther.m_i000), m_i104(0)
{
    strcpy(m_szSecond, kOther.m_szSecond);
    strcpy(m_szFirst, kOther.m_szFirst);
}
