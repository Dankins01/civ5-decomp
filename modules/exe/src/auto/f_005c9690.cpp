// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// Draws a mesh's parts that carry one of the given layer flags into the overlay: transforms the
// points of each part and hands its triangles over as a flat 2D triangle list.
#include <new>

// src: SDK
struct D3DXMATRIX;
// src: SDK
struct D3DXVECTOR3_005c9690
{
    // src: SDK
    __forceinline D3DXVECTOR3_005c9690(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    float x, y, z;
};
// src: SDK
struct D3DXVECTOR4_005c9690
{
    // src: SDK
    __forceinline D3DXVECTOR4_005c9690(float fX, float fY, float fZ, float fW) : x(fX), y(fY), z(fZ), w(fW) {}
    float x, y, z, w;
};
// src: SDK [0x0080e778]
extern "C" D3DXVECTOR4_005c9690* __stdcall D3DXVec3Transform(D3DXVECTOR4_005c9690* pOut, const D3DXVECTOR3_005c9690* pV, const D3DXMATRIX* pM);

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
typedef FFastVector<Elem_004db5a0, false, 0x2b, 0x104, TempHeapAllocator_0050cdf0> PointVector_005c9690;

// A flat list of triangles, passed by value.
// src: GUESS (confidence: low)
struct TriangleList_005c9690
{
    // src: GUESS (confidence: low)
    __forceinline TriangleList_005c9690(unsigned int uiPoints, unsigned int uiTriangles, const Elem_004db5a0* pkPoints, const unsigned short* pusIndices)
        : m_uiPoints(uiPoints), m_uiTriangles(uiTriangles), m_pkPoints(pkPoints), m_pusIndices(pusIndices)
    {
    }
    // src: GUESS (confidence: low)
    __forceinline TriangleList_005c9690() {}
    unsigned int m_uiPoints;
    unsigned int m_uiTriangles;
    const Elem_004db5a0* m_pkPoints;
    const unsigned short* m_pusIndices;
};
// src: GUESS (confidence: low)
class Overlay_005c9690
{
public:
    // src: GUESS (confidence: low) [0x0062afd0]
    void AddTriangles(TriangleList_005c9690 kList, int iMode, bool bFlag);
};
// src: GUESS (confidence: low) [0x00a348ec]
extern Overlay_005c9690 g_kOverlay_005c9690;

// src: GUESS (confidence: low)
struct Part_005c9690
{
    unsigned int m_uiFirstPoint;    // +0x00
    unsigned int m_uiFirstIndex;    // +0x04
    unsigned short m_usPoints;      // +0x08
    unsigned short m_usIndices;     // +0x0a
    unsigned char m_ucType;         // +0x0c
    unsigned char m_ucLayers;       // +0x0d
    char m_ac0e[0x12];
};
// src: GUESS (confidence: low)
struct Point_005c9690
{
    float m_fX;
    float m_fY;
    float m_afRest[2];
};
// src: GUESS (confidence: low)
struct Mesh_005c9690
{
    char m_ac00[0x158];
    unsigned short m_usFirstPart;   // +0x158
    unsigned short m_usParts;       // +0x15a
};
// src: GUESS (confidence: low)
template <class T> struct Array_005c9690
{
    T* m_pData;
};
// src: GUESS (confidence: low)
struct Model_005c9690
{
    Mesh_005c9690 m_akMeshes[17];  // +0x0
    char m_acMeshEnd[0x28];
    unsigned int m_uiMaxPoints;  // +0x1744
    char m_ac1748[0x2c];
    Array_005c9690<Part_005c9690>* m_pkParts;  // +0x1774
    Array_005c9690<Point_005c9690>* m_pkPoints;  // +0x1778
    Array_005c9690<unsigned short>* m_pkIndices;  // +0x177c
};

// src: GUESS (confidence: low) [0x005c9690]
void DrawMeshOverlay_005c9690(const Model_005c9690* pModel, int iMesh, const D3DXMATRIX* pkTransform, unsigned char ucLayers, PointVector_005c9690& kPoints)
{
    if (pModel->m_uiMaxPoints > kPoints.m_uiCurrMaxSize)
        kPoints.SetSize(pModel->m_uiMaxPoints);
    kPoints.m_uiCurrSize = 0;
    D3DXVECTOR3_005c9690 kPoint(0.0f, 0.0f, 0.0f);
    D3DXVECTOR4_005c9690 kOut(0.0f, 0.0f, 0.0f, 1.0f);
    const Mesh_005c9690* pkMesh = &pModel->m_akMeshes[iMesh];
    for (unsigned int i = 0; i < pkMesh->m_usParts; ++i)
    {
        const Part_005c9690& kTest = pModel->m_pkParts->m_pData[pModel->m_akMeshes[iMesh].m_usFirstPart + i];
        if (kTest.m_ucLayers & ucLayers)
        {
            const Part_005c9690& kPart = pModel->m_pkParts->m_pData[pModel->m_akMeshes[iMesh].m_usFirstPart + i];
            const Point_005c9690* pkPoint = &pModel->m_pkPoints->m_pData[kPart.m_uiFirstPoint];
            for (unsigned int j = 0; j < kPart.m_usPoints; ++j, ++pkPoint)
            {
                kPoint.x = pkPoint->m_fX;
                kPoint.y = pkPoint->m_fY;
                D3DXVec3Transform(&kOut, &kPoint, pkTransform);
                if (kPart.m_ucType == 3)
                    kPoints.push_back(Elem_004db5a0(kOut.x, kOut.y));
            }
            if (kPart.m_ucType == 3)
            {
                TriangleList_005c9690 kList;
                kList.m_pkPoints = kPoints.m_pData;
                kList.m_uiPoints = kPoints.m_uiCurrSize;
                kList.m_pusIndices = &pModel->m_pkIndices->m_pData[pModel->m_pkParts->m_pData[pModel->m_akMeshes[iMesh].m_usFirstPart + i].m_uiFirstIndex];
                kList.m_uiTriangles = kPart.m_usIndices / 3;
                g_kOverlay_005c9690.AddTriangles(kList, 2, false);
                kPoints.m_uiCurrSize = 0;
            }
        }
    }
}
