// Copy constructor of a trail: its points, settings and vertices; the copy starts out unused.
// FireWorks container pieces (FFastVector.h), only what this needs.
// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    struct FDefaultFastVectorAllocator;
    // src: SDK
    BaseVector() : m_uiCurrSize(0), m_uiCurrMaxSize(0), m_pData(0) {}

    // Out of line here (f_00617600.cpp).
    // src: SDK
    void Copy(const BaseVector& kOther);

    // src: SDK
    T* m_pData;
    // src: SDK
    unsigned int m_uiCurrSize;
    // src: SDK
    unsigned int m_uiCurrMaxSize;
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

// Declared the same way in f_00617600.cpp.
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

template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
          class FAST_VEC_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
// src: GUESS (confidence: low)
class FFastVector : public BaseVector<T, bPODType>
{
public:
    FFastVector(const FFastVector& RHS); // src: SDK [0x00617680]
};

// src: GUESS (confidence: low)
struct Elem_006175b0
{
    // src: GUESS (confidence: low)
    int m_ai[3];
};

// src: GUESS (confidence: low)
struct Vector4_00617840
{
    // src: GUESS (confidence: low)
    Vector4_00617840(const Vector4_00617840& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
    // src: GUESS (confidence: low)
    float z;
    // src: GUESS (confidence: low)
    float w;
};

// src: GUESS (confidence: low)
class Trail_00617840
{
public:
    // src: GUESS (confidence: low) [0x00617840]
    Trail_00617840(const Trail_00617840& kOther);

    // src: GUESS (confidence: low)
    FStaticVector<Element_00617600, 16, false, 0x35, 0> m_kPoints;
    // src: GUESS (confidence: low)
    int m_i2d0;
    // src: GUESS (confidence: low)
    int m_i2d4;
    // src: GUESS (confidence: low)
    Vector4_00617840 m_k2d8;
    // src: GUESS (confidence: low)
    int m_i2e8;
    // src: GUESS (confidence: low)
    int m_i2ec;
    // src: GUESS (confidence: low)
    int m_i2f0;
    // src: GUESS (confidence: low)
    int m_i2f4;
    // src: GUESS (confidence: low)
    int m_i2f8;
    // src: GUESS (confidence: low)
    int m_i2fc;
    // src: GUESS (confidence: low)
    int m_i300;
    // src: GUESS (confidence: low)
    int m_i304;
    // src: GUESS (confidence: low)
    int m_i308;
    // src: GUESS (confidence: low)
    float m_f30c;
    // src: GUESS (confidence: low)
    int m_iUses;
    // src: GUESS (confidence: low)
    int m_i314;
    // src: GUESS (confidence: low)
    bool m_b318;
    // src: GUESS (confidence: low)
    int m_i31c;
    // src: GUESS (confidence: low)
    int m_i320;
    // src: GUESS (confidence: low)
    FFastVector<Elem_006175b0, false, 0x35, 0> m_kVertices;
    // src: GUESS (confidence: low)
    int m_i330;
    // src: GUESS (confidence: low)
    int m_i334;
    // src: GUESS (confidence: low)
    int m_i338;
};

Trail_00617840::Trail_00617840(const Trail_00617840& kOther)
    : m_kPoints(kOther.m_kPoints), m_i2d0(kOther.m_i2d0), m_i2d4(kOther.m_i2d4), m_k2d8(kOther.m_k2d8),
      m_i2e8(kOther.m_i2e8), m_i2ec(kOther.m_i2ec), m_i2f0(kOther.m_i2f0), m_i2f4(kOther.m_i2f4), m_i2f8(kOther.m_i2f8),
      m_i2fc(kOther.m_i2fc), m_i300(kOther.m_i300), m_i304(kOther.m_i304), m_i308(kOther.m_i308), m_f30c(kOther.m_f30c),
      m_iUses(0), m_b318(kOther.m_b318), m_i31c(kOther.m_i31c), m_i320(kOther.m_i320), m_kVertices(kOther.m_kVertices),
      m_i330(kOther.m_i330), m_i334(kOther.m_i334), m_i338(kOther.m_i338)
{
}
