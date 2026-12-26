// c5d-cflags: -/EHsc -/GL
// Works out how the model's bones stand at the animator's time, after asking the processor to fetch what that takes.
#include <xmmintrin.h>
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
    class Items_004dcdd0* m_pkItems;  // src: GUESS (confidence: low)
};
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
struct Matrix_004dcdd0
{
    float m_af00[16];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline void PrefetchBytes_004dcdd0(const void* pData, unsigned int uiBytes)
{
    const char* pcData = (const char*)pData;
    unsigned int uiLines = (uiBytes + 63) / 64;
    for (unsigned int i = 0; i < uiLines; ++i)
    {
        _mm_prefetch(pcData, _MM_HINT_T0);
        pcData += 64;
    }
}
// src: GUESS (confidence: low)
struct Mesh_0084b3f0;
// src: GUESS (confidence: low)
struct Pose_0084b670;
// src: GUESS (confidence: low)
struct Entry_004da7a0;
// src: GUESS (confidence: low)
class Animator_004dcdd0
{
public:
    // src: GUESS (confidence: low) [0x004dcdd0]
    void Update(Model_004f5b80* pkModel, void* pOut);
    // src: GUESS (confidence: low) [0x004db270]
    void Finish(const Mesh_0084b3f0* pkPart, unsigned int uiParts, float fTime, Entry_004da7a0* pkEntries, int iItems,
                int iRows, Mesh_004f5b80* pkMesh, Pose_0084b670* akPoses);
    int m_ai00[3];  // src: GUESS (confidence: low)
    float m_fTime;  // src: GUESS (confidence: low)
};

void Animator_004dcdd0::Update(Model_004f5b80* pkModel, void* pOut)
{
    Prefetch_004f5b80(pkModel->GetMesh(), 1);
    PrefetchBytes_004dcdd0((const void*)pkModel->GetBoneNames(), pkModel->GetBoneCount() * 64);
    Prefetch_004f5b80(pkModel->GetMesh()->m_pkBones, pkModel->GetMesh()->m_iBones);
    Finish((const Mesh_0084b3f0*)pkModel->GetBoneNames(), pkModel->GetBoneCount(), m_fTime,
        (Entry_004da7a0*)pkModel->m_pkItems->GetItem(0), pkModel->GetItems(), pkModel->GetSkeleton(),
        pkModel->GetMesh(), (Pose_0084b670*)pOut);
}
