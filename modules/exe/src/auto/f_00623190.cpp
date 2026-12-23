// c5d-cflags: -/EHsc -/GL -/GS +/GS-
// Reads a GUID from text and appends its 16 bytes to a byte vector. False when the text isn't a GUID.
// src: GUESS (confidence: low)
template <class T, bool bPODType> class BaseVector
{
public:
    // src: GUESS (confidence: low)
    struct FDefaultFastVectorAllocator {};
    // src: GUESS (confidence: low)
    T* m_pData;
    // src: GUESS (confidence: low)
    unsigned int m_uiCurrSize;
    // src: GUESS (confidence: low)
    unsigned int m_uiCurrMaxSize;
};
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
          class FAST_VEC_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
// src: GUESS (confidence: low)
class FFastVector : public BaseVector<T, bPODType>
{
public:
    // src: GUESS (confidence: low) [0x006219e0]
    void SetSize(unsigned int uiFit);
    // src: GUESS (confidence: low) [0x004d7320]
    void GrowSize(unsigned int uiFit);
};
// src: GUESS (confidence: low)
struct Elem_006219e0
{
    // src: GUESS (confidence: low)
    char m_c;
};
// src: GUESS (confidence: low)
struct Elem_004d7320
{
    // src: GUESS (confidence: low)
    char m_c;
};

// src: GUESS (confidence: low)
struct CountedString_00621550
{
    // src: GUESS (confidence: low)
    const char* m_data;
};
// src: GUESS (confidence: low)
struct Guid_00621550
{
    // src: GUESS (confidence: low)
    unsigned int m_data1;
    // src: GUESS (confidence: low)
    unsigned short m_data2;
    // src: GUESS (confidence: low)
    unsigned short m_data3;
    // src: GUESS (confidence: low)
    unsigned char m_data4[8];
};
// src: GUESS (confidence: low) [0x00621550]
bool ParseGuid_00621550(const CountedString_00621550& s, Guid_00621550& out, unsigned int* pPos);

// The vector's size step and its growing step were named with two element types; both hold bytes.
// src: GUESS (confidence: low)
class ByteVector_00623190 : public FFastVector<Elem_004d7320, false, 0, 0>
{
public:
    // src: GUESS (confidence: low)
    __forceinline void push_back(const Elem_004d7320& kElement)
    {
        if (m_uiCurrSize == m_uiCurrMaxSize)
            GrowSize(m_uiCurrMaxSize);
        Elem_004d7320* p = &m_pData[m_uiCurrSize];
        if (p)
            *p = kElement;
        ++m_uiCurrSize;
    }
    // src: GUESS (confidence: low)
    __forceinline void Reserve(unsigned int uiFit)
    {
        if (uiFit > m_uiCurrMaxSize)
            reinterpret_cast<FFastVector<Elem_006219e0, false, 0, 0>*>(this)->SetSize(uiFit);
    }
    // src: GUESS (confidence: low)
    __forceinline void append(unsigned int uiCount, const Elem_004d7320* pElements)
    {
        while (uiCount--)
            push_back(*pElements++);
    }
};

// src: GUESS (confidence: low) [0x00623190]
bool AppendGuid_00623190(const CountedString_00621550& strText, ByteVector_00623190& kBytes)
{
    Guid_00621550 kGuid;
    if (ParseGuid_00621550(strText, kGuid, 0))
    {
        kBytes.Reserve(kBytes.m_uiCurrSize + sizeof(kGuid));
        kBytes.append(sizeof(kGuid), (const Elem_004d7320*)&kGuid);
        return true;
    }
    return false;
}
