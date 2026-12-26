// c5d-cflags: -/EHsc -/GL
// Takes a new set of parts: makes room for them, copies what each one holds, and gives each its place and its buffer.
// src: GUESS (confidence: low)
template <class T, bool bPODType> class BaseVector
{
public:
    // src: GUESS (confidence: low)
    struct FDefaultFastVectorAllocator
    {
    };
    T* m_pData;  // src: GUESS (confidence: low)
    unsigned int m_uiCurrSize;  // src: GUESS (confidence: low)
    unsigned int m_uiCurrMaxSize;  // src: GUESS (confidence: low)
};
// FireWorks' growing array, as far as it is used here; growing is built in other files.
// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
          class FAST_VEC_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
class FFastVector : public BaseVector<T, bPODType>
{
public:
    // src: SDK
    void GrowSize(unsigned int uiFit);
    // src: GUESS (confidence: low)
    __forceinline void SetSize(unsigned int uiSize)
    {
        if (this->m_uiCurrMaxSize < uiSize)
            GrowSize(uiSize);
        this->m_uiCurrSize = uiSize < this->m_uiCurrMaxSize ? uiSize : this->m_uiCurrMaxSize;
    }
    // src: GUESS (confidence: low)
    __forceinline unsigned int size() const { return this->m_uiCurrSize; }
    // src: GUESS (confidence: low)
    __forceinline T& operator[](unsigned int uiAt) { return this->m_pData[uiAt]; }
    // src: GUESS (confidence: low)
    __forceinline const T& operator[](unsigned int uiAt) const { return this->m_pData[uiAt]; }
};

// src: GUESS (confidence: low)
struct Mesh_005940b0
{
    int m_ai00[2];  // src: GUESS (confidence: low)
    unsigned int m_uiPoints;  // src: GUESS (confidence: low)
    int m_i0c;  // src: GUESS (confidence: low)
    unsigned int m_uiIndices;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Source_005940b0
{
    const Mesh_005940b0* m_pkMesh;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    int m_i0c;  // src: GUESS (confidence: low)
    int m_i10;  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Sources_005940b0
{
    Source_005940b0* m_akParts;  // src: GUESS (confidence: low)
    unsigned int m_uiParts;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    unsigned int m_uiPoints;  // src: GUESS (confidence: low)
    unsigned int m_uiPlaces;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Elem_00591ba0
{
    int m_ai[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Elem_00591b00
{
    const Mesh_005940b0* m_pkMesh;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    int m_i0c;  // src: GUESS (confidence: low)
    int m_i10;  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
    Elem_00591ba0* m_akPoints;  // src: GUESS (confidence: low)
    int m_iBuffer;  // src: GUESS (confidence: low)
    int m_iIndices;  // src: GUESS (confidence: low)
    int m_ai24[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Elem_00591c30
{
    float m_af[28];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Elem_005721c0
{
    int m_iBuffer;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned char m_ucKind;  // src: GUESS (confidence: low)
    bool m_bUsed;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Part_005793b0
{
public:
    // src: GUESS (confidence: low) [0x005940b0]
    void Apply(int* pValue);
    // src: GUESS (confidence: low) [0x00593bb0]
    int GetBuffer(unsigned int uiPoints, unsigned int uiTriangles);
    int m_ai00[7];  // src: GUESS (confidence: low)
    FFastVector<Elem_00591b00, true, 0x2e, 0> m_kParts;  // src: GUESS (confidence: low)
    FFastVector<Elem_00591ba0, true, 0x2e, 0> m_kPlaces;  // src: GUESS (confidence: low)
    FFastVector<Elem_00591c30, true, 0x2e, 0> m_kMatrices;  // src: GUESS (confidence: low)
    FFastVector<Elem_00591ba0, true, 0x2e, 0> m_kPoints;  // src: GUESS (confidence: low)
    FFastVector<Elem_005721c0, true, 0x2e, 0> m_kBuffers;  // src: GUESS (confidence: low)
    Sources_005940b0* m_pkSources;  // src: GUESS (confidence: low)
};

void Part_005793b0::Apply(int* pValue)
{
    Sources_005940b0*& pkSources = (Sources_005940b0*&)pValue;
    if (pkSources)
    {
        const unsigned int uiParts = pkSources->m_uiParts;
        if (uiParts == 0)
            pkSources = 0;
    }
    if (m_pkSources == pkSources)
        return;
    for (unsigned int i = 0; i < m_kBuffers.size(); ++i)
        m_kBuffers[i].m_bUsed = false;
    if (pkSources)
    {
        m_kParts.SetSize(pkSources->m_uiParts);
        m_kPlaces.SetSize(pkSources->m_uiPlaces);
        m_kMatrices.SetSize(pkSources->m_uiPlaces);
        m_kPoints.SetSize(pkSources->m_uiPoints);
        Elem_00591ba0* pkPoints = m_kPoints.m_pData;
        for (unsigned int i = 0; i < pkSources->m_uiParts; ++i)
        {
            const Mesh_005940b0* pkMesh = pkSources->m_akParts[i].m_pkMesh;
            const Source_005940b0& kSource = pkSources->m_akParts[i];
            const unsigned int uiTriangles = pkMesh->m_uiIndices / 3;
            const unsigned int uiPoints = pkMesh->m_uiPoints;
            m_kParts[i].m_pkMesh = kSource.m_pkMesh;
            m_kParts[i].m_i10 = kSource.m_i10;
            m_kParts[i].m_i14 = kSource.m_i14;
            m_kParts[i].m_i04 = kSource.m_i04;
            m_kParts[i].m_i08 = kSource.m_i08;
            {
                m_kParts[i].m_i0c = kSource.m_i0c;
                m_kParts[i].m_akPoints = pkPoints;
                pkPoints += uiPoints;
            }
            m_kParts[i].m_iBuffer = GetBuffer(uiPoints, uiTriangles);
            m_kParts[i].m_iIndices = GetBuffer(uiPoints, uiTriangles);
        }
    }
    m_pkSources = pkSources;
}
