// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Adds a highlight of the first kind from what the styles file says of it.
#include <new>
#include <string.h>

class Text_0045fda0
{
public:
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iFlags);
    // src: GUESS (confidence: low)
    __forceinline void operator=(const char* szText) { Assign(szText ? strlen(szText) : 0, szText, 0); }

    char* m_szText;  // src: GUESS (confidence: low)
};
struct List_004f9330
{
    // src: GUESS (confidence: low)
    __forceinline void Clear() { m_uiSize = 0; }

    void* m_pkData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMaximum;  // src: GUESS (confidence: low)
    int m_ai0c[5];
};
struct Owner_004f6650
{
    // src: GUESS (confidence: low) [0x004f65e0]
    Owner_004f6650();
    // src: GUESS (confidence: low) [0x004f6df0]
    Owner_004f6650(const Owner_004f6650& kOther);
    // src: GUESS (confidence: low) [0x004f6650]
    ~Owner_004f6650();

    int m_iKind;  // src: GUESS (confidence: low)
    float m_fWidth;  // src: GUESS (confidence: low)
    Text_0045fda0 m_strTexture;  // src: GUESS (confidence: low)
    bool m_bReady;  // src: GUESS (confidence: low)
    List_004f9330 m_kPoints;  // src: GUESS (confidence: low)
    List_004f9330 m_kParts;  // src: GUESS (confidence: low)
    List_004f9330 m_kVertices;  // src: GUESS (confidence: low)
    int m_ai70[0x37];
    int m_i14c;  // src: GUESS (confidence: low)
    int m_i150;  // src: GUESS (confidence: low)
    int m_i154;  // src: GUESS (confidence: low)
    int m_i158;  // src: GUESS (confidence: low)
};
// FireWorks container pieces (FFastVector.h), only what this needs.
// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    struct FDefaultFastVectorAllocator;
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
    unsigned int push_back(const T& element)
    {
        if (this->m_uiCurrSize == this->m_uiCurrMaxSize)
            GrowSize(this->m_uiCurrMaxSize);
        new ((void*)&this->m_pData[this->m_uiCurrSize]) T(element);
        return this->m_uiCurrSize++;
    }
    // src: SDK
    void GrowSize(unsigned int uiFit);
};
struct Request_004f9330
{
    int m_iKind;  // src: GUESS (confidence: low)
    int m_iType;  // src: GUESS (confidence: low)
    float m_fWidth;  // src: GUESS (confidence: low)
    int m_i0c;  // src: GUESS (confidence: low)
    int m_i10;  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
    int m_i18;  // src: GUESS (confidence: low)
    char m_szTexture[0x100];  // src: GUESS (confidence: low)
};
class HighlightSystem_004f50a0
{
public:
    // src: GUESS (confidence: low) [0x004f9330]
    void Add(const Request_004f9330& kRequest);

private:
    int m_ai00[6];
    FFastVector<Owner_004f6650, false, 0x2a, 0x0> m_kLines;  // src: GUESS (confidence: low)
};

void HighlightSystem_004f50a0::Add(const Request_004f9330& kRequest)
{
    Owner_004f6650 kLine;
    kLine.m_iKind = kRequest.m_iKind;
    kLine.m_fWidth = kRequest.m_fWidth;
    kLine.m_strTexture = kRequest.m_szTexture;
    kLine.m_i14c = kRequest.m_i0c;
    kLine.m_kPoints.Clear();
    kLine.m_kParts.Clear();
    kLine.m_kVertices.Clear();
    kLine.m_i150 = kRequest.m_i10;
    kLine.m_i154 = kRequest.m_i14;
    kLine.m_i158 = kRequest.m_i18;
    kLine.m_bReady = false;
    m_kLines.push_back(kLine);
}
