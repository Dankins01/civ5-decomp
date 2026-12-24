// c5d-cflags: -/EHsc -/GL +/GS- -/arch:SSE2 +/arch:SSE
// Loads the pictures of the border shapes: the flat one, then one for each set of edges, which four turnings each use.
#include <stdlib.h>
#include <string.h>

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_0060b2e0();
// src: GUESS (confidence: low)
class String_0060b2e0
{
public:
    // src: GUESS (confidence: low)
    struct Header
    {
        int m_iCapacity;
        int m_iLength;
        short m_sRefs;
        short m_sNoFree;
    };

    // src: GUESS (confidence: low)
    __forceinline String_0060b2e0() { m_pszData = (char*)GetInitData_0060b2e0() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~String_0060b2e0() { Reset(); }
    // src: GUESS (confidence: low)
    __forceinline void Reset()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData_0060b2e0() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData_0060b2e0() + 0x0c;
    }
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int* piUnused);
    // src: GUESS (confidence: low)
    __forceinline void operator=(const char* szText) { Assign(szText ? strlen(szText) : 0, szText, 0); }

    // src: GUESS (confidence: low) [0x0045e5f0]
    void Insert(int iAt, int iLength, const char* szText, int iStart);
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((Header*)m_pszData - 1)->m_iLength; }
    // src: GUESS (confidence: low)
    __forceinline void operator+=(const char* szText) { Insert(GetLength(), szText ? strlen(szText) : 0, szText, 0); }
    char* m_pszData;
};
// Room for the characters of a short string.
// src: GUESS (confidence: low)
class ShortBuffer_0060b2e0
{
public:
    // src: GUESS (confidence: low) [0x00461890]
    ShortBuffer_0060b2e0(String_0060b2e0& kString);
    int m_ai[0x23];
};

// src: GUESS (confidence: low)
struct Matrix_0060b2e0
{
    float m_aaf[4][4];
};
// src: GUESS (confidence: low) [0x00c165e0]
extern Matrix_0060b2e0 g_kIdentity_0060b2e0;
// The turnings and mirrorings of a hex.
// src: GUESS (confidence: low) [0x00b20c90]
extern Matrix_0060b2e0 g_akTurns_0060b2e0[];
// src: SDK [0x0080e73c]
extern "C" Matrix_0060b2e0* __stdcall D3DXMatrixMultiply(Matrix_0060b2e0* pOut, const Matrix_0060b2e0* pA, const Matrix_0060b2e0* pB);
// src: GUESS (confidence: low) [0x0060a1c0]
unsigned char RotateEdgeMask_0060b2e0(unsigned char ucMask, int iSteps);
// src: GUESS (confidence: low) [0x0060a330]
unsigned char TransformEdgeMask_0060b2e0(unsigned char ucMask, int iTransform);
// The sets of edges that have a picture.
// src: GUESS (confidence: low) [0x009678c4]
extern const unsigned char g_aucEdges_0060b2e0[7];

// One turned shape, and the number of the picture it uses.
// src: GUESS (confidence: low)
struct Shape_0060b2e0
{
    // src: GUESS (confidence: low)
    __forceinline Shape_0060b2e0() {}
    // src: GUESS (confidence: low)
    __forceinline Shape_0060b2e0(const int& iPicture, unsigned char ucEdges, const Matrix_0060b2e0& kMatrix) : m_iPicture(iPicture), m_ucEdges(ucEdges), m_kMatrix(kMatrix) {}
    // src: GUESS (confidence: low)
    static __forceinline void* operator new(unsigned int uiSize, void* p) { return p; }
    int m_iPicture;
    unsigned char m_ucEdges;     // +0x04
    Matrix_0060b2e0 m_kMatrix;         // +0x08
};
// src: GUESS (confidence: low)
class Shapes_0060b2e0
{
public:
    // src: GUESS (confidence: low) [0x0060a570]
    void SetSize(unsigned int uiSize);
    // src: GUESS (confidence: low) [0x0060a740]
    void Grow(unsigned int uiSize);
    // src: GUESS (confidence: low) [0x0060ac70]
    unsigned int PushBack(const Shape_0060b2e0& kShape);
    // src: GUESS (confidence: low)
    __forceinline void Reserve(unsigned int uiSize)
    {
        if (uiSize > m_uiMax)
            SetSize(uiSize);
    }
    // src: GUESS (confidence: low)
    __forceinline void Add(const int& iPicture, const unsigned char& ucEdges, const Matrix_0060b2e0& kMatrix)
    {
        if (m_uiSize == m_uiMax)
            Grow(m_uiMax);
        new (&m_pkData[m_uiSize]) Shape_0060b2e0(iPicture, ucEdges, kMatrix);
        ++m_uiSize;
    }
    Shape_0060b2e0* m_pkData;
    unsigned int m_uiSize;
    unsigned int m_uiMax;
};
// src: GUESS (confidence: low)
struct Picture_0060b2e0
{
    int m_aaiRows[10][128];
};
// src: GUESS (confidence: low)
class Pictures_0060b2e0
{
public:
    // src: GUESS (confidence: low) [0x0060a610]
    void Grow(unsigned int uiSize);
    // src: GUESS (confidence: low)
    __forceinline Picture_0060b2e0* AddNew()
    {
        const unsigned int uiAt = m_uiSize;
        if (uiAt == m_uiMax)
            Grow(uiAt + 1);
        m_uiSize = uiAt + 1;
        return &m_pkData[uiAt];
    }
    Picture_0060b2e0* m_pkData;
    unsigned int m_uiSize;
    unsigned int m_uiMax;
};

