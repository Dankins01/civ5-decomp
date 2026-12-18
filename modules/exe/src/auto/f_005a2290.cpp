// c5d-cflags: -/EHsc -/GL
// FireWorks BaseVector::Copy for 0x1c-byte elements of an int and a small FStaticVector of
// ints (room for 2, pool 0x34; its copy constructor is f_0059e560.cpp): takes the other
// vector's size and copy-constructs each element into this one's store. The element is a
// stand-in.
#include <new>
#include <string.h>

// FireWorks container base (FFastVector.h), only what this needs.
// src: SDK
template <class T, bool bPODType> class BaseVector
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

    // src: SDK
    T* m_pData;
    // src: SDK
    unsigned int m_uiCurrSize;
    // src: SDK
    unsigned int m_uiCurrMaxSize;
};

// FireWorks FStaticVector (FFastVector.h); only its layout and copy constructor are needed.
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
struct Elem_0059e560
{
    // src: GUESS (confidence: low)
    int m_ai[1];
};

// src: GUESS (confidence: low)
struct Elem_005a2290
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    FStaticVector<Elem_0059e560, 2, true, 0x34, 0> m_kValues;   // +0x04
};

// src: SDK [0x005a2290]
template void BaseVector<Elem_005a2290, false>::Copy(const BaseVector<Elem_005a2290, false>&);
