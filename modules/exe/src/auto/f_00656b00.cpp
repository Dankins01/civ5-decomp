// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE -/GS +/GS- +/Z7   (debug information: it keeps a copy of the return address when the stack is aligned)
// Moves a set of map points by the overlay's offset, squeezes them to hexagon rows and hands them to the overlay as triangles.
#include <malloc.h>
#include <xmmintrin.h>

// src: GUESS (confidence: low)
struct Vector2
{
    float x, y;
};
// src: GUESS (confidence: low)
struct Vector3
{
    float x, y, z;
};
// src: GUESS (confidence: low)
struct TriangleList_004de670
{
    unsigned int m_uiPoints;        // +0x00, src: GUESS (confidence: low)
    unsigned int m_uiTriangles;     // +0x04, src: GUESS (confidence: low)
    const Vector2* m_pkPoints;      // +0x08, src: GUESS (confidence: low)
    const unsigned short* m_pusIndices;  // +0x0c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Overlay_004de670
{
public:
    // src: GUESS (confidence: low) [0x0062afd0]
    void AddTriangles(TriangleList_004de670 kList, int iMode, bool bFlag);
};
// src: GUESS (confidence: low) [0x00a348ec]
extern Overlay_004de670 g_kOverlay_004de670;
// src: GUESS (confidence: low)
class Rules_00636490
{
public:
    char m_ac00[0xb4];
    Vector2 m_kOverlayOffset;       // +0xb4, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00c16574]
extern Rules_00636490* g_pkRules_00636490;

// src: GUESS (confidence: low)
struct Chunk_00656b00
{
    unsigned int m_uiPrevious;      // +0x00, src: GUESS (confidence: low)
    unsigned int m_uiNext;          // +0x04, src: GUESS (confidence: low)
    unsigned int m_uiCount : 31;    // +0x08, src: GUESS (confidence: low)
    unsigned int m_bDeleted : 1;
    Vector2 m_akPoints[30];         // +0x0c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Pool_00656b00
{
    int m_ai00[2];
    Chunk_00656b00* m_pChunks;     // +0x08, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct List_00656b00
{
    Pool_00656b00* m_pPool;        // +0x00, src: GUESS (confidence: low)
    unsigned int m_uiChunks;        // +0x04, src: GUESS (confidence: low)
    unsigned int m_uiFirst;         // +0x08, src: GUESS (confidence: low)
    unsigned int m_uiLast;          // +0x0c, src: GUESS (confidence: low)
};
// A place in the list.
// src: GUESS (confidence: low)
struct Iter_00656d20
{
    // src: GUESS (confidence: low)
    __forceinline Iter_00656d20& operator++()
    {
        ++m_uiPlace;
        if (m_uiPlace >= m_uiCount)
        {
            unsigned int uiNext = m_pList->m_pPool->m_pChunks[m_uiChunk].m_uiNext;
            m_uiPlace = 0;
            if (uiNext == 0xfffffff)
            {
                m_uiChunk = uiNext;
                m_uiCount = 0;
            }
            else
            {
                m_uiChunk = uiNext;
                m_uiCount = m_pList->m_pPool->m_pChunks[uiNext].m_uiCount;
            }
        }
        return *this;
    }
    // src: GUESS (confidence: low)
    __forceinline const Vector2* operator->() const { return &m_pList->m_pPool->m_pChunks[m_uiChunk].m_akPoints[m_uiPlace]; }

    List_00656b00* m_pList;        // +0x00, src: GUESS (confidence: low)
    unsigned int m_uiCount;         // +0x04, src: GUESS (confidence: low)
    unsigned int m_uiChunk;         // +0x08, src: GUESS (confidence: low)
    unsigned int m_uiPlace;         // +0x0c, src: GUESS (confidence: low)
};

// The quick division: one over the divisor is only estimated.
// src: GUESS (confidence: low)
__forceinline float QuickDivide_00656b00(float fTop, float fBottom)
{
    __m128 kBottom = _mm_load_ss(&fBottom);
    __m128 kTop = _mm_load_ss(&fTop);
    float fResult = fTop;
    _mm_store_ss(&fResult, _mm_mul_ss(_mm_rcp_ss(kBottom), kTop));
    return fResult;
}

// src: GUESS (confidence: low) [0x00656b00]
void AddMapTriangles_00656b00(Iter_00656d20 kPoint, unsigned int uiPoints, const unsigned short* pusIndices, unsigned int uiIndices, int iMode, bool bFlag)
{
    Vector3 kOffset;
    kOffset.x = g_pkRules_00636490->m_kOverlayOffset.x;
    kOffset.y = g_pkRules_00636490->m_kOverlayOffset.y;
    Vector2* pkMoved = (Vector2*)_alloca(uiPoints * sizeof(Vector2));
    for (unsigned int i = 0; i < uiPoints; ++i)
    {
        pkMoved[i].x = kPoint->x + kOffset.x;
        pkMoved[i].y = kPoint->y + kOffset.y;
        float fTop = 1.0f;
        pkMoved[i].y *= QuickDivide_00656b00(fTop, 0.866f);
        ++kPoint;
    }
    TriangleList_004de670 kList;
    kList.m_uiPoints = uiPoints;
    kList.m_uiTriangles = uiIndices / 3;
    kList.m_pkPoints = pkMoved;
    kList.m_pusIndices = pusIndices;
    g_kOverlay_004de670.AddTriangles(kList, iMode, bFlag);
}
