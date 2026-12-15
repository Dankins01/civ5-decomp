// Allocates a zeroed table of 0x1c-byte entries (count kept as a 16-bit value at +0x86,
// with the used count at +0x84 reset). Does nothing for a count of zero.

#include <string.h>

// src: SDK [0x0045e0a0]
void* FireMalloc(unsigned int nSize, const char* szFile, int iLine, int iPool, int iTag);

// src: EXE
extern const char g_szFile_009ca844[];

// src: GUESS (confidence: low)
struct EntryTable_0084d840
{
    unsigned char m_pad0[0x80];
    // src: GUESS (confidence: low)
    void* m_pEntries;               // +0x80
    // src: GUESS (confidence: low)
    unsigned short m_usUsed;        // +0x84
    // src: GUESS (confidence: low)
    unsigned short m_usCount;       // +0x86

    void Init(unsigned int uiCount);
};

// src: GUESS (confidence: low) [0x0084d840]
void EntryTable_0084d840::Init(unsigned int uiCount)
{
    if (uiCount)
    {
        unsigned int uiBytes = uiCount * 0x1c;
        m_usUsed = 0;
        m_usCount = (unsigned short)uiCount;
        m_pEntries = FireMalloc(uiBytes, g_szFile_009ca844, 1172, 0x1c, 0);
        memset(m_pEntries, 0, uiBytes);
    }
}
