// c5d-cflags: -/EHsc -/GL
// Finds the place of the bone that a drawn part hangs from; works the bones of its model out first, once per picture.
// c5d-review: noalias on Sample stands in for the original compiler seeing that it does not change the part.
// src: GUESS (confidence: low)
struct Matrix_004da7a0
{
    float m_aaf[4][4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Item64_009bbc00
{
    int m_ai[16];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct SceneInstance_00502ec0
{
    int m_ai00[16];
    Item64_009bbc00 m_kWorld;  // +0x40, src: GUESS (confidence: low)
    int m_ai80[2];
    // src: GUESS (confidence: low)
    __forceinline unsigned short GetModel() const { return m_usModel; }
    unsigned short m_usModel;  // +0x88, src: GUESS (confidence: low)
    unsigned short m_usBone;   // +0x8a, src: GUESS (confidence: low)
};
struct Node_0091f6b0;
struct Unk_009bc020;
struct Work_004da7a0;
struct World_004da7a0;
struct Table_009bbc00;
struct Source_0084b4a0;
struct Memory_0084b4a0;
// src: GUESS (confidence: low)
struct Skeleton_004da7a0
{
    int m_i00;
    int m_iBones;  // +0x04, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0091f660]
Node_0091f6b0* GetNode_0091f660(Source_0084b4a0* pkSource, int iUnknown);
// src: GUESS (confidence: low) [0x0091f6b0]
int GetBlend_0091f6b0(const Node_0091f6b0* pNode);
// src: GUESS (confidence: low) [0x0091f400]
void* GetField4_009bc020(Unk_009bc020* pkBlend);
// src: GUESS (confidence: low) [0x0091ffa0]
__declspec(noalias) Work_004da7a0* Sample_0091ffa0(Node_0091f6b0* pkNode, int iBones, Memory_0084b4a0* pkMemory);
// src: GUESS (confidence: low) [0x0091f730]
void BuildWorld_004da7a0(const Skeleton_004da7a0* pSkeleton, int iFirst, int iCount, const Work_004da7a0* pLocal,
                         const Matrix_004da7a0* pOffset, World_004da7a0* pResult);
// src: GUESS (confidence: low) [0x0091efe0]
Item64_009bbc00* Lookup_009bbc00(const Table_009bbc00* pkTable, int iIndex);
// src: GUESS (confidence: low)
struct Pose_0084b4a0
{
    Work_004da7a0* m_pkLocal;  // src: GUESS (confidence: low)
    World_004da7a0* m_pkWorld;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Bones_0084b4a0
{
public:
    // src: GUESS (confidence: low) [0x0084b4a0]
    void Attach(SceneInstance_00502ec0* pkPart, SceneInstance_00502ec0* pkParent, Pose_0084b4a0* akPoses);
    Source_0084b4a0** m_ppkSources;  // src: GUESS (confidence: low)
    Memory_0084b4a0** m_ppkMemory;  // src: GUESS (confidence: low)
    World_004da7a0** m_ppkWorlds;  // src: GUESS (confidence: low)
};
void Bones_0084b4a0::Attach(SceneInstance_00502ec0* pkPart, SceneInstance_00502ec0* pkParent, Pose_0084b4a0* akPoses)
{
    Memory_0084b4a0** ppkMemory = m_ppkMemory;
    Node_0091f6b0* pkNode = GetNode_0091f660(m_ppkSources[pkPart->m_usModel], 0);
    Skeleton_004da7a0* pkSkeleton = (Skeleton_004da7a0*)GetField4_009bc020((Unk_009bc020*)GetBlend_0091f6b0(pkNode));
    const unsigned short usModel = pkPart->m_usModel;
    if (akPoses[usModel].m_pkLocal == 0)
    {
        Work_004da7a0* pkLocal = Sample_0091ffa0(pkNode, pkSkeleton->m_iBones, ppkMemory[usModel]);
        const unsigned int uiModel = pkPart->GetModel();
        akPoses[uiModel].m_pkLocal = pkLocal;
        World_004da7a0* pkWorld = m_ppkWorlds[uiModel];
        akPoses[uiModel].m_pkWorld = pkWorld;
        BuildWorld_004da7a0(pkSkeleton, 0, pkSkeleton->m_iBones, pkLocal, (const Matrix_004da7a0*)&pkParent->m_kWorld,
                            pkWorld);
    }
    pkPart->m_kWorld = *Lookup_009bbc00((const Table_009bbc00*)akPoses[pkPart->m_usModel].m_pkWorld, pkPart->m_usBone);
}
