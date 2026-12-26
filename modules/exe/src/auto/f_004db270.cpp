// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Works out the poses of the skeletons that some mesh parts hang on, each once and at one time, and the parts' matrices for
// them.
struct Skeleton_004da7a0
{
    int m_i00;
    int m_iBones;
};
struct Work_004da7a0;
struct World_004da7a0;
struct Matrix_004da7a0
{
    float m[16];
};
// src: GUESS (confidence: low) [0x0091f730]
void BuildWorld_004da7a0(const Skeleton_004da7a0* pSkeleton, int iFirst, int iCount, const Work_004da7a0* pLocal,
                         const Matrix_004da7a0* pOffset, World_004da7a0* pWorld);

struct Mesh_0084b3f0
{
    char m_ac00[6];
    unsigned short m_usUnknown : 1;  // src: GUESS (confidence: low)
    unsigned short m_bRigid : 1;  // src: GUESS (confidence: low)
    unsigned short m_usUnknownB : 12;  // src: GUESS (confidence: low)
    unsigned short m_usLayout : 2;
    char m_ac08[8];
    int m_iBone;  // src: GUESS (confidence: low)
    char m_ac14[0x1c];
    unsigned short m_usLod;  // src: GUESS (confidence: low)
    unsigned short m_usBinding;  // src: GUESS (confidence: low)
    char m_ac34[0xc];
};
struct Bone_004f5b80
{
    char m_ac00[0x50];
    Matrix_004da7a0 m_kWorld;  // src: GUESS (confidence: low)
    int m_ai90[8];
};
struct Mesh_004f5b80
{
    int m_i00;
    int m_i04;
    Bone_004f5b80* m_pkBones;  // src: GUESS (confidence: low)
};
struct Unk_009bbce0;
struct Row_0084b3f0;
struct Pose_0084b670
{
    int m_iLocal;  // src: GUESS (confidence: low)
    int m_iWorld;  // src: GUESS (confidence: low)
};
class Blend_0084b670
{
public:
    // src: GUESS (confidence: low) [0x0084b3f0]
    int BuildMatrices(int iCurrent, const Mesh_0084b3f0* pkMesh, int iWorld, int iPose, Unk_009bbce0** apkBindings,
                      Row_0084b3f0* pkRows);
};
struct Model_004db270
{
    int m_i00;
    const Skeleton_004da7a0* m_pkSkeleton;  // src: GUESS (confidence: low)
};
struct Entry_004da7a0
{
    int m_ai00[7];
    int m_iActive;             // +0x1c, src: GUESS (confidence: low)
    int m_ai20[2];
    Model_004db270** m_ppModel;  // +0x28, src: GUESS (confidence: low)
    int m_ai2c[2];
};
class Class_008e6c80
{
public:
    // src: GUESS (confidence: low) [0x0084caa0]
    Class_008e6c80();
    int m_f0;  // src: GUESS (confidence: low)
    float m_f4;  // src: GUESS (confidence: low)
    int m_f8;  // src: GUESS (confidence: low)
    int m_fc;  // src: GUESS (confidence: low)
    int m_f10;  // src: GUESS (confidence: low)
};
class Sampler_004da7a0
{
public:
    // src: GUESS (confidence: low) [0x004da690]
    void Sample(Entry_004da7a0* pEntry);
};
class Sampler_004db270 : public Class_008e6c80
{
public:
    // src: GUESS (confidence: low)
    __forceinline Sampler_004db270(float fTime) { m_f4 = fTime; }
    // src: GUESS (confidence: low)
    __forceinline void Run(int iLocal, Entry_004da7a0* pkEntry)
    {
        m_f0 = iLocal;
        ((Sampler_004da7a0*)this)->Sample(pkEntry);
    }
};
class Animator_004dcdd0
{
public:
    // src: GUESS (confidence: low) [0x004db270]
    void Finish(const Mesh_0084b3f0* pkPart, unsigned int uiParts, float fTime, Entry_004da7a0* pkEntries,
                               int iItems, int iRows, Mesh_004f5b80* pkMesh, Pose_0084b670* akPoses);
private:
    int* m_aiLocals;  // src: GUESS (confidence: low)
    int* m_aiWorlds;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x004db270]
void Animator_004dcdd0::Finish(const Mesh_0084b3f0* pkPart, unsigned int uiParts, float fTime,
                               Entry_004da7a0* pkEntries,
                               int iItems, int iRows,
                               Mesh_004f5b80* pkMesh, Pose_0084b670* akPoses)
{
    int iMatrices = -1;
    int iBinding = -1;
    const Skeleton_004da7a0* pkSkeleton = 0;
    Sampler_004db270 kSampler(fTime);
    for (; uiParts != 0; ++pkPart)
    {
        --uiParts;
        if (iBinding != pkPart->m_usBinding)
        {
            iBinding = pkPart->m_usBinding;
            Entry_004da7a0* pkEntry = &pkEntries[iBinding];
            iMatrices = -1;
            Model_004db270** ppModel = pkEntry->m_ppModel;
            if (pkEntry->m_iActive == 0 || ppModel == 0 || *ppModel == 0)
            {
                iBinding = -1;
                pkSkeleton = 0;
                continue;
            }
            pkSkeleton = (*ppModel)->m_pkSkeleton;
            if (akPoses[iBinding].m_iLocal == 0)
            {
                akPoses[iBinding].m_iLocal = m_aiLocals[iBinding];
                akPoses[iBinding].m_iWorld = m_aiWorlds[iBinding];
                kSampler.Run(akPoses[iBinding].m_iLocal, pkEntry);
                BuildWorld_004da7a0(pkSkeleton, 0, pkSkeleton->m_iBones,
                    (const Work_004da7a0*)akPoses[iBinding].m_iLocal,
                                    &pkMesh->m_pkBones[pkPart->m_iBone].m_kWorld,
                                        (World_004da7a0*)akPoses[iBinding].m_iWorld);
            }
        }
        if (!pkPart->m_bRigid)
            iMatrices = ((Blend_0084b670*)this)->BuildMatrices(iMatrices, pkPart, akPoses[iBinding].m_iWorld,
                                                               (int)pkSkeleton,
                                                               (Unk_009bbce0**)iItems, (Row_0084b3f0*)iRows);
    }
}
