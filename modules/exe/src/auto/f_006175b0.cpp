// c5d-cflags: -/EHsc -/GL
// FireWorks BaseVector::Copy for 12-byte elements that aren't flagged as plain data: takes the
// other vector's size and copy-constructs each element into this one's store (which must
// already be big enough). The element is a stand-in of the right size.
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

// src: GUESS (confidence: low)
struct Elem_006175b0
{
    Elem_006175b0(const Elem_006175b0& kOther) : m_i0(kOther.m_i0), m_i4(kOther.m_i4), m_i8(kOther.m_i8) {}

    // src: GUESS (confidence: low)
    int m_i0;
    // src: GUESS (confidence: low)
    int m_i4;
    // src: GUESS (confidence: low)
    int m_i8;
};

// src: SDK [0x006175b0]
template void BaseVector<Elem_006175b0, false>::Copy(const BaseVector<Elem_006175b0, false>&);
