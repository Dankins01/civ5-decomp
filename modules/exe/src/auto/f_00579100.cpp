// c5d-cflags: -/EHsc -/GL
// Works out how the bones stand from the clips that play, or from the rest pose if there is none.
#include <string.h>
#include <vector>
// src: GUESS (confidence: low)
struct Matrix_00579100
{
    float m_aaf[4][4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Bone_004f5b80
{
    char m_ac00[0x50];
    Matrix_00579100 m_kWorld;  // +0x50, src: GUESS (confidence: low)
    char m_ac90[0x20];
};
// src: GUESS (confidence: low)
struct Mesh_004f5b80
{
    int m_i00;
    int m_i04;
    Bone_004f5b80* m_pkBones;  // src: GUESS (confidence: low)
    int m_ai0c[4];
    int m_iRoot;               // +0x1c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Clip_00579100
{
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual float GetWeight();  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class MemberGetter_008f43d0
{
public:
    // src: GUESS (confidence: low) [0x00859ea0]
    int GetMember() const;
};
// src: GUESS (confidence: low)
struct Clips_00579100
{
    char m_ac00[0x4c];
    std::vector<Clip_00579100*> m_kClips;  // +0x4c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Host_008eb210
{
public:
    // src: GUESS (confidence: low) [0x00850e70]
    int CalcValue() const;
};
// src: GUESS (confidence: low)
class Pose_004f4440
{
public:
    // src: GUESS (confidence: low) [0x004f4440]
    void Mix(int iFirst, struct Mesh_004f5b80* pkMesh, void* pOut);
};
// src: GUESS (confidence: low) [0x05df6018]
extern int g_ai_05df6018[];
// src: GUESS (confidence: low) [0x05df6038]
extern int g_ai_05df6038[];
// src: GUESS (confidence: low) [0x05df6058]
extern int g_ai_05df6058[];
// src: GUESS (confidence: low)
struct Layers_00579100
{
    __forceinline Layers_00579100() : m_pfWeights(0), m_piItems(0) {}  // src: GUESS (confidence: low)
    float* m_pfWeights;  // src: GUESS (confidence: low)
    int* m_piItems;  // src: GUESS (confidence: low)
    int* m_piA;  // src: GUESS (confidence: low)
    int* m_piB;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class InstanceDrawer_005030b0
{
public:
    // src: GUESS (confidence: low) [0x00567a60]
    void PlaceTree(int iNode, Mesh_004f5b80* pkTree, int iPass);
    Layers_00579100 m_kLayers;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Part_005047c0
{
public:
    // src: GUESS (confidence: low) [0x0084b2d0]
    Part_005047c0(int iA, int iB, int iC);
    int m_ai[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Mesh_0084b3f0;
// src: GUESS (confidence: low)
struct Pose_0084b670;
// src: GUESS (confidence: low)
class Blend_0084b810 : public Part_005047c0
{
public:
    __forceinline Blend_0084b810(int iA, int iB, int iC) : Part_005047c0(iA, iB, iC) {}  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low) [0x0084b810]
    void Finish(const Mesh_0084b3f0* pkPart, unsigned int uiParts, const float* afScales, const int* aiInstances,
                int iItems, int iSkeleton, Mesh_004f5b80* pkMesh, Pose_0084b670* akPoses);
};
// src: GUESS (confidence: low)
class Model_004f5b80
{
public:
// src: GUESS (confidence: low) [0x00579100]
    void UpdatePose();
    // src: GUESS (confidence: low) [0x00850e30]
    int GetPose();
    // src: GUESS (confidence: low) [0x00850e10]
    int GetBones();
    // src: GUESS (confidence: low) [0x007970c0]
    int GetBoneCount();
    // src: GUESS (confidence: low) [0x00862dc0]
    int GetBoneNames();
    // src: GUESS (confidence: low) [0x00850d90]
    Mesh_004f5b80* GetMesh();
    // src: GUESS (confidence: low) [0x00850d70]
    int GetSkeleton();
    // src: GUESS (confidence: low) [0x00850e50]
    int GetItems();
    int m_i00;  // src: GUESS (confidence: low)
    Clips_00579100* m_pkClips;  // src: GUESS (confidence: low)
    int m_i08;
    int m_i0c;
    Mesh_004f5b80 m_kMesh;  // +0x10, src: GUESS (confidence: low)
};
void Model_004f5b80::UpdatePose()
{
    Blend_0084b810 kBlend((int)g_ai_05df6018, (int)g_ai_05df6038, (int)g_ai_05df6058);
    std::vector<Clip_00579100*>& kClips = m_pkClips->m_kClips;
    void* apOut[128];
    memset(apOut, 0, sizeof(apOut));
    int iClips = kClips.size();
    if (iClips != 0)
    {
        int aiItems[64];
        float afWeights[64];
        memset(aiItems, 0, sizeof(aiItems));
        InstanceDrawer_005030b0 kDrawer;
        for (unsigned int i = 0; i < kClips.size(); ++i)
        {
            aiItems[i] = ((MemberGetter_008f43d0*)kClips[i])->GetMember();
            afWeights[i] = kClips[i]->GetWeight();
        }
        kDrawer.m_kLayers.m_pfWeights = afWeights;
        kDrawer.m_kLayers.m_piItems = aiItems;
        kDrawer.m_kLayers.m_piA = g_ai_05df6058;
        kDrawer.m_kLayers.m_piB = g_ai_05df6038;
        kDrawer.PlaceTree(0, &m_kMesh, (int)apOut);
        kBlend.Finish((const Mesh_0084b3f0*)GetBoneNames(), GetBoneCount(), afWeights, aiItems, GetItems(), GetSkeleton(),
                      GetMesh(), (Pose_0084b670*)apOut);
    }
    else
    {
        Pose_004f4440 kPose;
        kPose.Mix(0, &m_kMesh, apOut);
        for (Matrix_00579100* pkMatrix = (Matrix_00579100*)GetSkeleton(),
             *pkEnd = (Matrix_00579100*)((Host_008eb210*)this)->CalcValue(); pkMatrix != pkEnd; ++pkMatrix)
        {
            Mesh_004f5b80* pkMesh = GetMesh();
            *pkMatrix = pkMesh->m_pkBones[pkMesh->m_iRoot].m_kWorld;
        }
    }
}
