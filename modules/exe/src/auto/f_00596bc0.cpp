// Copy constructor of a record holding a flag, four floats, three ints, a small int array
// (f_00595c90.cpp), a FireWorks FStaticVector (f_00595d10.cpp) and five more ints.

// src: GUESS (confidence: low)
class StaticArray_00595c90
{
public:
    // src: GUESS (confidence: low) [0x00595c90]
    StaticArray_00595c90(const StaticArray_00595c90& other);

    // src: GUESS (confidence: low)
    int* m_data;
    // src: GUESS (confidence: low)
    unsigned int m_count;
    // src: GUESS (confidence: low)
    unsigned int m_maxCount;
    // src: GUESS (confidence: low)
    unsigned char m_buffer[4 * sizeof(int)];
    // src: GUESS (confidence: low)
    bool m_resized;
};

// FireWorks FStaticVector (FStaticVector.h), only its layout and copy constructor.
// src: SDK
template <class T, unsigned int L, bool bPODType, unsigned int AllocPool, unsigned int nSubID>
class FStaticVector
{
public:
    // src: SDK
    FStaticVector(const FStaticVector& kOther);

    // src: SDK
    T* m_pData;
    // src: SDK
    unsigned int m_uiCurrSize;
    // src: SDK
    unsigned int m_uiCurrMaxSize;
    // src: SDK
    unsigned char m_aData[L * sizeof(T)];
    // src: SDK
    bool m_bIsResized;
};

// src: GUESS (confidence: low)
struct Elem_00595d10
{
    // src: GUESS (confidence: low)
    int m_ai[1];
};

// src: GUESS (confidence: low)
struct Record_00596bc0
{
    // src: GUESS (confidence: low) [0x00596bc0]
    Record_00596bc0(const Record_00596bc0& kOther);

    // src: GUESS (confidence: low)
    bool m_bFlag;
    // src: GUESS (confidence: low)
    float m_f04;
    // src: GUESS (confidence: low)
    float m_f08;
    // src: GUESS (confidence: low)
    float m_f0c;
    // src: GUESS (confidence: low)
    float m_f10;
    // src: GUESS (confidence: low)
    int m_i14;
    // src: GUESS (confidence: low)
    int m_i18;
    // src: GUESS (confidence: low)
    int m_i1c;
    // src: GUESS (confidence: low)
    StaticArray_00595c90 m_kArray;
    // src: GUESS (confidence: low)
    FStaticVector<Elem_00595d10, 8, true, 0x31, 0> m_kVector;
    // src: GUESS (confidence: low)
    int m_i70;
    // src: GUESS (confidence: low)
    int m_i74;
    // src: GUESS (confidence: low)
    int m_i78;
    // src: GUESS (confidence: low)
    int m_i7c;
    // src: GUESS (confidence: low)
    int m_i80;
};

Record_00596bc0::Record_00596bc0(const Record_00596bc0& kOther)
    : m_bFlag(kOther.m_bFlag), m_f04(kOther.m_f04), m_f08(kOther.m_f08), m_f0c(kOther.m_f0c),
      m_f10(kOther.m_f10), m_i14(kOther.m_i14), m_i18(kOther.m_i18), m_i1c(kOther.m_i1c),
      m_kArray(kOther.m_kArray), m_kVector(kOther.m_kVector), m_i70(kOther.m_i70),
      m_i74(kOther.m_i74), m_i78(kOther.m_i78), m_i7c(kOther.m_i7c), m_i80(kOther.m_i80)
{
}
