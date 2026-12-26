// c5d-cflags: -/EHsc -/GL
// Shows a leader's model as it stands at the scene's time.
#include <string.h>
#include <xmmintrin.h>
// src: GUESS (confidence: low)
class Items_004dcdd0
{
public:
    // src: GUESS (confidence: low) [0x0084d8d0]
    int GetItem(unsigned int uiItem);
};
// src: GUESS (confidence: low)
struct Bone_004f5b80
{
    char m_ac00[0xb0];
};
// src: GUESS (confidence: low)
struct Mesh_004f5b80
{
    int m_i00;
    int m_i04;
    Bone_004f5b80* m_pkBones;  // src: GUESS (confidence: low)
    int m_i0c;
    int m_iBones;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Model_004f5b80
{
public:
    // src: GUESS (confidence: low) [0x00850d90]
    Mesh_004f5b80* GetMesh();
    int m_i00;
    Items_004dcdd0* m_pkItems;  // src: GUESS (confidence: low)
};
// Asks the processor to fetch some memory early.
// src: GUESS (confidence: low)
template <class T> __forceinline void Prefetch_004f5b80(const T* pkData, int iCount)
{
    const char* pcData = (const char*)pkData;
    unsigned int uiLines = (iCount * sizeof(T) + 63) / 64;
    for (unsigned int i = 0; i < uiLines; ++i)
    {
        _mm_prefetch(pcData, _MM_HINT_T0);
        pcData += 64;
    }
}
// src: GUESS (confidence: low)
class Animator_004dcdd0
{
public:
    // src: GUESS (confidence: low) [0x004dcdd0]
    void Update(Model_004f5b80* pkModel, void* pOut);
    int m_i00;
    int m_iWorld;  // src: GUESS (confidence: low)
    int m_iLocal;  // src: GUESS (confidence: low)
    float m_fLast;  // src: GUESS (confidence: low)
    float m_fTime;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004da7a0]
void UpdateAttached_004dd2e0();
// src: GUESS (confidence: low)
class Poser_004dd2e0
{
public:
    __forceinline void Start(int iItem, void (*pfnAttached)(), float fTime, int iLocal, int iWorld)
    {
        m_iItem = iItem;
        m_pfnAttached = pfnAttached;
        m_fTime = fTime;
        m_iLocal = iLocal;
        m_iWorld = iWorld;
    }  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low) [0x004dc9f0]
    void Pose(int iFirst, Mesh_004f5b80* pkMesh, void* pOut);
    int m_iItem;  // src: GUESS (confidence: low)
    void (*m_pfnAttached)();  // src: GUESS (confidence: low)
    int m_iLocal;  // src: GUESS (confidence: low)
    int m_iWorld;  // src: GUESS (confidence: low)
    int m_i10;
    float m_fTime;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Scene_005ca8f0
{
public:
    // src: GUESS (confidence: low) [0x004dd2e0]
    void SetSkeleton(struct Skeleton_005ca8f0* pSkeleton);
    char m_ac000[0x204];
    Poser_004dd2e0 m_kPoser;      // +0x204, src: GUESS (confidence: low)
    char m_ac21c[0xc];
    float m_fScale;               // +0x228, src: GUESS (confidence: low)
    Animator_004dcdd0 m_kAnimator;  // +0x22c, src: GUESS (confidence: low)
};
void Scene_005ca8f0::SetSkeleton(Skeleton_005ca8f0* pSkeleton)
{
    Model_004f5b80* pkModel = (Model_004f5b80*)pSkeleton;
    memset(m_ac000, 0, 0x200);
    m_kPoser.Start(pkModel->m_pkItems->GetItem(0), UpdateAttached_004dd2e0, m_kAnimator.m_fTime, m_kAnimator.m_iLocal,
        m_kAnimator.m_iWorld);
    m_kAnimator.m_fLast = m_kAnimator.m_fTime;
    Prefetch_004f5b80(pkModel->GetMesh(), 1);
    Prefetch_004f5b80(pkModel->GetMesh()->m_pkBones, pkModel->GetMesh()->m_iBones);
    m_kPoser.Pose(0, pkModel->GetMesh(), this);
    m_kAnimator.Update(pkModel, this);
}
