// Takes a run of links from the pool, growing it as needed, and chains them: every link's next is the one
// behind it. Returns the first (nothing for an empty run).
// FireWorks' FFastVector, only what this needs.
// src: GUESS (confidence: low)
template <class T, bool bPODType> class BaseVector
{
public:
    // src: GUESS (confidence: low)
    unsigned int size() const { return m_uiCurrSize; }
    // src: GUESS (confidence: low)
    T& operator[](unsigned int uiIndex) { return m_pData[uiIndex]; }

    // src: GUESS (confidence: low)
    T* m_pData;
    // src: GUESS (confidence: low)
    unsigned int m_uiCurrSize;
    // src: GUESS (confidence: low)
    unsigned int m_uiCurrMaxSize;
};
// src: GUESS (confidence: low)
struct TempHeapAllocator_0050cdf0;
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID, class FAST_VEC_ALLOC>
// src: GUESS (confidence: low)
class FFastVector : public BaseVector<T, bPODType>
{
public:
    // src: GUESS (confidence: low)
    void SetSize(unsigned int uiSize)
    {
        if (this->m_uiCurrMaxSize < uiSize)
            GrowSize(uiSize);
        this->m_uiCurrSize = uiSize < this->m_uiCurrMaxSize ? uiSize : this->m_uiCurrMaxSize;
    }
    void GrowSize(unsigned int uiFit); // src: SDK [0x00547e80]
};

// src: GUESS (confidence: low)
struct Elem_00547050
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    unsigned int m_uiNext;
    // src: GUESS (confidence: low)
    int m_ai08[5];
};

// src: GUESS (confidence: low)
class Pool_00548c40
{
public:
    // src: GUESS (confidence: low) [0x00548c40]
    Elem_00547050* Take(unsigned int uiCount);

    // src: GUESS (confidence: low)
    int m_ai00[9];
    // src: GUESS (confidence: low)
    FFastVector<Elem_00547050, true, 0x2c, 0xb, TempHeapAllocator_0050cdf0> m_kLinks;
    // src: GUESS (confidence: low)
    unsigned int m_uiUsed;
};

Elem_00547050* Pool_00548c40::Take(unsigned int uiCount)
{
    if (uiCount == 0)
        return 0;
    if (m_kLinks.size() - m_uiUsed >= uiCount)
    {
        unsigned int uiFirst = m_uiUsed;
        m_uiUsed += uiCount;
        for (unsigned int i = uiFirst; i < m_uiUsed; ++i)
            m_kLinks[i].m_uiNext = i + 1;
        return &m_kLinks[uiFirst];
    }
    m_kLinks.SetSize((m_kLinks.size() + uiCount) * 2);
    return Take(uiCount);
}
