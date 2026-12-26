// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE +/GS-
// Places a mesh's flat parts that carry one of the given layer flags on the terrain: transforms the
// points of each part, then cuts trees out with it (type 3) or adds it as a decal and stores the
// decal's handle. Empty parts only get a message that nothing prints.
#include <stdio.h>
#include <string.h>
#include <new>

// src: SDK
struct D3DXMATRIX;
// src: SDK
struct D3DXVECTOR3_004e7d90
{
    // src: SDK
    __forceinline D3DXVECTOR3_004e7d90(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    float x, y, z;
};
// src: SDK
struct D3DXVECTOR4_004e7d90
{
    // src: SDK
    __forceinline D3DXVECTOR4_004e7d90(float fX, float fY, float fZ, float fW) : x(fX), y(fY), z(fZ), w(fW) {}
    float x, y, z, w;
};
// src: SDK [0x0080e778]
extern "C" D3DXVECTOR4_004e7d90* __stdcall D3DXVec3Transform(D3DXVECTOR4_004e7d90* pOut, const D3DXVECTOR3_004e7d90* pV, const D3DXMATRIX* pM);

// src: GUESS (confidence: medium)
struct TempHeapAllocator_0050cdf0;
// FireWorks container pieces (FFastVector.h), only what this needs.
// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID, class FAST_VEC_ALLOC>
class FFastVector
{
public:
    // src: SDK [0x004db5a0]
    void GrowSize(unsigned int uiFit);
    // src: SDK [0x004db6e0]
    void SetSize(unsigned int uiSize);
    // src: SDK
    __forceinline void push_back(const T& kElement)
    {
        if (m_uiCurrSize == m_uiCurrMaxSize)
            GrowSize(m_uiCurrMaxSize);
        new ((void*)&m_pData[m_uiCurrSize]) T(kElement);
        ++m_uiCurrSize;
    }
    T* m_pData;
    unsigned int m_uiCurrSize;
    unsigned int m_uiCurrMaxSize;
};
// src: GUESS (confidence: low)
struct Elem_004db5a0
{
    // src: GUESS (confidence: low)
    __forceinline Elem_004db5a0(float fX, float fY) : m_fX(fX), m_fY(fY) {}
    // src: GUESS (confidence: low)
    __forceinline Elem_004db5a0(const Elem_004db5a0& kOther) : m_fX(kOther.m_fX), m_fY(kOther.m_fY) {}
    float m_fX;
    float m_fY;
};
typedef FFastVector<Elem_004db5a0, false, 0x2b, 0x104, TempHeapAllocator_0050cdf0> PointVector_004e7d90;

// src: GUESS (confidence: low)
struct Vector2_004e7d90
{
    // src: GUESS (confidence: low)
    __forceinline Vector2_004e7d90() {}
    // src: GUESS (confidence: low)
    __forceinline Vector2_004e7d90(float fX, float fY) : x(fX), y(fY) {}
    float x, y;
};
// src: GUESS (confidence: low)
struct Vector3_004e7d90
{
    float x, y, z;
};
// A decal corner: place and texture coordinates.
// src: GUESS (confidence: low)
struct Elem_004e7d90
{
    // src: GUESS (confidence: low)
    __forceinline Elem_004e7d90(const Vector2_004e7d90& kPos, const Vector2_004e7d90& kTexture) : m_kPos(kPos), m_kTexture(kTexture) {}
    // src: GUESS (confidence: low)
    __forceinline Elem_004e7d90(const Elem_004e7d90& kOther)
    {
        m_kPos.x = kOther.m_kPos.x;
        m_kPos.y = kOther.m_kPos.y;
        m_kTexture.x = kOther.m_kTexture.x;
        m_kTexture.y = kOther.m_kTexture.y;
    }
    Vector2_004e7d90 m_kPos;
    Vector2_004e7d90 m_kTexture;
};
// src: GUESS (confidence: low)
struct VectorAllocator_004e7d90;
typedef FFastVector<Elem_004e7d90, true, 0x2b, 0x104, VectorAllocator_004e7d90> DecalVector_004e7d90;

// A decal's triangles.
// src: GUESS (confidence: low)
struct DecalList_004e7d90
{
    // src: GUESS (confidence: low)
    __forceinline DecalList_004e7d90(unsigned int uiPoints, unsigned int uiTriangles, const Elem_004e7d90* pkPoints, const unsigned short* pusIndices)
        : m_uiPoints(uiPoints), m_uiTriangles(uiTriangles), m_pkPoints(pkPoints), m_pusIndices(pusIndices)
    {
    }
    unsigned int m_uiPoints;
    unsigned int m_uiTriangles;
    const Elem_004e7d90* m_pkPoints;
    const unsigned short* m_pusIndices;
};

// src: GUESS (confidence: low)
struct DecalInfo_004e7d90
{
    float m_fHeight;
    Vector3_004e7d90 m_kColor;
};
// src: GUESS (confidence: low)
class Terrain_004e7d90
{
public:
    // src: GUESS (confidence: low) [0x00514ce0]
    int AddDecal(const DecalInfo_004e7d90* pkInfo, const Elem_004e7d90* pkPoints, unsigned int uiPoints, const unsigned short* pusIndices, unsigned int uiTriangles, bool bFlag);
};
// src: GUESS (confidence: low) [0x00b9bb90]
extern Terrain_004e7d90 g_kTerrain_004e7d90;

// The file name at the end of a path.
// src: GUESS (confidence: low)
static __forceinline const char* GetFileName_004e7d90(const char* szPath)
{
    const char* szName = strrchr(szPath, '\\');
    if (!szName)
        szName = strrchr(szPath, '//');
    if (!szName)
        return szPath;
    return szName + 1;
}

// A flat list of triangles, passed by value.
// src: GUESS (confidence: low)
struct TriangleList_004e7d90
{
    unsigned int m_uiPoints;
    unsigned int m_uiTriangles;
    const Elem_004db5a0* m_pkPoints;
    const unsigned short* m_pusIndices;
};
// src: GUESS (confidence: low)
class Overlay_004e7d90
{
public:
    // src: GUESS (confidence: low) [0x0062afd0]
    void AddTriangles(TriangleList_004e7d90 kList, int iMode, bool bFlag);
};
// src: GUESS (confidence: low) [0x00a348ec]
extern Overlay_004e7d90 g_kOverlay_004e7d90;

// src: GUESS (confidence: low)
struct Part_004e7d90
{
    unsigned int m_uiFirstPoint;    // +0x00
    unsigned int m_uiFirstIndex;    // +0x04
    unsigned short m_usPoints;      // +0x08
    unsigned short m_usIndices;     // +0x0a
    unsigned char m_ucType;         // +0x0c
    unsigned char m_ucLayers;       // +0x0d
    char m_ac0e[2];
    float m_fHeight;                // +0x10
    Vector3_004e7d90 m_kColor;      // +0x14
};
// src: GUESS (confidence: low)
struct Point_004e7d90
{
    float m_fX;
    float m_fY;
    Vector2_004e7d90 m_kTexture;
};
// src: GUESS (confidence: low)
struct Mesh_004e7d90
{
    char m_ac00[0x158];
    unsigned short m_usFirstPart;   // +0x158
    unsigned short m_usParts;       // +0x15a
};
// src: GUESS (confidence: low)
template <class T> struct Array_004e7d90
{
    T* m_pData;
};
// src: GUESS (confidence: low)
struct Model_004e7d90
{
    char m_ac0000[0xfa];
    char m_szName[0x106];  // +0xfa
    Mesh_004e7d90 m_akMeshes[8];  // +0x200
    char m_acMeshEnd[0x4];
    unsigned int m_uiMaxPoints;  // +0xce4
    Array_004e7d90<Part_004e7d90>* m_pkParts;  // +0xce8
    Array_004e7d90<Point_004e7d90>* m_pkPoints;  // +0xcec
    Array_004e7d90<unsigned short>* m_pkIndices;  // +0xcf0
};

// "Tree cut surface with zero vertices or indices detected in asset %s."
// src: EXE [0x009512f0]
extern const char g_szTreeCut_004e7d90[];
// "Decal surface with zero vertices or indices detected in asset %s."
// src: EXE [0x00951338]
extern const char g_szDecal_004e7d90[];

// src: GUESS (confidence: low) [0x004e7d90]
void PlaceMeshDecals_004e7d90(const Model_004e7d90* pModel, int iMesh, int* piHandles, int, int* piNumHandles, const D3DXMATRIX* pkTransform, unsigned char ucLayers, DecalVector_004e7d90& kDecal, PointVector_004e7d90& kPoints)
{
    if (pModel->m_uiMaxPoints > kPoints.m_uiCurrMaxSize)
        kPoints.SetSize(pModel->m_uiMaxPoints);
    kPoints.m_uiCurrSize = 0;
    if (pModel->m_uiMaxPoints > kDecal.m_uiCurrMaxSize)
        kDecal.SetSize(pModel->m_uiMaxPoints);
    kDecal.m_uiCurrSize = 0;
    D3DXVECTOR3_004e7d90 kPoint(0.0f, 0.0f, 0.0f);
    D3DXVECTOR4_004e7d90 kOut(0.0f, 0.0f, 0.0f, 1.0f);
    const Mesh_004e7d90* pkMesh = &pModel->m_akMeshes[iMesh];
    for (unsigned int i = 0; i < pkMesh->m_usParts; ++i)
    {
        if (!piHandles)
            return;
        DecalInfo_004e7d90 kInfo;
        const Part_004e7d90& kPart = pModel->m_pkParts->m_pData[pModel->m_akMeshes[iMesh].m_usFirstPart + i];
        kInfo.m_fHeight = kPart.m_fHeight;
        if (kPart.m_ucLayers & ucLayers)
        {
            const Point_004e7d90* pkPoint = &pModel->m_pkPoints->m_pData[pModel->m_pkParts->m_pData[pModel->m_akMeshes[iMesh].m_usFirstPart + i].m_uiFirstPoint];
            for (unsigned int j = 0; j < kPart.m_usPoints; ++j, ++pkPoint)
            {
                kPoint.x = pkPoint->m_fX;
                kPoint.y = pkPoint->m_fY;
                D3DXVec3Transform(&kOut, &kPoint, pkTransform);
                if (kPart.m_ucType == 3)
                    kPoints.push_back(Elem_004db5a0(kOut.x, kOut.y));
                else
                    kDecal.push_back(Elem_004e7d90(Vector2_004e7d90(kOut.x, kOut.y), pkPoint->m_kTexture));
            }
            if (kPart.m_ucType == 3)
            {
                TriangleList_004e7d90 kList;
                kList.m_pkPoints = kPoints.m_pData;
                kList.m_uiPoints = kPoints.m_uiCurrSize;
                kList.m_pusIndices = &pModel->m_pkIndices->m_pData[pModel->m_pkParts->m_pData[pModel->m_akMeshes[iMesh].m_usFirstPart + i].m_uiFirstIndex];
                kList.m_uiTriangles = kPart.m_usIndices / 3;
                if (kList.m_pkPoints && kList.m_uiPoints && kList.m_pusIndices && kList.m_uiTriangles)
                {
                    g_kOverlay_004e7d90.AddTriangles(kList, 2, true);
                }
                else
                {
                    char szMessage[256];
                    sprintf(szMessage, g_szTreeCut_004e7d90, GetFileName_004e7d90(pModel->m_szName));
                }
                kPoints.m_uiCurrSize = 0;
            }
            else
            {
                kInfo.m_kColor = kPart.m_kColor;
                if (kDecal.m_uiCurrSize && &pModel->m_pkIndices->m_pData[pModel->m_pkParts->m_pData[pModel->m_akMeshes[iMesh].m_usFirstPart + i].m_uiFirstIndex] && kPart.m_usIndices / 3)
                {
                    DecalList_004e7d90 kList(kDecal.m_uiCurrSize, kPart.m_usIndices / 3, kDecal.m_pData, &pModel->m_pkIndices->m_pData[pModel->m_pkParts->m_pData[pModel->m_akMeshes[iMesh].m_usFirstPart + i].m_uiFirstIndex]);
                    int iHandle = g_kTerrain_004e7d90.AddDecal(&kInfo, kList.m_pkPoints, kList.m_uiPoints, kList.m_pusIndices, kList.m_uiTriangles, kPart.m_ucType == 2);
                    piHandles[(*piNumHandles)++] = iHandle;
                }
                else
                {
                    char szMessage[256];
                    sprintf(szMessage, g_szDecal_004e7d90, GetFileName_004e7d90(pModel->m_szName));
                }
                kDecal.m_uiCurrSize = 0;
            }
        }
    }
}
