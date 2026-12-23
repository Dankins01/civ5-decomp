// c5d-cflags: -/GL
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
void FreeAligned_00882fd0(void* pBlock);
// src: GUESS (confidence: low)
struct Element_00882fd0
{
    unsigned int m_uiNext;  // src: GUESS (confidence: low)
    unsigned int m_uiPrev : 31;
    unsigned int m_bValid : 1;
    char m_acData[0x58008];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct SpinLock_00882fd0
{
    void Lock()
    {
        while (InterlockedCompareExchange(&m_lLock, 1, 0) != 0)
        {
        }
    }
    void Unlock() { m_lLock = 0; }
    LONG m_lLock;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class SpinGuard_00882fd0
{
public:
    SpinGuard_00882fd0(SpinLock_00882fd0& kLock) : m_kLock(kLock) { m_kLock.Lock(); }
    ~SpinGuard_00882fd0() { m_kLock.Unlock(); }
private:
    SpinLock_00882fd0& m_kLock;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Pools_00882fd0
{
public:
    void Free(Element_00882fd0* pElement);
    unsigned int IndexOf(const Element_00882fd0* pElement) const
    {
        if (pElement >= m_pElements && pElement < m_pElements + m_uiCapacity)
            return (reinterpret_cast<unsigned int>(pElement) - reinterpret_cast<unsigned int>(m_pElements)) / sizeof(Element_00882fd0);
        return 0xffffffff;
    }
    unsigned int m_uiFirstEmpty;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    Element_00882fd0* m_pElements;  // src: GUESS (confidence: low)
    unsigned int m_uiPadc;  // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // src: GUESS (confidence: low)
    char m_acPad14[0x6c];  // src: GUESS (confidence: low)
    SpinLock_00882fd0 m_kLock;  // src: GUESS (confidence: low)
};
void Pools_00882fd0::Free(Element_00882fd0* pElement)
{
    unsigned int uiIndex = IndexOf(pElement);
    if (uiIndex < m_uiCapacity)
    {
        SpinGuard_00882fd0 kGuard(m_kLock);
        Element_00882fd0& kElement = m_pElements[uiIndex];
        kElement.m_bValid = 0;
        if (uiIndex < m_uiFirstEmpty)
        {
            kElement.m_uiNext = m_uiFirstEmpty;
            m_uiFirstEmpty = uiIndex;
        }
        else
        {
            Element_00882fd0* pHead = &m_pElements[m_uiFirstEmpty];
            kElement.m_uiNext = pHead->m_uiNext;
            pHead->m_uiNext = uiIndex;
        }
        --m_uiSize;
    }
    else
    {
        FreeAligned_00882fd0(pElement);
    }
}
