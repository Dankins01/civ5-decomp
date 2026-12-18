// c5d-cflags: -/EHsc -/GL
// Destructor (nothing in the body): the members are destroyed last first: five FireWorks vectors
// (+0xd80 down to +0xd50), three more spaced 0x14 apart (+0xca0 down to +0xc78), then the
// member at +0x154, whose destructor (f_00611f20.cpp, merged) it jumps to. The element types
// are unknown; three vectors (+0xd50, +0xca0, +0xc8c) are declared with non-plain elements
// because that is what gives the original's register use (their empty destroy loop changes it).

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
    struct FDefaultFastVectorAllocator
    {
        static void FreeAligned(void* pBlock) { FireFreeAligned(pBlock); }
    };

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
template <class T, bool bPODType> class FFastVector : public BaseVector<T, bPODType>
{
public:
    // src: SDK
    ~FFastVector() { Free(this->m_pData, this->m_uiCurrSize); }

    // src: SDK
    void Free(T* pElements, unsigned int uiCount)
    {
        if (!bPODType)
            this->Destroy(pElements, uiCount);
        BaseVector<T, bPODType>::FDefaultFastVectorAllocator::FreeAligned((void*)pElements);
    }
};

// src: SDK
template <class T, unsigned int L, bool bPODType> class FStaticVector : public BaseVector<T, bPODType>
{
public:
    // src: SDK
    ~FStaticVector() { Free(this->m_pData, this->m_uiCurrSize); }

    // Frees the block only if the vector outgrew its inline storage.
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

// src: SDK
template <class T, bool bPODType = false> class FFastAllocator
{
public:
    // src: SDK
    ~FFastAllocator() {}

    // Empties the allocator: the free chain goes back to the anchor and the vector is cleared.
    // src: SDK
    void clear()
    {
        m_uiFirstEmpty = ms_uiAnchorNodeIndex;
        m_vec.clear();
        m_uiSize = 0;
    }

protected:
    // src: SDK
    static const unsigned int ms_uiAnchorNodeIndex = 0x0fffffff;

    // src: SDK
    unsigned int m_uiFirstEmpty;
    // src: SDK
    unsigned int m_uiSize;
    // src: SDK
    FFastVector<T, bPODType> m_vec;
};

// src: GUESS (confidence: low)
struct Owner_00611f20
{
    unsigned char m_pad0[0xa0 - 0x0];
    // src: GUESS (confidence: low)
    FFastVector<int, true> m_kVectora0;    // +0xa0
    unsigned char m_padac[0xb4 - 0xac];
    // src: GUESS (confidence: low)
    FFastVector<int, true> m_kVectorb4;    // +0xb4
    unsigned char m_padc0[0xc8 - 0xc0];
    // src: GUESS (confidence: low)
    FFastVector<int, false> m_kVectorc8;    // +0xc8
    unsigned char m_padd4[0xe0 - 0xd4];
    // src: GUESS (confidence: low)
    FFastVector<int, true> m_kVectore0;    // +0xe0
    // src: GUESS (confidence: low)
    FFastVector<int, true> m_kVectorec;    // +0xec
    unsigned char m_padf8[0x188 - 0xf8];
    // src: GUESS (confidence: low)
    FFastVector<int, true> m_kVector188;    // +0x188
    // src: GUESS (confidence: low)
    FFastVector<int, true> m_kVector194;    // +0x194
    // src: GUESS (confidence: low)
    FFastVector<int, true> m_kVector1a0;    // +0x1a0
    // src: GUESS (confidence: low)
    FStaticVector<int, 4, true> m_kList;    // +0x1ac

    ~Owner_00611f20();
};

// src: GUESS (confidence: low)
struct Owner_00611fb0
{
    unsigned char m_pad0[0x154 - 0x0];
    // src: GUESS (confidence: low)
    Owner_00611f20 m_kPart154;    // +0x154
    unsigned char m_pad320[0xc78 - 0x154 - sizeof(Owner_00611f20)];
    // src: GUESS (confidence: low)
    FFastVector<int, true> m_kVectorc78;    // +0xc78
    unsigned char m_padc84[0xc8c - 0xc84];
    // src: GUESS (confidence: low)
    FFastVector<int, false> m_kVectorc8c;    // +0xc8c
    unsigned char m_padc98[0xca0 - 0xc98];
    // src: GUESS (confidence: low)
    FFastVector<int, false> m_kVectorca0;    // +0xca0
    unsigned char m_padcac[0xd50 - 0xcac];
    // src: GUESS (confidence: low)
    FFastVector<int, false> m_kVectord50;    // +0xd50
    // src: GUESS (confidence: low)
    FFastVector<int, true> m_kVectord5c;    // +0xd5c
    // src: GUESS (confidence: low)
    FFastVector<int, true> m_kVectord68;    // +0xd68
    // src: GUESS (confidence: low)
    FFastVector<int, true> m_kVectord74;    // +0xd74
    // src: GUESS (confidence: low)
    FFastVector<int, true> m_kVectord80;    // +0xd80

    ~Owner_00611fb0();
};

// src: GUESS (confidence: low) [0x00611fb0]
Owner_00611fb0::~Owner_00611fb0()
{
}
