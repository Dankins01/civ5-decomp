// Grows each of 16 byte buffers to at least the given number of kilobytes (16-byte aligned,
// pool 0x20): a buffer that already holds data gets a new block with its used bytes copied
// over and the old one freed; an empty one just gets a block. Then sets bit 0 of a flags
// word after the buffers. Named after FireWorks' EventSystem/InstructionCache.h, the file its
// allocations name; the header isn't in the SDK.
#include <string.h>

// src: SDK [0x0045ddf0]
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine,
                        int nPoolType, int nPoolTag);
// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// InstructionCache.h's own name, passed by the allocations for tracking.
// src: EXE [0x00954d28]
extern const char g_szFile_00954d28[];

// src: GUESS (confidence: medium)
class InstructionCache
{
public:
    // src: GUESS (confidence: low)
    struct Buffer
    {
        // src: GUESS (confidence: low)
        void Reserve(unsigned int uiBytes)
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

        // src: GUESS (confidence: low)
        unsigned int m_uiUsed;
        // src: GUESS (confidence: low)
        unsigned int m_uiCapacity;
        // src: GUESS (confidence: low)
        unsigned char* m_pData;
    };

    void Reserve(unsigned int uiKilobytes);

    // src: GUESS (confidence: low)
    Buffer m_aBuffers[16];
    // src: GUESS (confidence: low)
    unsigned int m_uiFlags;    // +0xc0
};

// src: GUESS (confidence: low) [0x0059cb00]
void InstructionCache::Reserve(unsigned int uiKilobytes)
{
    for (int i = 0; i < 16; ++i)
        m_aBuffers[i].Reserve(uiKilobytes * 1024);
    m_uiFlags |= 1;
}
