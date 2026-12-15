// c5d-cflags: -/EHsc
// Destroys a run of 0x8c-byte records, each holding two FireWorks static vectors (+0x28 and
// +0x48, the second first). A static vector frees its heap block only if it outgrew its
// inline storage.

// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// FireWorks container pieces (FFastVector.h / FFastAllocator.h), only what this needs.
// The element destroy loop is compiled away for POD elements, but keeping it is what
// keeps the stores in their source order.
// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    ~BaseVector() {}

    // src: SDK
    void clear()
    {
        Destroy(m_pData, m_uiCurrSize);
        m_uiCurrSize = 0;
    }

protected:
    // src: SDK
    void Destroy(T* pElements, unsigned int uiCount)
    {
        if (!bPODType)
        {
            for (unsigned int i = 0; i < uiCount; ++i)
                pElements[i].~T();
        }
    }

    // src: SDK
    T* m_pData;
    // src: SDK
    unsigned int m_uiCurrSize;
    // src: SDK
    unsigned int m_uiCurrMaxSize;
};

// src: SDK
template <class T, unsigned int L, bool bPODType> class FStaticVector : public BaseVector<T, bPODType>
{
public:
    // src: SDK
    ~FStaticVector() { Free(this->m_pData, this->m_uiCurrSize); }

    // src: SDK
    void Free(T* pElements, unsigned int uiCount)
    {
        if (!bPODType)
            this->Destroy(pElements, uiCount);
        if (pElements != (T*)m_aData)
            FireFreeAligned(pElements);
    }

    // src: SDK
    unsigned char m_aData[L * sizeof(T)];
    // src: SDK
    bool m_bIsResized;
};

// src: GUESS (confidence: low)
struct Record_00597270
{
    unsigned char m_pad0[0x28];
    // src: GUESS (confidence: low)
    FStaticVector<int, 4, true> m_kFirst;     // +0x28
    // src: GUESS (confidence: low)
    FStaticVector<int, 4, true> m_kSecond;    // +0x48
    unsigned char m_pad68[0x24];
};

// src: GUESS (confidence: low)
struct RecordVector_00597270
{
    void DestroyRange(Record_00597270* pRecords, unsigned int uiCount);
};

// Doesn't use the vector itself: the records and count come in as arguments.
// src: GUESS (confidence: low) [0x00597270]
void RecordVector_00597270::DestroyRange(Record_00597270* pRecords, unsigned int uiCount)
{
    for (unsigned int i = 0; i < uiCount; ++i)
        pRecords[i].~Record_00597270();
}
