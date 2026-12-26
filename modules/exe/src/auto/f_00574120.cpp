// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Gives each face of a model the number of a plane it lies in, and adds the planes that are new.
#include <math.h>
#include <new>

struct Vec3_00574120
{
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    float m_fZ;  // src: GUESS (confidence: low)
};
struct Elem_00591ba0
{
    float m_fA;  // src: GUESS (confidence: low)
    float m_fB;  // src: GUESS (confidence: low)
    float m_fC;  // src: GUESS (confidence: low)
    float m_fD;  // src: GUESS (confidence: low)
};
// src: LIB [0x0080e7a2]
extern "C" Elem_00591ba0* __stdcall D3DXPlaneFromPoints(Elem_00591ba0* pOut, const Vec3_00574120* pV1,
                                                       const Vec3_00574120* pV2, const Vec3_00574120* pV3);
// src: LIB [0x0080e79c]
extern "C" Elem_00591ba0* __stdcall D3DXPlaneNormalize(Elem_00591ba0* pOut, const Elem_00591ba0* pP);

// FireWorks' growing array, only what this needs.
// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    struct FDefaultFastVectorAllocator
    {
    };

    // src: SDK
    T* m_pData;
    // src: SDK
    unsigned int m_uiCurrSize;
    // src: SDK
    unsigned int m_uiCurrMaxSize;
};
// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
          class FAST_VEC_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
class FFastVector : public BaseVector<T, bPODType>
{
public:
    // src: SDK
    void GrowSize(unsigned int uiFit);
    // src: GUESS (confidence: low)
    __forceinline void Append(const T& kItem)
    {
        if (this->m_uiCurrSize == this->m_uiCurrMaxSize)
            GrowSize(this->m_uiCurrMaxSize);
        new (&this->m_pData[this->m_uiCurrSize]) T(kItem);
        ++this->m_uiCurrSize;
    }
};

struct Points_00574120
{
    Vec3_00574120* m_akItems;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
};
struct Face_00574120
{
    unsigned int m_auiPoints[3];  // src: GUESS (confidence: low)
    unsigned int m_uiPlane;  // src: GUESS (confidence: low)
    int m_ai10[3];
};
struct Faces_00574120
{
    Face_00574120* m_akItems;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
};

class Model_00578e90
{
public:
    // src: GUESS (confidence: low) [0x00574120]
    void FindPlanes(const Points_00574120* pkPoints, float fSameWay, float fSamePlace, Faces_00574120* pkFaces,
                    FFastVector<Elem_00591ba0, true, 0x2e, 0>* pkPlanes);
};

void Model_00578e90::FindPlanes(const Points_00574120* pkPoints, float fSameWay, float fSamePlace,
                                Faces_00574120* pkFaces,
                                FFastVector<Elem_00591ba0, true, 0x2e, 0>* pkPlanes)
{
    const unsigned int uiFaces = pkFaces->m_uiCount;
    for (unsigned int ui = 0; ui < uiFaces; ++ui)
    {
        Face_00574120& kFace = pkFaces->m_akItems[ui];
        Elem_00591ba0 kPlane;
        D3DXPlaneFromPoints(&kPlane, &pkPoints->m_akItems[kFace.m_auiPoints[0]],
            &pkPoints->m_akItems[kFace.m_auiPoints[1]],
                            &pkPoints->m_akItems[kFace.m_auiPoints[2]]);
        D3DXPlaneNormalize(&kPlane, &kPlane);
        kFace.m_uiPlane = pkPlanes->m_uiCurrSize;
        for (unsigned int uj = 0; uj < pkPlanes->m_uiCurrSize; ++uj)
        {
            const Elem_00591ba0& kOld = pkPlanes->m_pData[uj];
            const float fDot = kPlane.m_fA * kOld.m_fA + kPlane.m_fB * kOld.m_fB + kPlane.m_fC * kOld.m_fC;
            if (fDot > fSameWay &&
                fabs(kPlane.m_fD - kOld.m_fD) < fSamePlace)
            {
                kFace.m_uiPlane = uj;
                break;
            }
        }
        if (kFace.m_uiPlane == pkPlanes->m_uiCurrSize)
            pkPlanes->Append(kPlane);
    }
}
