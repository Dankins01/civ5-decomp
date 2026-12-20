// c5d-cflags: -/EHsc -/GL
// FireWorks BaseVector::Copy for the 0x34-byte unit states of f_00512600.cpp: takes the other
// vector's size and copy-constructs each state into this one's store. The state's copy
// constructor assigns through its operator= (f_00512600.cpp).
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

// The unit state of f_00512600.cpp; only its size and copy are needed here.
// src: GUESS (confidence: low)
struct UnitState_00512600
{
    // src: GUESS (confidence: low)
    UnitState_00512600(const UnitState_00512600& kOther) { *this = kOther; }

    // src: GUESS (confidence: low) [0x00512600]
    UnitState_00512600& operator=(const UnitState_00512600& kOther);

    // src: GUESS (confidence: low)
    int m_ai[13];
};

// src: SDK [0x00512670]
template void BaseVector<UnitState_00512600, false>::Copy(const BaseVector<UnitState_00512600, false>&);
