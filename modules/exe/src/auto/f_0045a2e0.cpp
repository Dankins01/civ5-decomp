// FireWorks FStaticVector::GrowSize (FFastVector.h) for the vector of f_0045a290.cpp (room for 64
// four-byte elements inside it): doubles the capacity until the count fits, moves the elements
// to the new store and frees the old one unless it was the inline storage (the FireWorks aligned
// free, inlined), then marks the vector as resized.
#include <malloc.h>
#include <string.h>

// src: GUESS (confidence: low) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* p);

// src: GUESS (confidence: low)
inline void FireFreeAligned_0045a2e0(void* p)
{
    if (!TryFreeSmallObject_0045dc20(p))
        _aligned_free(p);
}

// Declared as in f_0045a290.cpp, with the resized flag after the inline storage.
// src: GUESS (confidence: low)
class LocalVector_0045a290
{
public:
    // src: GUESS (confidence: low) [0x0045a290]
    int* Alloc(unsigned int uiCount);
    // src: GUESS (confidence: low) [0x0045a2e0]
    void GrowSize(unsigned int uiFit);

    // src: GUESS (confidence: low)
    int* m_pData;               // +0x00
    // src: GUESS (confidence: low)
    unsigned int m_uiSize;      // +0x04
    // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // +0x08
    // src: GUESS (confidence: low)
    int m_aiLocal[64];          // +0x0c
    // src: GUESS (confidence: low)
    bool m_bIsResized;          // +0x10c
};

void LocalVector_0045a290::GrowSize(unsigned int uiFit)
{
    if (m_uiCapacity == 0)
        m_uiCapacity = 1;
    while (uiFit >= m_uiCapacity)
    {
        const unsigned int uiDoubled = m_uiCapacity << 1;
        if (uiDoubled < m_uiCapacity)
        {
            m_uiCapacity = uiFit;
            break;
        }
        m_uiCapacity = uiDoubled;
    }
    int* pBlock = Alloc(m_uiCapacity);
    memcpy(pBlock, m_pData, sizeof(int) * m_uiSize);
    if (m_pData != m_aiLocal)
        FireFreeAligned_0045a2e0(m_pData);
    m_pData = pBlock;
    m_bIsResized = true;
}
