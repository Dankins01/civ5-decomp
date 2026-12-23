// c5d-cflags: -/EHsc -/GL
// Copy constructor of a record: two small FireWorks vectors (f_0059e560.cpp, f_005a3380.cpp), a
// matrix and a row of plain values.
#include <string.h>
#include <new>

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

// src: GUESS (confidence: low)
struct Matrix_005a4630
{
    // src: GUESS (confidence: low)
    int m_aiData[16];
};

// src: GUESS (confidence: low)
struct Record_005a4630
{
    // src: GUESS (confidence: low) [0x005a4630]
    Record_005a4630(const Record_005a4630& o);

    // src: GUESS (confidence: low)
    FStaticVector<Elem_0059e560, 2, true, 0x34, 0> m_kFirst;
    // src: GUESS (confidence: low)
    FStaticVector<Elem_005a2290, 2, false, 0x34, 0> m_kSecond;
    // src: GUESS (confidence: low)
    Matrix_005a4630 m_kMatrix;
    // src: GUESS (confidence: low)
    float m_fa0;
    // src: GUESS (confidence: low)
    float m_fa4;
    // src: GUESS (confidence: low)
    float m_fa8;
    // src: GUESS (confidence: low)
    int m_iac;
    // src: GUESS (confidence: low)
    int m_ib0;
    // src: GUESS (confidence: low)
    float m_fb4;
    // src: GUESS (confidence: low)
    short m_sb8;
    // src: GUESS (confidence: low)
    bool m_bba;
};

Record_005a4630::Record_005a4630(const Record_005a4630& o)
    : m_kFirst(o.m_kFirst), m_kSecond(o.m_kSecond), m_kMatrix(o.m_kMatrix), m_fa0(o.m_fa0), m_fa4(o.m_fa4),
      m_fa8(o.m_fa8), m_iac(o.m_iac), m_ib0(o.m_ib0), m_fb4(o.m_fb4), m_sb8(o.m_sb8), m_bba(o.m_bba)
{
}
