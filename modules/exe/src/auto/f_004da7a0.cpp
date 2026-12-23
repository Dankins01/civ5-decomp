// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// Works out where an attached model stands: from the pose of the model that carries it, or from its position.

// src: GUESS (confidence: low)
struct Matrix_004da7a0
{
    float m_aafCells[4][4];
};
// src: SDK [0x0080e73c]
extern "C" Matrix_004da7a0* __stdcall D3DXMatrixMultiply(Matrix_004da7a0* pOut, const Matrix_004da7a0* pA, const Matrix_004da7a0* pB);
// src: GUESS (confidence: low)
struct Skeleton_004da7a0
{
    const char* m_szName;
    int m_iBones;                // +0x04
};
// src: GUESS (confidence: low)
struct Model_004da7a0
{
    int m_i00;
    Skeleton_004da7a0* m_pSkeleton;    // +0x04
};
// src: GUESS (confidence: low)
struct Source_004da7a0
{
    Model_004da7a0* m_pModel;
};
// src: GUESS (confidence: low)
struct Entry_004da7a0
{
    char m_ac00[0x1c];
    int m_iActive;               // +0x1c
    int m_ai20[2];
    Source_004da7a0* m_pSource;        // +0x28
    int m_ai2c[2];
};
struct Work_004da7a0;
struct World_004da7a0;
// src: GUESS (confidence: low)
struct Pose_004da7a0
{
    Work_004da7a0* m_pLocal;
    World_004da7a0* m_pWorld;
};
// src: GUESS (confidence: low)
struct Object_004da7a0
{
    Matrix_004da7a0 m_kPosition;
    Matrix_004da7a0 m_kWorld;          // +0x40
    char m_ac80[8];
    unsigned short m_usEntry;    // +0x88
    unsigned short m_usBone;     // +0x8a
};
// src: GUESS (confidence: low) [0x0091fe60]
Work_004da7a0* CreateWork_004da7a0(void* pMemory, int iBones);
// src: GUESS (confidence: low) [0x0091f730]
void BuildWorld_004da7a0(const Skeleton_004da7a0* pSkeleton, int iFirst, int iCount, const Work_004da7a0* pLocal, const Matrix_004da7a0* pOffset, World_004da7a0* pWorld);
// src: GUESS (confidence: low) [0x0091f9b0]
void FreeWork_004da7a0(void* pMemory);
// src: GUESS (confidence: low) [0x0091efe0]
const Matrix_004da7a0* GetBone_004da7a0(const World_004da7a0* pWorld, int iBone);
// src: GUESS (confidence: low)
class Sampler_004da7a0
{
public:
    // src: GUESS (confidence: low) [0x004da690]
    void Sample(Entry_004da7a0* pEntry);
    // src: GUESS (confidence: low)
    __forceinline void Run(Work_004da7a0* pLocal, Entry_004da7a0* pEntry)
    {
        m_pLocal = pLocal;
        Sample(pEntry);
    }
    Work_004da7a0* m_pLocal;
};
// src: GUESS (confidence: low)
class Animator_004da7a0
{
public:
    // src: GUESS (confidence: low) [0x004da7a0]
    void UpdateAttached(Object_004da7a0* pObject, const Object_004da7a0* pParent, Pose_004da7a0* pPoses);
    Entry_004da7a0* m_pEntries;
    int m_i04;
    void** m_apLocal;            // +0x08
    World_004da7a0** m_apWorld;        // +0x0c
    Sampler_004da7a0 m_kSampler;       // +0x10
};

void Animator_004da7a0::UpdateAttached(Object_004da7a0* pObject, const Object_004da7a0* pParent, Pose_004da7a0* pPoses)
{
    unsigned int uiEntry = pObject->m_usEntry;
    Entry_004da7a0* pEntry = &m_pEntries[uiEntry];
    Source_004da7a0* pSource = pEntry->m_pSource;
    Model_004da7a0* pModel;
    if (pEntry->m_iActive && pSource && (pModel = pSource->m_pModel) != 0)
    {
        if (!pPoses[uiEntry].m_pLocal)
        {
            Skeleton_004da7a0* pSkeleton = pModel->m_pSkeleton;
            Work_004da7a0* pLocal = CreateWork_004da7a0(m_apLocal[uiEntry], pSkeleton->m_iBones);
            const unsigned int uiAt = pObject->m_usEntry;
            pPoses[uiAt].m_pLocal = pLocal;
            pPoses[uiAt].m_pWorld = m_apWorld[uiAt];
            m_kSampler.Run(pLocal, pEntry);
            BuildWorld_004da7a0(pSkeleton, 0, pSkeleton->m_iBones, pPoses[pObject->m_usEntry].m_pLocal, &pParent->m_kWorld, pPoses[pObject->m_usEntry].m_pWorld);
            FreeWork_004da7a0(m_apLocal[pObject->m_usEntry]);
        }
        pObject->m_kWorld = *GetBone_004da7a0(pPoses[pObject->m_usEntry].m_pWorld, pObject->m_usBone);
    }
    else
    {
        Matrix_004da7a0 kWorld;
        D3DXMatrixMultiply(&kWorld, &pObject->m_kPosition, &pParent->m_kWorld);
        pObject->m_kWorld = kWorld;
    }
}
