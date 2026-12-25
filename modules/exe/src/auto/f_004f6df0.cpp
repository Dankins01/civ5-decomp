// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// The implicit copy constructor of the record f_004f6650.cpp destroys: a name, three short lists, a state with a list of
// its own, and plain values.
#include <new>
#include "FStringA.h"

// src: GUESS (confidence: low)
class SaveString_007975e0 : public FStringA
{
public:
    // src: GUESS (confidence: low)
    __forceinline SaveString_007975e0(const SaveString_007975e0& kOther)
    {
        m_pszData = (char*)GetInitData() + 0x0c;
        Assign(((Header*)kOther.m_pszData - 1)->m_iLength, kOther.m_pszData, 0);
    }
    // src: EXE [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iFlags);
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
// src: GUESS (confidence: low)
class FFastVector : public BaseVector<T, bPODType>
{
public:
    // src: SDK
    FFastVector(const FFastVector& kOther);
};
// src: SDK
template <class T, unsigned int L, bool bPODType, unsigned int AllocPool, unsigned int nSubID>
class FStaticVector : public BaseVector<T, bPODType>
{
public:
    // src: SDK
    FStaticVector(const FStaticVector& kOther);
    // src: SDK
    unsigned char m_aData[L * sizeof(T)];
    // src: SDK
    bool m_bIsResized;
};

// src: GUESS (confidence: low)
struct Elem_004f3350
{
    int m_i0;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Elem_004f3940
{
    int m_ai[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Elem_004f39c0;

// src: GUESS (confidence: low)
struct Unk_004f32d0
{
    // src: GUESS (confidence: low) [0x004f32d0]
    Unk_004f32d0& operator=(const Unk_004f32d0& kOther);
    // src: GUESS (confidence: low)
    int m_ai[0x9c / 4];
};

// src: GUESS (confidence: low)
struct Base_004f6df0 : public Unk_004f32d0
{
    // src: GUESS (confidence: low)
    Base_004f6df0(const Base_004f6df0& kOther)
    {
        Unk_004f32d0::operator=(kOther);
        m_b9c = kOther.m_b9c;
    }
    bool m_b9c;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct State_004f6df0 : public Base_004f6df0
{
    FFastVector<Elem_004f39c0, false, 0x2a, 0x0> m_kValues;  // +0xa0, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Owner_004f6650
{
    int m_i00;                                               // src: GUESS (confidence: low)
    float m_f04;                                             // src: GUESS (confidence: low)
    SaveString_007975e0 m_strName;                           // +0x08, src: GUESS (confidence: low)
    bool m_b0c;                                              // src: GUESS (confidence: low)
    FStaticVector<Elem_004f3350, 4, true, 0x2a, 0x0> m_kListA;  // +0x10, src: GUESS (confidence: low)
    FStaticVector<Elem_004f3350, 4, true, 0x2a, 0x0> m_kListB;  // +0x30, src: GUESS (confidence: low)
    FStaticVector<Elem_004f3940, 4, true, 0x2a, 0x0> m_kListC;  // +0x50, src: GUESS (confidence: low)
    State_004f6df0 m_kState;                                // +0xa0, src: GUESS (confidence: low)
    float m_f14c;                                            // src: GUESS (confidence: low)
    float m_f150;                                            // src: GUESS (confidence: low)
    float m_f154;                                            // src: GUESS (confidence: low)
    float m_f158;                                            // src: GUESS (confidence: low)
};

// Makes the compiler emit the copy constructor.
// src: GUESS (confidence: low)
void Use_004f6df0(void* pPlace, const Owner_004f6650& kOther)
{
    new (pPlace) Owner_004f6650(kOther);
}
