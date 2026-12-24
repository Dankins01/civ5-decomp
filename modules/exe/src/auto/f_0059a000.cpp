// c5d-cflags: -/EHsc +/GS- -/GL
// Puts a copy of a record in a list before a position; returns the new node's index.
void FireFreeAligned(void* pBlock); // src: SDK [0x0045e080]

// src: GUESS (confidence: low)
class StaticArray_00595c90
{
public:
    // src: GUESS (confidence: low)
    ~StaticArray_00595c90()
    {
        if (m_data != (int*)m_buffer)
            FireFreeAligned(m_data);
    }
    // src: GUESS (confidence: low) [0x00595c90]
    StaticArray_00595c90(const StaticArray_00595c90& other);

    // src: GUESS (confidence: low)
    int* m_data;
    // src: GUESS (confidence: low)
    unsigned int m_count;
    // src: GUESS (confidence: low)
    unsigned int m_maxCount;
    // src: GUESS (confidence: low)
    unsigned char m_buffer[4 * sizeof(int)];
    // src: GUESS (confidence: low)
    bool m_resized;
};

// FireWorks FStaticVector (FStaticVector.h), only its layout and copy constructor.
// src: SDK
template <class T, unsigned int L, bool bPODType, unsigned int AllocPool, unsigned int nSubID>
class FStaticVector
{
public:
    // src: SDK
    ~FStaticVector()
    {
        if (m_pData != (T*)m_aData)
            FireFreeAligned(m_pData);
    }
    // src: SDK
    FStaticVector(const FStaticVector& kOther);

    // src: SDK
    T* m_pData;
    // src: SDK
    unsigned int m_uiCurrSize;
    // src: SDK
    unsigned int m_uiCurrMaxSize;
    // src: SDK
    unsigned char m_aData[L * sizeof(T)];
    // src: SDK
    bool m_bIsResized;
};

// src: GUESS (confidence: low)
struct Elem_00595d10
{
    // src: GUESS (confidence: low)
    int m_ai[1];
};

// src: GUESS (confidence: low)
struct Record_00596bc0
{
    // src: GUESS (confidence: low) [0x00596bc0]
    Record_00596bc0(const Record_00596bc0& kOther);

    // src: GUESS (confidence: low)
    bool m_bFlag;
    // src: GUESS (confidence: low)
    float m_f04;
    // src: GUESS (confidence: low)
    float m_f08;
    // src: GUESS (confidence: low)
    float m_f0c;
    // src: GUESS (confidence: low)
    float m_f10;
    // src: GUESS (confidence: low)
    int m_i14;
    // src: GUESS (confidence: low)
    int m_i18;
    // src: GUESS (confidence: low)
    int m_i1c;
    // src: GUESS (confidence: low)
    StaticArray_00595c90 m_kArray;
    // src: GUESS (confidence: low)
    FStaticVector<Elem_00595d10, 8, true, 0x31, 0> m_kVector;
    // src: GUESS (confidence: low)
    int m_i70;
    // src: GUESS (confidence: low)
    int m_i74;
    // src: GUESS (confidence: low)
    int m_i78;
    // src: GUESS (confidence: low)
    int m_i7c;
    // src: GUESS (confidence: low)
    int m_i80;
};


// A list node with a record.
// src: GUESS (confidence: low)
struct Elem_005972c0
{
    // src: GUESS (confidence: low)
    explicit Elem_005972c0(const Record_00596bc0& kRecord) : m_kRecord(kRecord) {}
    // src: GUESS (confidence: low)
    unsigned int m_uiNext;
    // src: GUESS (confidence: low)
    unsigned int m_uiPrev;
    // src: GUESS (confidence: low)
    Record_00596bc0 m_kRecord;
};

// src: GUESS (confidence: low)
template <class T, bool bPODType> class BaseVector
{
public:
    // src: GUESS (confidence: low)
    struct FDefaultFastVectorAllocator;
};
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
          class BASE_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
// src: GUESS (confidence: low)
class FFastAllocator
{
public:
    unsigned int Alloc(const T& x); // src: SDK [0x00599a50]
    // src: GUESS (confidence: low)
    int m_ai[5];
};

// src: GUESS (confidence: low)
class NodeList_00596020
{
public:
    // src: GUESS (confidence: low) [0x00596020]
    void InsertAfter(int iNode, int iOther);
};

// src: GUESS (confidence: low)
class List_0059a000
{
public:
    // src: GUESS (confidence: low) [0x0059a000]
    unsigned int push_front(const Record_00596bc0& kRecord);

    // src: GUESS (confidence: low)
    FFastAllocator<Elem_005972c0, false, 0, 0x31> m_kAllocator;
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
    unsigned int m_uiTail;   // src: GUESS (confidence: low)
    unsigned int m_uiHead;   // src: GUESS (confidence: low)
};

unsigned int List_0059a000::push_front(const Record_00596bc0& kRecord)
{
    const Elem_005972c0& kElem = Elem_005972c0(kRecord);
    unsigned int uiIndex = m_kAllocator.Alloc(kElem);
    ++m_uiCount;
    unsigned int uiOldHead = m_uiHead;
    m_uiHead = uiIndex;
    if (m_uiTail == 0xfffffff)
        m_uiTail = uiIndex;
    reinterpret_cast<NodeList_00596020*>(this)->InsertAfter(uiIndex, uiOldHead);
    return uiIndex;
}
