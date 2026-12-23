// c5d-cflags: -/EHsc -/GL
// Destructor of a large object: a head, an array, two pooled lists and two more parts, each let go from the last to the
// first.

// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// FireWorks container pieces (FFastVector.h / FFastAllocator.h), only what this needs.
// src: SDK
template <class T, bool bPODType> class FFastVector
{
public:
    ~FFastVector() { Free(m_pData, m_uiCurrSize); }
    void Free(T* pElements, unsigned int uiCount)
    {
        Destroy(pElements, uiCount);
        FireFreeAligned(pElements);
    }
    void clear()
    {
        Destroy(m_pData, m_uiCurrSize);
        m_uiCurrSize = 0;
    }

protected:
    void Destroy(T* pElements, unsigned int uiCount)
    {
        if (!bPODType)
        {
            for (unsigned int i = 0; i < uiCount; ++i)
                pElements[i].~T();
        }
    }

    T* m_pData;
    unsigned int m_uiCurrSize;
    unsigned int m_uiCurrMaxSize;
};

// src: SDK
template <class T, bool bPODType = false> class FFastAllocator
{
public:
    void clear()
    {
        m_uiFirstEmpty = ms_uiAnchorNodeIndex;
        m_vec.clear();
        m_uiSize = 0;
    }

protected:
    static const unsigned int ms_uiAnchorNodeIndex = 0x0fffffff;

    unsigned int m_uiFirstEmpty;
    unsigned int m_uiSize;
    FFastVector<T, bPODType> m_vec;
};

// src: SDK
template <class T, bool bPODType> class FFastList
{
public:
    ~FFastList() { m_kNodes.clear(); }

private:
    FFastAllocator<T, bPODType> m_kNodes;
    unsigned int m_uiSize;
    unsigned int m_uiHead;
    unsigned int m_uiTail;
};

// src: GUESS (confidence: low)
class Member_0085bfc0
{
public:
    // src: GUESS (confidence: low) [0x0085b020]
    ~Member_0085bfc0();
};
// src: GUESS (confidence: low)
struct Node_005c8620
{
    int m_i00;
    int m_i04;
    Member_0085bfc0 m_kMember;  // +0x08, src: GUESS (confidence: low)
    unsigned char m_pad09[0x4b0 - 0x9];
};
template <> void FFastAllocator<Node_005c8620, false>::clear();
// src: GUESS (confidence: low)
struct PlainNode_005ca390
{
    int m_ai00[3];
};

// src: GUESS (confidence: low)
struct Object_00503bc0
{
    // src: GUESS (confidence: low) [0x00503bc0]
    ~Object_00503bc0();
    int m_ai00[57];
};
// An array that is only freed if there is one, and left empty.
// src: GUESS (confidence: low)
struct Array_005ca390
{
    ~Array_005ca390()
    {
        if (m_pItems)
            FireFreeAligned(m_pItems);
        m_pItems = 0;
        m_iItems = 0;
        m_iCapacity = 0;
    }
    void* m_pItems;  // src: GUESS (confidence: low)
    int m_iItems;    // src: GUESS (confidence: low)
    int m_iCapacity; // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_005c5870
{
public:
    // src: GUESS (confidence: low) [0x005c5870]
    ~Object_005c5870();
    char m_ac[0x2784];
};
// src: GUESS (confidence: low)
struct Base_0050cee0
{
    // src: GUESS (confidence: low) [0x00468f80]
    ~Base_0050cee0();
    int m_ai00[2];
};

// src: GUESS (confidence: low)
class Object_005ca390
{
public:
    ~Object_005ca390();

    int m_i00;
    Object_00503bc0 m_kHead;                    // +0x04, src: GUESS (confidence: low)
    int m_i_e8;
    Array_005ca390 m_kArray;                    // +0xec, src: GUESS (confidence: low)
    char m_acf8[0xb18 - 0xf8];
    FFastList<Node_005c8620, false> m_kFirst;   // +0xb18, src: GUESS (confidence: medium)
    FFastList<PlainNode_005ca390, true> m_kSecond;  // +0xb38, src: GUESS (confidence: medium)
    Object_005c5870 m_kPart;                    // +0xb58, src: GUESS (confidence: low)
    Base_0050cee0 m_kLast;                      // +0x32dc, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x005ca390]
Object_005ca390::~Object_005ca390()
{
}
