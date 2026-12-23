// Constructor of an object with an id, a list of integers and a list of bytes, both copied from arrays.
// FireWorks container pieces (FFastVector.h), only what this needs.
// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    struct FDefaultFastVectorAllocator;

    // src: SDK
    BaseVector()
    {
        m_uiCurrSize = 0;
        m_uiCurrMaxSize = 0;
        m_pData = 0;
    }

    // src: SDK
    T* m_pData;
    // src: SDK
    unsigned int m_uiCurrSize;
    // src: SDK
    unsigned int m_uiCurrMaxSize;
};

// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
          class FAST_VEC_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
class FFastVector : public BaseVector<T, bPODType>
{
public:
    // src: SDK
    void SetSize(unsigned int uiFit);
    // Makes room for exactly this many elements and counts them all as used.
    // src: GUESS (confidence: low)
    void Resize(unsigned int uiCount)
    {
        SetSize(uiCount);
        this->m_uiCurrSize = uiCount < this->m_uiCurrMaxSize ? uiCount : this->m_uiCurrMaxSize;
    }
};

// src: GUESS (confidence: low)
struct Elem_00668750
{
    // src: GUESS (confidence: low)
    int m_ai[1];
};
// src: GUESS (confidence: low)
struct Elem_006687e0
{
    // src: GUESS (confidence: low)
    char m_ac[1];
};
// src: SDK [0x00668750]
template <> void FFastVector<Elem_00668750, true, 0x2d, 0>::SetSize(unsigned int);
// src: SDK [0x006687e0]
template <> void FFastVector<Elem_006687e0, true, 0x2d, 0>::SetSize(unsigned int);

// src: GUESS (confidence: low)
class Object_0066a540
{
public:
    // src: GUESS (confidence: low) [0x0066a540]
    Object_0066a540(int iId, int iInts, const int* piInts, int iBytes, const char* pcBytes);

    // src: GUESS (confidence: low)
    int m_iId;                                             // +0x00
    // src: GUESS (confidence: medium)
    FFastVector<Elem_00668750, true, 0x2d, 0> m_kInts;     // +0x04
    // src: GUESS (confidence: medium)
    FFastVector<Elem_006687e0, true, 0x2d, 0> m_kBytes;    // +0x10
};

Object_0066a540::Object_0066a540(int iId, int iInts, const int* piInts, int iBytes, const char* pcBytes)
    : m_iId(iId)
{
    if (iInts > 0 && piInts != 0)
    {
        m_kInts.Resize(iInts);
        for (int i = 0; i < iInts; ++i)
            m_kInts.m_pData[i].m_ai[0] = piInts[i];
    }
    if (iBytes > 0 && pcBytes != 0)
    {
        m_kBytes.Resize(iBytes);
        for (int i = 0; i < iBytes; ++i)
            m_kBytes.m_pData[i].m_ac[0] = pcBytes[i];
    }
}
