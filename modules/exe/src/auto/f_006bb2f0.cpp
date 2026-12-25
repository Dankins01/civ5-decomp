// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Adds a record to a list: two numbers, a position, two flags and two ids that aren't set yet.
#include <new>
#include <string.h>

// src: GUESS (confidence: low)
struct Vec3_006bb2f0
{
    int x, y, z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Elem_006bac80
{
    // src: GUESS (confidence: low)
    __forceinline Elem_006bac80(int iA, int iB, const Vec3_006bb2f0& kPosition, bool bFlag, int iMode)
    {
        m_iB = iB;
        m_iA = iA;
        m_kPosition = kPosition;
        m_bFlag = bFlag;
        m_iMode = iMode;
        m_iFirst = m_iSecond = -1;
    }
    int m_iA;                   // src: GUESS (confidence: low)
    int m_iB;                   // src: GUESS (confidence: low)
    Vec3_006bb2f0 m_kPosition;  // src: GUESS (confidence: low)
    bool m_bFlag;               // src: GUESS (confidence: low)
    int m_iMode;                // src: GUESS (confidence: low)
    int m_iFirst;               // src: GUESS (confidence: low)
    int m_iSecond;              // src: GUESS (confidence: low)
};
// FireWorks' FStaticVector; only what this file needs.
// src: SDK
template <class T, unsigned int L, bool bPODType, unsigned int AllocPool, unsigned int nSubID>
class FStaticVector
{
public:
    // src: SDK
    __forceinline void push_back(const T& kElement)
    {
        m_bIsResized = false;
        if (m_uiCurrSize == m_uiCurrMaxSize)
            GrowSize(m_uiCurrMaxSize);
        new (&m_pData[m_uiCurrSize]) T(kElement);
        ++m_uiCurrSize;
    }
    // src: SDK [0x006bac80]
    void GrowSize(unsigned int uiFit);

    T* m_pData;                         // src: SDK
    unsigned int m_uiCurrSize;          // src: SDK
    unsigned int m_uiCurrMaxSize;       // src: SDK
    unsigned char m_aData[L * sizeof(T)];  // src: SDK
    bool m_bIsResized;                  // src: SDK
};
// src: LIB
typedef FStaticVector<Elem_006bac80, 1, true, 0x13, 8> List_006bb2f0;
// src: GUESS (confidence: low)
class Owner_006bb2f0
{
public:
    // src: GUESS (confidence: low) [0x006bb2f0]
    void Add(List_006bb2f0& kList, int iA, int iB, const Vec3_006bb2f0& kPosition, bool bFlag);

private:
    char m_ac000[0xc8];      // src: GUESS (confidence: low)
    unsigned char m_ucMode;  // src: GUESS (confidence: low)
};

void Owner_006bb2f0::Add(List_006bb2f0& kList, int iA, int iB, const Vec3_006bb2f0& kPosition, bool bFlag)
{
    const Elem_006bac80 kElement(iA, iB, kPosition, bFlag, m_ucMode);
    kList.push_back(kElement);
}