// src: GUESS (confidence: low)
class Layout_0060b2e0
{
public:
    // src: GUESS (confidence: low) [0x000060b2e0]
    void LoadShapes();
    // src: GUESS (confidence: low) [0x0060a7e0]
    bool Read(const char* szFile, unsigned char* pucPixels);
    // src: GUESS (confidence: low) [0x0060ae60]
    bool Load(const char* szName, int* piRows);

    int m_ai00[7];
    Shapes_0060b2e0 m_kShapes;         // +0x1c
    int m_ai28[5];
    Pictures_0060b2e0 m_kPictures;     // +0x3c
    unsigned char m_aucBlend[1]; // +0x48
};

void Layout_0060b2e0::LoadShapes()
{
    Read("assets\\LayoutSystem\\TF_BLEND.dds", m_aucBlend);
    String_0060b2e0 strName;
    ShortBuffer_0060b2e0 kNameBuffer(strName);
    m_kShapes.Reserve(29);

    Matrix_0060b2e0 kCenter = g_kIdentity_0060b2e0;
    kCenter.m_aaf[3][0] = 64.0f;
    kCenter.m_aaf[3][1] = 64.0f;
    Shape_0060b2e0 kShape;
    kShape.m_kMatrix = kCenter;
    kShape.m_iPicture = m_kPictures.m_uiSize;
    Pictures_0060b2e0& kPictures = m_kPictures;
    if (Load("DF_flat", kPictures.AddNew()->m_aaiRows[0]))
        m_kShapes.PushBack(kShape);

    unsigned char aucTurns[4] = { 0, 2, 6, 9 };
    for (unsigned int ui = 1; ui < 7; ++ui)
    {
        strName = "DF_";
        const unsigned char ucEdges = RotateEdgeMask_0060b2e0(g_aucEdges_0060b2e0[ui], 5);
        for (unsigned int uiEdge = 0; uiEdge < 6; ++uiEdge)
        {
            if (g_aucEdges_0060b2e0[ui] & (1 << uiEdge))
            {
                char acNumber[16];
                memset(acNumber, 16, 10);
                strName += _itoa(uiEdge, acNumber, 10);
            }
        }
        kShape.m_iPicture = m_kPictures.m_uiSize;
        Pictures_0060b2e0& kList = m_kPictures;
        if (Load(strName.m_pszData, kList.AddNew()->m_aaiRows[0]))
        {
            for (unsigned int uiTurn = 0; uiTurn < 4; ++uiTurn)
            {
                const unsigned int uiTransform = aucTurns[uiTurn];
                kShape.m_ucEdges = TransformEdgeMask_0060b2e0(ucEdges, uiTransform);
                Matrix_0060b2e0 kTurned;
                D3DXMatrixMultiply(&kTurned, &g_akTurns_0060b2e0[uiTransform], &kCenter);
                m_kShapes.Add(kShape.m_iPicture, kShape.m_ucEdges, kTurned);
            }
        }
        else
            --kList.m_uiSize;
    }
}
