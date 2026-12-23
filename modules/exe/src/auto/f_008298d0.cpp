// Gives back one reference to an entry of a table under its spin lock; an entry nobody uses any more goes on
// the current list of free entries. Returns the references left.
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <new>


// FireWorks container pieces (FFastVector.h), only what this needs.
// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    T* m_pData;
    // src: SDK
    unsigned int m_uiCurrSize;
    // src: SDK
    unsigned int m_uiCurrMaxSize;
};

// src: SDK
template <class T, unsigned int L, bool bPODType, unsigned int AllocPool, unsigned int nSubID>
class FStaticVector : public BaseVector<T, bPODType>
{
public:
    // src: SDK
    void GrowSize(unsigned int uiFit);
    // src: SDK
    unsigned int push_back(const T& x)
    {
        m_bIsResized = false;
        if (this->m_uiCurrSize == this->m_uiCurrMaxSize)
            GrowSize(this->m_uiCurrMaxSize);
        new (&this->m_pData[this->m_uiCurrSize]) T(x);
        return this->m_uiCurrSize++;
    }



    // src: SDK
    unsigned char m_aData[L * sizeof(T)];
    // src: SDK
    bool m_bIsResized;
};

// src: GUESS (confidence: low)
struct Elem_00827bb0
{
    // src: GUESS (confidence: low)
    int m_ai[1];
};

// src: GUESS (confidence: low)
class RefTable_008298d0
{
public:
    // src: GUESS (confidence: low) [0x008298d0]
    int Release(unsigned int uiEntry);

    // src: GUESS (confidence: low)
    void Lock()
    {
        while (InterlockedCompareExchange(&m_lLock, 1, 0) == 1)
        {
        }
    }
    // src: GUESS (confidence: low)
    void Unlock() { m_lLock = 0; }

    // src: GUESS (confidence: low)
    LONG m_lLock;
    // src: GUESS (confidence: low)
    char m_pad04[0x40];
    // src: GUESS (confidence: low)
    int m_aiRefs[0x100];
    // src: GUESS (confidence: low)
    unsigned int m_uiCurrent;
    // src: GUESS (confidence: low)
    FStaticVector<Elem_00827bb0, 1, true, 0x9, 0> m_akFree[2];
};

int RefTable_008298d0::Release(unsigned int uiEntry)
{
    if (uiEntry == 0)
        return 0;
    Lock();
    int iRefs = --m_aiRefs[uiEntry];
    if (iRefs == 0)
        m_akFree[m_uiCurrent].push_back(reinterpret_cast<const Elem_00827bb0&>(uiEntry));
    Unlock();
    return iRefs;
}
