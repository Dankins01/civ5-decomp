// c5d-cflags: -/EHsc -/GL
// FireWorks BaseVector::Copy for 0x318-byte elements of a small FStaticVector (room for 64 12-byte
// elements; its copy constructor is f_00619050.cpp) and two numbers: takes the other vector's size
// and copy-constructs each element into this one's store. The element is a stand-in.
#include <new>
#include <string.h>

// FireWorks container base (FFastVector.h), only what this needs.
template <class T, bool bPODType> class BaseVector // src: SDK
{
public:
    // Copies the other vector's elements in; the plain-data case is one memcpy.
    // src: SDK
    void Copy(const BaseVector& RHS)
    {
        m_uiCurrSize = RHS.m_uiCurrSize;
        if (bPODType)
        {
            memcpy((void*)m_pData, (void*)RHS.m_pData, sizeof(T) * RHS.m_uiCurrSize);
        }
        else
        {
            for (unsigned int i = 0; i < m_uiCurrSize; ++i)
                new ((void*)&m_pData[i]) T(RHS.m_pData[i]);
        }
    }

    T* m_pData; // src: SDK
    unsigned int m_uiCurrSize; // src: SDK
    unsigned int m_uiCurrMaxSize; // src: SDK
};

// FireWorks FStaticVector (FFastVector.h); only its layout and copy constructor are needed.
// src: SDK
template <class T, unsigned int L, bool bPODType, unsigned int AllocPool, unsigned int nSubID>
class FStaticVector : public BaseVector<T, bPODType>
{
public:
    FStaticVector(const FStaticVector& kOther); // src: SDK

    unsigned char m_aData[L * sizeof(T)]; // src: SDK
    bool m_bIsResized; // src: SDK
};

// src: GUESS (confidence: low)
struct Elem_00619050
{
    // src: GUESS (confidence: low)
    int m_ai[3];
};

// src: GUESS (confidence: low)
struct Elem_0061b6b0
{
    // src: GUESS (confidence: low)
    FStaticVector<Elem_00619050, 64, true, 0x0, 0> m_kValues;
    // src: GUESS (confidence: low)
    float m_f310;
    // src: GUESS (confidence: low)
    float m_f314;
};

// src: SDK [0x0061b6b0]
template void BaseVector<Elem_0061b6b0, false>::Copy(const BaseVector<Elem_0061b6b0, false>&);
