// c5d-cflags: -/EHsc -/GL
// Works out how the model's bones stand, starting from no pose at all.
#include <xmmintrin.h>
#include <string.h>
// src: GUESS (confidence: low)
class Model_004f5b80
{
public:
    // src: GUESS (confidence: low) [0x00850e30]
    int GetPose();
    // src: GUESS (confidence: low) [0x00850e10]
    int GetBones();
    // src: GUESS (confidence: low) [0x007970c0]
    int GetBoneCount();
    // src: GUESS (confidence: low) [0x00862dc0]
    int GetBoneNames();
    // src: GUESS (confidence: low) [0x00850d90]
    struct Mesh_004f5b80* GetMesh();
    // src: GUESS (confidence: low) [0x00850d70]
    int GetSkeleton();
    // src: GUESS (confidence: low) [0x00850e50]
    int GetItems();
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Bone_004f5b80
{
    char m_ac00[0xb0];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Mesh_004f5b80
{
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    Bone_004f5b80* m_pkBones;  // src: GUESS (confidence: low)
    int m_i0c;  // src: GUESS (confidence: low)
    int m_iBones;  // src: GUESS (confidence: low)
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
class Clip_004f2750
{
public:
    // src: GUESS (confidence: low) [0x004f2750]
    void Apply(int iNames, int iBones, int iPoses, float fTime, int iPose);
    __forceinline void Update(Model_004f5b80* pkModel)
    {
        Apply(pkModel->GetBoneNames(), pkModel->GetBoneCount(), pkModel->GetBones(), m_fTime, pkModel->GetPose());
    }
    int m_i00;  // src: GUESS (confidence: low)
    float m_fTime;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Pose_004f4440
{
public:
    // src: GUESS (confidence: low) [0x004f4440]
    void Mix(int iFirst, Mesh_004f5b80* pkMesh, void* pOut);
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Mesh_0084b3f0;
// src: GUESS (confidence: low)
class Blend_0084b670
{
public:
    // src: GUESS (confidence: low) [0x0084b670]
    void Finish(const Mesh_0084b3f0* pkPart, unsigned int uiParts, const int* aiModels, int iItems, int iSkeleton,
                Mesh_004f5b80* pkMesh, void* pOut);
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Animator_004f5b80
{
public:
    // src: GUESS (confidence: low) [0x004f5b80]
    void Update(Model_004f5b80* pkModel);
    char m_ac000[0x200];  // src: GUESS (confidence: low)
    Clip_004f2750 m_kClip;  // src: GUESS (confidence: low)
    Pose_004f4440 m_kPose;  // src: GUESS (confidence: low)
    Blend_0084b670 m_kBlend;  // src: GUESS (confidence: low)
};

void Animator_004f5b80::Update(Model_004f5b80* pkModel)
{
    memset(m_ac000, 0, sizeof(m_ac000));
    m_kClip.Update(pkModel);
    Prefetch_004f5b80(pkModel->GetMesh(), 1);
    Prefetch_004f5b80(pkModel->GetMesh()->m_pkBones, pkModel->GetMesh()->m_iBones);
    m_kPose.Mix(0, pkModel->GetMesh(), this);
    m_kBlend.Finish((const Mesh_0084b3f0*)pkModel->GetBoneNames(), pkModel->GetBoneCount(),
        (const int*)pkModel->GetBones(), pkModel->GetItems(),
        pkModel->GetSkeleton(), pkModel->GetMesh(), this);
}
