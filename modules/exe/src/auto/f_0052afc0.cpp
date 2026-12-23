// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Makes the strip of triangles between two curves: two corners for every step, six indices for every pair of
// triangles, and batches small enough to draw that never leave a tiny one at the end.

// src: GUESS (confidence: low)
struct Vec2_0052afc0
{
    // src: GUESS (confidence: low)
    __forceinline Vec2_0052afc0(float fX, float fY) : m_fX(fX), m_fY(fY) {}

    float m_fX;
    float m_fY;
};
// src: GUESS (confidence: low)
struct Vec4_0052afc0
{
    // src: GUESS (confidence: low)
    __forceinline Vec4_0052afc0() {}
    // src: GUESS (confidence: low)
    __forceinline Vec4_0052afc0(const Vec4_0052afc0& k) : m_fX(k.m_fX), m_fY(k.m_fY), m_fZ(k.m_fZ), m_fW(k.m_fW) {}

    float m_fX;
    float m_fY;
    float m_fZ;
    float m_fW;
};

// src: GUESS (confidence: low)
struct Batch_0052afc0
{
    unsigned int m_uiVertices;
    unsigned int m_uiTriangles;
    Vec2_0052afc0* m_pkVertices;
    unsigned short* m_pusIndices;
    unsigned int m_uiFormat;
};

// src: GUESS (confidence: low)
class Batches_0052afc0
{
public:
    // src: GUESS (confidence: low) [0x00529d70]
    void Allocate(unsigned int uiSize);
    // src: GUESS (confidence: low)
    __forceinline void SetSize(unsigned int uiSize)
    {
        Allocate(uiSize);
        m_uiSize = uiSize < m_uiMaxSize ? uiSize : m_uiMaxSize;
    }

    Batch_0052afc0* m_pkData;
    unsigned int m_uiSize;
    unsigned int m_uiMaxSize;
};
// src: GUESS (confidence: low)
class Vertices_0052afc0
{
public:
    // src: GUESS (confidence: low) [0x00529790]
    void Allocate(unsigned int uiSize);
    // src: GUESS (confidence: low)
    __forceinline void SetSize(unsigned int uiSize)
    {
        Allocate(uiSize);
        m_uiSize = uiSize < m_uiMaxSize ? uiSize : m_uiMaxSize;
    }

    Vec2_0052afc0* m_pkData;
    unsigned int m_uiSize;
    unsigned int m_uiMaxSize;
};
// src: GUESS (confidence: low)
class Indices_0052afc0
{
public:
    // src: GUESS (confidence: low) [0x00529c40]
    void Allocate(unsigned int uiSize);
    // src: GUESS (confidence: low)
    __forceinline void SetSize(unsigned int uiSize)
    {
        Allocate(uiSize);
        m_uiSize = uiSize < m_uiMaxSize ? uiSize : m_uiMaxSize;
    }

    unsigned short* m_pkData;
    unsigned int m_uiSize;
    unsigned int m_uiMaxSize;
};

// src: GUESS (confidence: low)
struct Strip_0052afc0
{
    Batches_0052afc0 m_kBatches;
    Vertices_0052afc0 m_kVertices;  // +0x0c
    Indices_0052afc0 m_kIndices;    // +0x18
};

// src: GUESS (confidence: low)
struct Curves_0052afc0
{
    int m_iBegin;
    int m_iEnd;
    int m_iFirst;              // +0x08
    int m_iSecond;
    int m_ai10[4];
    int m_iOther;              // +0x20
    int m_i24;
    const Vec4_0052afc0* m_pkPoints;  // +0x28
};

// src: GUESS (confidence: low) [0x00529ab0]
Vec4_0052afc0 Evaluate_0052afc0(int iPoints, const Vec4_0052afc0* pkPoints, float fAt, int iStep);

