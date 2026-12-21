// c5d-cflags: -/GL
// Gives an element back to the pool that owns it: this level's pool of 0x10010-byte elements when
// the address lies inside it, otherwise the next level's.
#define WIN32_LEAN_AND_MEAN
#include <windows.h>

// src: GUESS (confidence: low)
struct Element_008837c0
{
    // src: GUESS (confidence: low)
    unsigned int m_uiNext;
    unsigned int m_uiPrev : 31;
    unsigned int m_bValid : 1;
    // src: GUESS (confidence: low)
    char m_acData[0x10008];
};

// src: GUESS (confidence: low)
struct SpinLock_008837c0
{
    void Lock()
    {
        while (InterlockedCompareExchange(&m_lLock, 1, 0) != 0)
        {
        }
    }
    void Unlock() { m_lLock = 0; }

    // src: GUESS (confidence: low)
    LONG m_lLock;
};

// src: GUESS (confidence: low)
class SpinGuard_008837c0
{
public:
    SpinGuard_008837c0(SpinLock_008837c0& kLock) : m_kLock(kLock) { m_kLock.Lock(); }
    ~SpinGuard_008837c0() { m_kLock.Unlock(); }

private:
    // src: GUESS (confidence: low)
    SpinLock_008837c0& m_kLock;
};

// src: GUESS (confidence: low)
class Pools_008837c0
{
public:
    // src: GUESS (confidence: low) [0x008837c0]
    void Free(Element_008837c0* pElement);
    // src: GUESS (confidence: low) [0x00883650]
    void FreeNext(Element_008837c0* pElement);

    unsigned int IndexOf(const Element_008837c0* pElement) const
    {
        if (pElement >= m_pElements && pElement < m_pElements + m_uiCapacity)
            return (reinterpret_cast<unsigned int>(pElement) - reinterpret_cast<unsigned int>(m_pElements)) / sizeof(Element_008837c0);
        return 0xffffffff;
    }

    char m_acPad000[0x300];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    unsigned int m_uiFirstEmpty;
    // src: GUESS (confidence: low)
    unsigned int m_uiSize;
    // src: GUESS (confidence: low)
    Element_008837c0* m_pElements;
    unsigned int m_uiPadc;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;
    char m_acPad14[0x6c];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    SpinLock_008837c0 m_kLock;
};

void Pools_008837c0::Free(Element_008837c0* pElement)
{
    unsigned int uiIndex = IndexOf(pElement);
    if (uiIndex < m_uiCapacity)
    {
        SpinGuard_008837c0 kGuard(m_kLock);
        Element_008837c0& kElement = m_pElements[uiIndex];
        kElement.m_bValid = 0;
        if (uiIndex < m_uiFirstEmpty)
        {
            kElement.m_uiNext = m_uiFirstEmpty;
            m_uiFirstEmpty = uiIndex;
        }
        else
        {
            Element_008837c0* pHead = &m_pElements[m_uiFirstEmpty];
            kElement.m_uiNext = pHead->m_uiNext;
            pHead->m_uiNext = uiIndex;
        }
        --m_uiSize;
    }
    else
    {
        FreeNext(pElement);
    }
}
