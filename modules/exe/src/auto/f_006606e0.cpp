// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Adds one of the set's shapes to the geometry being gathered: its points scaled, turned and moved into place, then its triangles.
#include <new>

// src: SDK
struct D3DXMATRIX_006606e0
{
    float m[4][4];
};
// src: GUESS (confidence: low)
struct Vec3_006606e0
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_006606e0() {}
    // src: GUESS (confidence: low)
    __forceinline Vec3_006606e0(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    // src: GUESS (confidence: low)
    __forceinline Vec3_006606e0(const Vec3_006606e0& kOther) : x(kOther.x), y(kOther.y), z(kOther.z) {}
    float x, y, z;
};
// src: SDK
struct D3DXVECTOR4_006606e0
{
    float x, y, z, w;
};
// src: SDK [0x0080e73c]
extern "C" D3DXMATRIX_006606e0* __stdcall D3DXMatrixMultiply(D3DXMATRIX_006606e0* pOut, const D3DXMATRIX_006606e0* pM1, const D3DXMATRIX_006606e0* pM2);
// src: SDK [0x0080e772]
extern "C" D3DXMATRIX_006606e0* __stdcall D3DXMatrixScaling(D3DXMATRIX_006606e0* pOut, float sx, float sy, float sz);
// src: SDK [0x0080e76c]
extern "C" D3DXMATRIX_006606e0* __stdcall D3DXMatrixTranslation(D3DXMATRIX_006606e0* pOut, float x, float y, float z);
// src: SDK [0x0080e736]
extern "C" D3DXMATRIX_006606e0* __stdcall D3DXMatrixRotationZ(D3DXMATRIX_006606e0* pOut, float fAngle);
// src: SDK [0x0080e778]
extern "C" D3DXVECTOR4_006606e0* __stdcall D3DXVec3Transform(D3DXVECTOR4_006606e0* pOut, const Vec3_006606e0* pV, const D3DXMATRIX_006606e0* pM);

// src: GUESS (confidence: low)
struct TempHeapAllocator_0050cdf0;
// FireWorks container pieces (FFastVector.h), only what this needs.
// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID, class FAST_VEC_ALLOC>
class FFastVector
{
public:
    // src: SDK
    void GrowSize(unsigned int uiFit);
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
struct Point_006606e0
{
    Vec3_006606e0 m_kPosition;
    Vec3_006606e0 m_kNormal;
    float m_fU;
    float m_fV;
};
// src: GUESS (confidence: low)
struct Elem_0065f7e0
{
    // src: GUESS (confidence: low)
    __forceinline Elem_0065f7e0(const Elem_0065f7e0& kOther)
        : m_kPosition(kOther.m_kPosition), m_kNormal(kOther.m_kNormal), m_fU(kOther.m_fU), m_fV(kOther.m_fV)
    {
    }
    Vec3_006606e0 m_kPosition;
    Vec3_006606e0 m_kNormal;
    float m_fU;
    float m_fV;
};
// src: GUESS (confidence: low)
struct Elem_0065fa80
{
    // src: GUESS (confidence: low)
    __forceinline Elem_0065fa80(unsigned int uiIndex) : m_uiIndex(uiIndex) {}
    unsigned int m_uiIndex;
};
// src: GUESS (confidence: low)
struct Shape_006606e0
{
    unsigned int m_uiFirstPoint;
    unsigned int m_uiPoints;
    unsigned int m_uiFirstIndex;
    unsigned int m_uiTriangles;
};
// src: GUESS (confidence: low)
class ShapeSet_006606e0
{
public:
    // src: GUESS (confidence: low) [0x006606e0]
    void Add(const Shape_006606e0& kShape, const Vec3_006606e0& kPosition, float fAngle, float fScale);
    FFastVector<Elem_0065f7e0, true, 0x40, 0, TempHeapAllocator_0050cdf0> m_kPoints;     // +0x00
    FFastVector<Point_006606e0, true, 0x40, 0, TempHeapAllocator_0050cdf0> m_kFlatPoints; // +0x0c
    FFastVector<Point_006606e0, true, 0x40, 0, TempHeapAllocator_0050cdf0> m_kFlatIndices;
    FFastVector<Elem_0065fa80, true, 0x40, 0, TempHeapAllocator_0050cdf0> m_kIndices;    // +0x24
    char m_ac30[0xc0 - 0x30];
    Elem_0065f7e0* m_pkSourcePoints;     // +0xc0
    char m_acc4[0xcc - 0xc4];
    unsigned short* m_pusSourceIndices; // +0xcc
};

void ShapeSet_006606e0::Add(const Shape_006606e0& kShape, const Vec3_006606e0& kPosition, float fAngle, float fScale)
{
    D3DXMATRIX_006606e0 kTransform;
    D3DXMATRIX_006606e0 kStep;
    D3DXMatrixScaling(&kTransform, fScale, fScale, fScale);
    D3DXMatrixMultiply(&kTransform, &kTransform, D3DXMatrixRotationZ(&kStep, fAngle));
    D3DXMatrixMultiply(&kTransform, &kTransform, D3DXMatrixTranslation(&kStep, kPosition.x, kPosition.y, kPosition.z));
    D3DXMATRIX_006606e0 kRotation;
    D3DXMatrixRotationZ(&kRotation, fAngle);
    unsigned int uiFirst = m_kPoints.m_uiCurrSize;
    for (unsigned int i = 0; i < kShape.m_uiPoints; ++i)
        m_kPoints.push_back(m_pkSourcePoints[kShape.m_uiFirstPoint + i]);
    const unsigned int uiEnd = m_kPoints.m_uiCurrSize;
    for (unsigned int i = uiFirst; i < uiEnd; ++i)
    {
        D3DXVECTOR4_006606e0 kResult;
        Vec3_006606e0& kPoint = m_kPoints.m_pData[i].m_kPosition;
        D3DXVec3Transform(&kResult, &kPoint, &kTransform);
        kPoint = Vec3_006606e0(kResult.x, kResult.y, kResult.z);
        Vec3_006606e0& kNormal = m_kPoints.m_pData[i].m_kNormal;
        D3DXVec3Transform(&kResult, &kNormal, &kRotation);
        kNormal = Vec3_006606e0(kResult.x, kResult.y, kResult.z);
    }
    for (unsigned int i = 0; i < kShape.m_uiTriangles * 3; ++i)
        m_kIndices.push_back(m_pusSourceIndices[kShape.m_uiFirstIndex + i] + uiFirst);
}
