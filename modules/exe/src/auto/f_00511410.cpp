#include <string.h>
// Resets a record: stores the flag, clears the count and the three 0x100-byte buffers, and marks
// the record ready. Always answers true.

// src: GUESS (confidence: low)
struct Record_00511410
{
    int m_iCount;                     // +0x000
    char m_szFirst[0x100];            // +0x004
    char m_szSecond[0x100];           // +0x104
    char m_szThird[0x100];            // +0x204
    unsigned char m_aUnknown304[0x51c];
    bool m_bFlag;                     // +0x820
    bool m_bReady;                    // +0x821

    // src: GUESS (confidence: low) [0x00511410]
    bool Reset(bool bFlag);
};

// src: GUESS (confidence: low) [0x00511410]
bool Record_00511410::Reset(bool bFlag)
{
    m_bFlag = bFlag;
    m_iCount = 0;
    memset(m_szFirst, 0, sizeof(m_szFirst));
    memset(m_szSecond, 0, sizeof(m_szSecond));
    memset(m_szThird, 0, sizeof(m_szThird));
    m_bReady = true;
    return true;
}
