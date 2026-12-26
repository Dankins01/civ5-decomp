// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Works out the poses of the skeletons that some mesh parts hang on, each once, and the parts' matrices for them.
struct Skeleton_004da7a0
{
    int m_i00;
    int m_iBones;
};
struct Source_0084b570
{
    int m_i00;
    const Skeleton_004da7a0* m_pkSkeleton;  // src: GUESS (confidence: low)
};
struct Work_004da7a0;
struct World_004da7a0;
struct Matrix_004da7a0
{
    float m[16];
};
// src: GUESS (confidence: low) [0x0091fa80]
const Source_0084b570* GetSource_0084b570(int iInstance);
// src: GUESS (confidence: low) [0x00920020]
int MakePose_0084b570(int iInstance, int iUnknown, float fScale, int iMemory);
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
class Blend_0084b810
{
public:
    // src: GUESS (confidence: low) [0x0084b810]
    void Finish(const Mesh_0084b3f0* pkPart, unsigned int uiParts, const float* afScales, const int* aiInstances,
                int iItems, int iSkeleton, Mesh_004f5b80* pkMesh, Pose_0084b670* akPoses);
private:
    // src: GUESS (confidence: low) [0x0084b780]
    void UploadBone(const Mesh_0084b3f0* pkPart, const Mesh_004f5b80* pkMesh, Row_0084b3f0* pkRows);

    int m_i00;
    int* m_aiWorlds;  // src: GUESS (confidence: low)
    int* m_aiLocals;  // src: GUESS (confidence: low)
};

void Blend_0084b810::Finish(const Mesh_0084b3f0* pkPart, unsigned int uiParts, const float* afScales,
                            const int* aiInstances,
                            int iItems, int iSkeleton, Mesh_004f5b80* pkMesh, Pose_0084b670* akPoses)
{
    int iMatrices = -1;
    const int* aiLocals = m_aiLocals;
    int iBinding = -1;
    const Skeleton_004da7a0* pkSkeleton = 0;
    for (; uiParts != 0; ++pkPart)
    {
        --uiParts;
        if (iBinding != pkPart->m_usBinding)
        {
            iBinding = pkPart->m_usBinding;
            pkSkeleton = 0;
            if (aiInstances[iBinding] == 0)
                continue;
            const Source_0084b570* pkSource = GetSource_0084b570(aiInstances[iBinding]);
            if (pkSource == 0)
                continue;
            pkSkeleton = pkSource->m_pkSkeleton;
            if (akPoses[iBinding].m_iLocal == 0)
            {
                const int iLocal = MakePose_0084b570(aiInstances[iBinding], 0, afScales[iBinding], aiLocals[iBinding]);
                akPoses[iBinding].m_iLocal = iLocal;
                const int iWorld = m_aiWorlds[iBinding];
                akPoses[iBinding].m_iWorld = iWorld;
                BuildWorld_004da7a0(pkSkeleton, 0, pkSkeleton->m_iBones, (const Work_004da7a0*)iLocal,
                    &pkMesh->m_pkBones[pkPart->m_iBone].m_kWorld, (World_004da7a0*)iWorld);
            }
        }
        if (pkPart->m_bRigid)
            UploadBone(pkPart, pkMesh, (Row_0084b3f0*)iSkeleton);
        else if (pkSkeleton)
            iMatrices = ((Blend_0084b670*)this)->BuildMatrices(iMatrices, pkPart, akPoses[iBinding].m_iWorld,
                                                               (int)pkSkeleton,
                                                               (Unk_009bbce0**)iItems, (Row_0084b3f0*)iSkeleton);
    }
}