// src: GUESS (confidence: low) [0x0052afc0]
void __stdcall MakeStrip_0052afc0(Strip_0052afc0* pkStrip, const Curves_0052afc0* pkCurves)
{
    unsigned int uiSteps = pkCurves->m_iEnd - pkCurves->m_iBegin - 1;
    unsigned int uiTriangles = (uiSteps - 1) * 2;
    Vertices_0052afc0& kVertices = pkStrip->m_kVertices;
    kVertices.SetSize(uiSteps * 2);
    Indices_0052afc0& kIndices = pkStrip->m_kIndices;
    kIndices.SetSize(uiTriangles * 3);
    unsigned int uiLimit = 64;
    unsigned int uiRest = uiTriangles % uiLimit;
    unsigned int uiBatches = (uiTriangles - 1) / uiLimit + 1;
    while ((uiBatches > 1 && (uiBatches & 1) != 0) || (uiRest > 0 && uiRest <= 3))
    {
        uiLimit += 2;
        uiRest = uiTriangles % uiLimit;
        uiBatches = (uiTriangles - 1) / uiLimit + 1;
    }
    pkStrip->m_kBatches.SetSize(uiBatches);
    Batch_0052afc0* pkBatch = pkStrip->m_kBatches.m_pkData;
    pkBatch->m_uiTriangles = 0;
    pkBatch->m_uiVertices = 2;
    pkBatch->m_pkVertices = kVertices.m_pkData;
    pkBatch->m_pusIndices = kIndices.m_pkData;
    pkBatch->m_uiFormat = 9;
    Vec2_0052afc0* pkVertex = kVertices.m_pkData;
    int iPoints = pkCurves->m_iSecond - pkCurves->m_iFirst;
    const Vec4_0052afc0* pkFirst = &pkCurves->m_pkPoints[pkCurves->m_iFirst];
    const Vec4_0052afc0* pkOther = &pkCurves->m_pkPoints[pkCurves->m_iOther];
    for (unsigned int ui = 0; ui < uiSteps; ++ui)
    {
        Vec4_0052afc0 kFirst = Evaluate_0052afc0(iPoints, pkFirst + ui, (float)(int)ui, ui);
        *pkVertex = Vec2_0052afc0(kFirst.m_fX, kFirst.m_fY);
        ++pkVertex;
        Vec4_0052afc0 kOther = Evaluate_0052afc0(iPoints, pkOther + ui, (float)(int)ui, ui);
        *pkVertex = Vec2_0052afc0(kOther.m_fX, kOther.m_fY);
        ++pkVertex;
    }
    unsigned short* pusIndex = kIndices.m_pkData;
    unsigned int uiPairs = uiTriangles / 2;
    unsigned int uiBatch = 0;
    unsigned int uiVertex = 0;
    unsigned int uiIndex = 0;
    unsigned int uiFirst = 0;
    for (unsigned int ui = 0; ui < uiPairs; ++ui)
    {
        if (pkBatch->m_uiTriangles == uiLimit)
        {
            ++uiBatch;
            uiVertex = 0;
            pkBatch = &pkStrip->m_kBatches.m_pkData[uiBatch];
            pkBatch->m_uiTriangles = 0;
            pkBatch->m_uiVertices = 2;
            pkBatch->m_pkVertices = &kVertices.m_pkData[uiFirst];
            pkBatch->m_pusIndices = &kIndices.m_pkData[uiIndex];
            pkBatch->m_uiFormat = 9;
        }
        pusIndex[0] = (unsigned short)uiVertex;
        pusIndex[1] = (unsigned short)(uiVertex + 1);
        pusIndex[2] = (unsigned short)(uiVertex + 2);
        pusIndex[3] = (unsigned short)(uiVertex + 1);
        pusIndex[4] = (unsigned short)(uiVertex + 3);
        pusIndex[5] = (unsigned short)(uiVertex + 2);
        pusIndex += 6;
        uiIndex += 6;
        uiFirst += 2;
        uiVertex += 2;
        pkBatch->m_uiVertices += 2;
        pkBatch->m_uiTriangles += 2;
        pkBatch->m_uiFormat = 9;
    }
}
