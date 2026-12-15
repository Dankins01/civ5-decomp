// FireWorks FFastAllocator<T>::Free (CvGameCoreSource/FirePlace/include/FireWorks/FFastAllocator.h)
// for a 28-byte node whose free-list link is a 31-bit field with the deleted flag in the top bit.

// src: GUESS (confidence: low)
struct Node_0060eb60
{
    // src: GUESS (confidence: low)
    unsigned int m_aui00[5];        // +0x00
    // src: GUESS (confidence: low)
    unsigned uiNext : 31;           // +0x14
    // src: GUESS (confidence: low)
    unsigned bDeleted : 1;
    // src: GUESS (confidence: low)
    unsigned int m_aui18[1];        // +0x18

    // src: SDK
    unsigned int ALLOC_GetNext() const
    {
        return uiNext;
    }
    // src: SDK
    void ALLOC_SetNext(unsigned int uiIndex)
    {
        uiNext = uiIndex;
    }
    // src: SDK
    bool ALLOC_GetDeleted() const
    {
        return bDeleted;
    }
    // src: SDK
    void ALLOC_SetDeleted(bool bFlag)
    {
        bDeleted = bFlag;
    }
};

// The parts of FFastVector the allocator uses.
// src: SDK
template <class T> class FFastVector
{
public:
    // src: SDK
    T& operator[](unsigned int uiIndex)
    {
        return m_pData[uiIndex];
    }

    // src: SDK
    T* m_pData;
    // src: SDK
    unsigned int m_uiCurrSize;
    // src: SDK
    unsigned int m_uiCurrMaxSize;
};

// src: SDK
template <class T> class FFastAllocator
{
public:
    // Gives slot uiIndex back: it is marked deleted and put on the free chain. A slot below the
    // current head becomes the new head; any other is linked in right after the head.
    // src: SDK
    void Free(unsigned int uiIndex)
    {
        T& kSlot = m_vec[uiIndex];
        kSlot.ALLOC_SetDeleted(true);

        if (uiIndex < m_uiFirstEmpty)
        {
            kSlot.ALLOC_SetNext(m_uiFirstEmpty);
            m_uiFirstEmpty = uiIndex;
        }
        else
        {
            T* pHead = &m_vec[m_uiFirstEmpty];
            kSlot.ALLOC_SetNext(pHead->ALLOC_GetNext());
            pHead->ALLOC_SetNext(uiIndex);
        }
        --m_uiSize;
    }

protected:
    // src: SDK
    unsigned int m_uiFirstEmpty;
    // src: SDK
    unsigned int m_uiSize;
    // src: SDK
    FFastVector<T> m_vec;
};

// Instantiation at 0x0060eb60.
template class FFastAllocator<Node_0060eb60>;
