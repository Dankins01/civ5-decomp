// c5d-cflags: -/GL
// Grows a byte buffer to hold at least a number of bytes, keeping what it holds.
#include <string.h>

// src: GUESS (confidence: medium) [0x0045ddf0]
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine, int nPoolType,
                        int nPoolTag);
// src: GUESS (confidence: medium) [0x0045e080]
void FireFreeAligned(void* pBlock);
// src: GUESS (confidence: low) [0x00954d28]
extern const char g_szFile_00954d28[];

// src: GUESS (confidence: low)
struct Buffer_005c7d20
{
    // src: GUESS (confidence: low) [0x005c7d20]
    void Reserve(unsigned int uiBytes);
    unsigned int m_uiUsed;      // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // src: GUESS (confidence: low)
    unsigned char* m_pData;     // src: GUESS (confidence: low)
};

void Buffer_005c7d20::Reserve(unsigned int uiBytes)
{
    if (uiBytes <= m_uiCapacity)
        return;
    m_uiCapacity = uiBytes;
    if (m_pData)
    {
        void* pNew = FireMallocAligned(uiBytes, 16, g_szFile_00954d28, 103, 0x20, 0);
        memcpy(pNew, m_pData, m_uiUsed);
        FireFreeAligned(m_pData);
        m_pData = (unsigned char*)pNew;
    }
    else
    {
        m_pData = (unsigned char*)FireMallocAligned(uiBytes, 16, g_szFile_00954d28, 111, 0x20, 0);
    }
}
