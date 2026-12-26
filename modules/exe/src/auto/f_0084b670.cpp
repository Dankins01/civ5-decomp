// c5d-cflags: -/EHsc -/GL
// Works out where the bones of each mesh of a model are, and the matrices to draw it with.
struct Skeleton_004da7a0
{
    int m_i00;
    int m_iBones;  // src: GUESS (confidence: low)
};
struct Work_004da7a0;
struct World_004da7a0;
struct Matrix_004da7a0
{
    float m_af[16];
};
struct Model_0084b670;
struct Unk_009bc020;
// src: GUESS (confidence: low) [0x0091f660]
int GetInstance_0084b670(int iModel, int iUnknown);
// src: GUESS (confidence: low) [0x0091f6b0]
int GetSource_0084b670(int iInstance);
// src: GUESS (confidence: low) [0x0091f400]
void* GetField4_009bc020(Unk_009bc020* p);
// src: GUESS (confidence: low) [0x0091ffa0]
int MakePose_0084b670(int iInstance, int iBones, int iMemory);
// src: GUESS (confidence: low) [0x0091f730]
void BuildWorld_004da7a0(const Skeleton_004da7a0* pSkeleton, int iFirst, int iCount, const Work_004da7a0* pLocal,
                         const Matrix_004da7a0* pOffset, World_004da7a0* pWorld);

struct Mesh_0084b3f0
{
    int m_i00;
    char m_ac04[2];
    unsigned short m_us06 : 1;
    unsigned short m_usRigid : 1;  // src: GUESS (confidence: low)
    unsigned short m_usRest : 14;
    int m_ai08[2];
    int m_iBone;  // src: GUESS (confidence: low)
    int m_ai14[7];
    char m_ac30[2];
    unsigned short m_usBinding;  // src: GUESS (confidence: low)
    int m_ai34[3];
};
struct Bone_004f5b80
{
    int m_ai00[20];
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
    // src: GUESS (confidence: low) [0x0084b670]
    void Finish(const Mesh_0084b3f0* pkPart, unsigned int uiParts, const int* aiModels, int iItems, int iSkeleton,
                Mesh_004f5b80* pkMesh, void* pOut);
    // src: GUESS (confidence: low) [0x0084b3f0]
    int BuildMatrices(int iCurrent, const Mesh_0084b3f0* pkMesh, int iWorld, int iPose, Unk_009bbce0** apkBindings,
                      Row_0084b3f0* pkRows);

private:
    int m_i00;
    int* m_aiWorlds;  // src: GUESS (confidence: low)
    int* m_aiLocals;  // src: GUESS (confidence: low)
};

void Blend_0084b670::Finish(const Mesh_0084b3f0* pkPart, unsigned int uiParts, const int* aiModels, int iItems,
                            int iSkeleton, Mesh_004f5b80* pkMesh, void* pOut)
{
    Pose_0084b670* akPoses = (Pose_0084b670*)pOut;
    int iMatrices = -1;
    const int* aiLocals = m_aiLocals;
    int iBinding = -1;
    const Skeleton_004da7a0* pkSkeleton = 0;
    while (uiParts != 0)
    {
        --uiParts;
        if (iBinding != pkPart->m_usBinding)
        {
            iBinding = pkPart->m_usBinding;
            iMatrices = -1;
            const int iInstance = GetInstance_0084b670(aiModels[iBinding], 0);
            pkSkeleton = (const Skeleton_004da7a0*)GetField4_009bc020((Unk_009bc020*)GetSource_0084b670(iInstance));
            if (akPoses[iBinding].m_iLocal == 0)
            {
                const int iLocal = MakePose_0084b670(iInstance, pkSkeleton->m_iBones, aiLocals[iBinding]);
                akPoses[iBinding].m_iLocal = iLocal;
                const int iWorld = m_aiWorlds[iBinding];
                akPoses[iBinding].m_iWorld = iWorld;
                BuildWorld_004da7a0(pkSkeleton, 0, pkSkeleton->m_iBones, (const Work_004da7a0*)iLocal,
                    &pkMesh->m_pkBones[pkPart->m_iBone].m_kWorld, (World_004da7a0*)iWorld);
            }
        }
        if (!pkPart->m_usRigid)
            iMatrices = BuildMatrices(iMatrices, pkPart, akPoses[iBinding].m_iWorld, (int)pkSkeleton,
                                      (Unk_009bbce0**)iItems, (Row_0084b3f0*)iSkeleton);
        ++pkPart;
    }
}
