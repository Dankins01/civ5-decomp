// c5d-cflags: -/EHsc -/GL
// Adds a node for each bone of a model part to the drawer's tree of nodes, with the bone's own transform, the hash of
// its name and the numbers needed to find it again; a bone may also turn out to be the camera of a flypath.
#include <string.h>

// Granny's bone and skeleton; only the fields used here have names.
// src: SDK
struct granny_transform
{
    int m_ai[17];
};
// src: SDK
struct granny_bone
{
    const char* Name;
    int ParentIndex;
    granny_transform LocalTransform;  // +0x08
    int m_ai4c[19];
};
// src: SDK
struct granny_skeleton
{
    const char* Name;
    int BoneCount;
    granny_bone* Bones;
};
// Granny's own function, recognized by what it does.
// src: GUESS (confidence: high) [0x0091f430]
extern "C" void GrannyBuildCompositeTransform4x4(const granny_transform* Transform, float* Composite4x4);

// The engine's CRC-32 table.
// src: GUESS (confidence: low)
class Crc32_00830890
{
public:
    // src: GUESS (confidence: low) [0x0047e030]
    unsigned int Update(const unsigned char* pData, unsigned int uiLength, unsigned int uiCrc) const;
};
// src: GUESS (confidence: low) [0x00b48858]
extern Crc32_00830890 g_kCrc32_00b48858;
// The hash of a name.
// src: GUESS (confidence: medium)
__forceinline unsigned int HashName_00567f90(const char* szName)
{
    return g_kCrc32_00b48858.Update((const unsigned char*)szName, szName != 0 ? strlen(szName) : 0, 0xffffffff);
}

// What a node holds: two transforms and some ids.
// src: GUESS (confidence: low)
__declspec(align(16)) struct Body_00567f90
{
    // src: GUESS (confidence: low)
    Body_00567f90() : m_uiHash(0), m_uiFlags(0) {}

    float m_afFirst[16];       // +0x00, src: GUESS (confidence: medium)
    float m_afSecond[16];      // +0x40, src: GUESS (confidence: medium)
    unsigned int m_uiHash;     // +0x80, src: GUESS (confidence: medium)
    unsigned int m_uiFlags;    // +0x84, src: GUESS (confidence: medium)
    unsigned short m_usDrawn;  // +0x88, src: GUESS (confidence: low)
    unsigned short m_usPartBone;  // +0x8a, src: GUESS (confidence: medium)
    unsigned short m_usBone;   // +0x8c, src: GUESS (confidence: medium)
    unsigned short m_usGroup;  // +0x8e, src: GUESS (confidence: low)
    unsigned short m_usIndex;  // +0x90, src: GUESS (confidence: low)
};
// The 176-byte node of f_004e5cd0.cpp.
// src: GUESS (confidence: medium)
struct Elem_004e4480
{
    // src: GUESS (confidence: low)
    Elem_004e4480() : m_uiSlotNext(0x0fffffff), m_uiSlotPrev(0x0fffffff), m_uiPrev(0x0fffffff), m_uiNext(0x0fffffff) {}

    unsigned int m_uiSlotNext;  // +0x00
    unsigned int m_uiSlotPrev;  // +0x04
    unsigned int m_uiPrev;      // +0x08
    unsigned int m_uiNext;      // +0x0c
    Body_00567f90 m_kBody;      // +0x10
};
// src: GUESS (confidence: low)
class NodeList_004e5cd0;
// src: GUESS (confidence: low) [0x004e5c20]
void AddChild_004e5c20(NodeList_004e5cd0* pNodes, unsigned int uiParent, const Elem_004e4480& kNode);

// src: GUESS (confidence: low)
struct Bone_00567590;

// src: GUESS (confidence: low)
class Flypath_00567590
{
public:
    // src: GUESS (confidence: low) [0x00567590]
    void SetCamera(int iUnknown, Bone_00567590* pkBone);
};

// src: GUESS (confidence: low)
struct Part_00568b60
{
    int m_i00;
    granny_skeleton* m_pSkeleton;  // +0x04, src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low)
class SkinnedModel_005674d0
{
public:
    // src: GUESS (confidence: low) [0x00566f30]
    unsigned int FindBone(const granny_bone* pBone) const;
};

// src: GUESS (confidence: low)
class Drawer_00568b60
{
public:
    // src: GUESS (confidence: low) [0x00567f90]
    void SetPart(Part_00568b60* pPart);

    char m_ac0000[0x13e4];
    NodeList_004e5cd0* m_pNodes;  // +0x13e4, src: GUESS (confidence: medium)
    char m_ac13e8[0x28];
    unsigned int m_uiDrawn;     // +0x1410, src: GUESS (confidence: low)
    int m_i1414;
    unsigned int m_uiGroup;     // +0x1418, src: GUESS (confidence: low)
    unsigned int m_uiIndex;     // +0x141c, src: GUESS (confidence: low)
    unsigned int m_uiRoot;      // +0x1420, src: GUESS (confidence: medium)
};

void Drawer_00568b60::SetPart(Part_00568b60* pPart)
{
    granny_bone* pBones = pPart->m_pSkeleton->Bones;
    unsigned int uiBones = pPart->m_pSkeleton->BoneCount;
    for (unsigned int ui = 0; ui < uiBones; ++ui)
    {
        const granny_bone* pBone = &pBones[ui];
        unsigned int uiBone = reinterpret_cast<SkinnedModel_005674d0*>(this)->FindBone(pBone);
        if (uiBone < 64)
        {
            Elem_004e4480 kNode;
            kNode.m_kBody.m_usDrawn = m_uiDrawn;
            kNode.m_kBody.m_usPartBone = ui;
            kNode.m_kBody.m_usBone = uiBone;
            kNode.m_kBody.m_usGroup = m_uiGroup;
            kNode.m_kBody.m_usIndex = m_uiIndex;
            kNode.m_kBody.m_uiHash = HashName_00567f90(pBone->Name);
            unsigned int* puiFlags = &kNode.m_kBody.m_uiFlags;
            *puiFlags |= 0x40000;
            *puiFlags |= 0x80000;
            reinterpret_cast<Flypath_00567590*>(this)->SetCamera(reinterpret_cast<int>(kNode.m_kBody.m_afFirst), reinterpret_cast<Bone_00567590*>(const_cast<granny_bone*>(pBone)));
            GrannyBuildCompositeTransform4x4(&pBone->LocalTransform, kNode.m_kBody.m_afFirst);
            AddChild_004e5c20(m_pNodes, m_uiRoot, kNode);
        }
    }
}
