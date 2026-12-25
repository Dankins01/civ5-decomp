// c5d-cflags: -/EHsc -/GL
// Constructor of a leader's setup from the plain record it is saved as.
#include <string.h>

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
    T& operator[](unsigned int uiIndex) { return m_pData[uiIndex]; }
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
// src: GUESS (confidence: low)
class FFastVector : public BaseVector<T, bPODType>
{
public:
    // src: SDK
    void SetSize(unsigned int uiFit);
    // src: SDK
    unsigned int push_back(const T& element);
    // src: SDK
    __forceinline void setsize(unsigned int uiSize)
    {
        SetSize(uiSize);
        this->m_uiCurrSize = uiSize < this->m_uiCurrMaxSize ? uiSize : this->m_uiCurrMaxSize;
    }
};
// src: GUESS (confidence: low)
struct Elem_00668750
{
    int m_ai[1];  // src: GUESS (confidence: low)
};
// src: SDK [0x00668750]
template <> void FFastVector<Elem_00668750, true, 0x2d, 0>::SetSize(unsigned int);
// src: GUESS (confidence: low)
struct Elem_006687e0
{
    char m_ac[1];  // src: GUESS (confidence: low)
};
// src: SDK [0x006687e0]
template <> void FFastVector<Elem_006687e0, true, 0x2d, 0>::SetSize(unsigned int);
// src: GUESS (confidence: low)
struct Record_0066a490
{
    int m_aiValues[4];  // src: GUESS (confidence: low)
    bool m_abFlags[2];  // +0x10, src: GUESS (confidence: low)
    int m_iId;          // +0x14, src: GUESS (confidence: low)
    char m_acName[0x200];  // +0x18, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Object_0066a490
{
    // src: GUESS (confidence: low) [0x0066a490]
    Object_0066a490(const Record_0066a490& kRecord);

    int m_iId;                                             // src: GUESS (confidence: low)
    FFastVector<Elem_00668750, true, 0x2d, 0> m_kValues;  // +0x04, src: GUESS (confidence: low)
    FFastVector<Elem_006687e0, true, 0x2d, 0> m_kFlags;   // +0x10, src: GUESS (confidence: low)
    char m_acName[0x200];                                  // +0x1c, src: GUESS (confidence: low)
};

Object_0066a490::Object_0066a490(const Record_0066a490& kRecord) : m_iId(kRecord.m_iId)
{
    m_kValues.setsize(4);
    m_kValues[0].m_ai[0] = kRecord.m_aiValues[0];
    m_kValues[1].m_ai[0] = kRecord.m_aiValues[1];
    m_kValues[2].m_ai[0] = kRecord.m_aiValues[2];
    m_kValues[3].m_ai[0] = kRecord.m_aiValues[3];
    m_kFlags.setsize(2);
    m_kFlags[0].m_ac[0] = kRecord.m_abFlags[0];
    m_kFlags[1].m_ac[0] = kRecord.m_abFlags[1];
    strncpy_s(m_acName, 0x200, kRecord.m_acName, (size_t)-1);
}
