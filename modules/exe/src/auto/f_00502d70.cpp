// c5d-cflags: -/GL
// Grows a byte buffer to hold at least a number of kilobytes, keeping what it holds, and sets its first flag.
#include <string.h>

// src: GUESS (confidence: medium) [0x0045ddf0]
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine, int nPoolType,
                        int nPoolTag);
// src: GUESS (confidence: medium) [0x0045e080]
void FireFreeAligned(void* pBlock);
// src: GUESS (confidence: low) [0x00954d28]
extern const char g_szFile_00954d28[];

// src: GUESS (confidence: low)
struct Flags_00502d70
{
    // src: GUESS (confidence: low)
    void Set(unsigned int uiMask) { m_uiMask |= uiMask; }
    unsigned int m_uiMask;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Buffer_00502d70
{
    // src: GUESS (confidence: low) [0x00502d70]
    void Reserve(unsigned int uiKilobytes);
    unsigned int m_uiUsed;      // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // src: GUESS (confidence: low)
    unsigned char* m_pData;     // src: GUESS (confidence: low)
    Flags_00502d70 m_kFlags;    // src: GUESS (confidence: low)
};

void Buffer_00502d70::Reserve(unsigned int uiKilobytes)
{
    const unsigned int uiBytes = uiKilobytes * 1024;
    if (uiBytes > m_uiCapacity)
    {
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
    m_kFlags.Set(1);
}
