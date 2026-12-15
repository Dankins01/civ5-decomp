// FireWorks FFastVector<T, false>::Copy (BaseVector in
// CvGameCoreSource/FirePlace/include/FireWorks/FFastVector.h) for a 44-byte element.
#include <new>
#include <string.h>

// src: GUESS (confidence: low)
struct Vector3_00617600
{
    Vector3_00617600(const Vector3_00617600& o) : x(o.x), y(o.y), z(o.z) {}
    float x;
    float y;
    float z;
};

// src: GUESS (confidence: low)
struct Element_00617600
{
    // src: GUESS (confidence: low)
    Vector3_00617600 m_kA;          // +0x00
    // src: GUESS (confidence: low)
    Vector3_00617600 m_kB;          // +0x0c
    // src: GUESS (confidence: low)
    Vector3_00617600 m_kC;          // +0x18
    // src: GUESS (confidence: low)
    int m_i24;                      // +0x24
    // src: GUESS (confidence: low)
    int m_i28;                      // +0x28
};

// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    typedef BaseVector<T, bPODType> THIS_TYPE;

    // Copy list of elements, calling copy constructor for each element
    // src: SDK
    void Copy(const THIS_TYPE& RHS)
    {
        m_uiCurrSize = RHS.m_uiCurrSize;
        if (bPODType)
        {
            memcpy((void*)m_pData, (void*)RHS.m_pData, sizeof(T) * RHS.m_uiCurrSize);
        }
        else
        {
            for (unsigned int i = 0; i < m_uiCurrSize; ++i)
            {
                new ((void*)&m_pData[i]) T(RHS.m_pData[i]);
            }
        }
    }

    // src: SDK
    T* m_pData;
    // src: SDK
    unsigned int m_uiCurrSize;
    // src: SDK
    unsigned int m_uiCurrMaxSize;
};

// Instantiation at 0x00617600.
template class BaseVector<Element_00617600, false>;
