// The constructor of an owner of a single-buffer cache and a 16-buffer InstructionCache: every
// buffer starts empty, the flags and the four values after the caches start at zero.
#include <string.h>

// src: SDK [0x0045ddf0]
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine,
                        int nPoolType, int nPoolTag);
// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// InstructionCache.h's own name, passed by the allocations for tracking.
// src: EXE [0x00954d28]
extern const char g_szFile_00954d28[];

// The 16-buffer cache of f_0059cb00.cpp.
// src: GUESS (confidence: medium)
class InstructionCache
{
public:
    // src: GUESS (confidence: low)
    struct Buffer
    {
        Buffer() : m_uiUsed(0), m_uiCapacity(0), m_pData(0) {}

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

    InstructionCache() : m_uiFlags(0) {}

    // src: GUESS (confidence: low)
    Buffer m_aBuffers[16];
    // src: GUESS (confidence: low)
    unsigned int m_uiFlags;    // +0xc0
};

// The same cache with a single buffer.
// src: GUESS (confidence: low)
class SmallCache_00502d70
{
public:
    SmallCache_00502d70() : m_uiFlags(0) {}

    // src: GUESS (confidence: low)
    void Reserve(unsigned int uiKilobytes);

    // src: GUESS (confidence: low)
    InstructionCache::Buffer m_kBuffer;
    // src: GUESS (confidence: low)
    unsigned int m_uiFlags;    // +0x0c
};

// src: GUESS (confidence: low)
class Owner_005c8460
{
public:
    // src: GUESS (confidence: low) [0x005c8460]
    Owner_005c8460();

    // src: GUESS (confidence: low)
    SmallCache_00502d70 m_kSmall;
    // src: GUESS (confidence: low)
    InstructionCache m_kCache;      // +0x10
    // src: GUESS (confidence: low)
    int m_iD4;
    // src: GUESS (confidence: low)
    int m_iD8;
    // src: GUESS (confidence: low)
    int m_iDC;
    // src: GUESS (confidence: low)
    int m_iE0;
};

Owner_005c8460::Owner_005c8460() : m_iD4(0), m_iD8(0), m_iDC(0), m_iE0(0)
{
}
