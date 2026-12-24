// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Fills in what the renderer needs of a model from the model as it was read: for each kind of data it either points
// at what was read or copies it, into one shared block or into blocks of their own, as the flags ask.
#include <string.h>
#include <vector>

// src: EXE [0x00951380]
extern const char g_szModelHeader_00951380[];
// src: EXE [0x009513f0]
extern const char g_szModelHeader_009513f0[];
// src: EXE [0x00951460]
extern const char g_szModelHeader_00951460[];
// src: EXE [0x009514d0]
extern const char g_szModelHeader_009514d0[];
// src: EXE [0x00951540]
extern const char g_szModelHeader_00951540[];
// src: SDK [0x0045ddf0]
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine,
                        int nPoolType, int nPoolTag);
// src: SDK [0x0045e0a0]
void* operator new[](size_t nSize, int nAlignment, const char* szFile, int nLine, int nPoolType, int nPoolTag);
// src: GUESS (confidence: low)
struct Material_004e85b0
{
    char m_ac00[0x40];
};
// src: GUESS (confidence: low) [0x008362c0]
void InitMaterial_004e85b0(void* pMaterial);
// Calls a function for each item of an array.
// src: GUESS (confidence: low) [0x0040a770]
void __stdcall ForEach_004e85b0(void* pItems, unsigned int uiSize, int iCount, void (*pfnCall)(void*));
// The materials of a model where they are kept, each of them initialised.
// src: GUESS (confidence: low)
struct MaterialArray_004e85b0
{
    // src: GUESS (confidence: low)
    __forceinline void* operator new(size_t, void* pPlace) { return pPlace; }
    // src: GUESS (confidence: low)
    __forceinline explicit MaterialArray_004e85b0(unsigned int uiCount)
    {
        ForEach_004e85b0(this, sizeof(Material_004e85b0), uiCount, InitMaterial_004e85b0);
    }
    Material_004e85b0 m_akMaterials[1];
};
// src: GUESS (confidence: low)
struct Bone_004e85b0
{
    char m_ac00[0x30];
};
// src: GUESS (confidence: low)
struct Range_004e85b0
{
    char m_ac00[0x10];
};
// src: GUESS (confidence: low)
struct Meshes_004e85b0
{
    int m_ai00[5];
    unsigned int m_uiCount; // +0x14
    int m_ai18[2];
};
// src: GUESS (confidence: low)
struct Source_004e85b0
{
    std::vector<unsigned int> m_kTextures;
    Bone_004e85b0* m_pBones; // +0x10
    unsigned int m_uiBones;
    int m_i18;
    std::vector<Material_004e85b0> m_kMaterials; // +0x1c
    Meshes_004e85b0 m_kMeshes; // +0x2c
    std::vector<Range_004e85b0> m_kRanges; // +0x4c
};
// src: GUESS (confidence: low)
class Model_004e85b0
{
public:
    // src: GUESS (confidence: low) [0x00838cf0]
    void Clear();
    // src: GUESS (confidence: low) [0x004e83d0]
    void AssignMeshes(const Meshes_004e85b0& kMeshes);
    Meshes_004e85b0 m_kMeshes;
    Material_004e85b0* m_pMaterialBlock; // +0x20
    const Material_004e85b0* m_pMaterials;
    unsigned int m_uiMaterials;
    // src: GUESS (confidence: low)
    union
    {
        unsigned int m_uiFlags; // +0x2c
        // src: GUESS (confidence: low)
        struct
        {
            unsigned int m_uiStreams : 7;
        };
    };
    Bone_004e85b0* m_pBoneBlock; // +0x30
    Bone_004e85b0* m_pBones;
    Range_004e85b0* m_pRangeBlock;
    Range_004e85b0* m_pRanges;
    unsigned int* m_puiTextureBlock; // +0x40
    unsigned int* m_puiTextures;
    unsigned int m_uiTextures;
    Source_004e85b0* m_pSource; // +0x4c
};
// src: GUESS (confidence: low) [0x004e7a10]
void CopyMeshes_004e85b0(const Meshes_004e85b0* pFrom, Model_004e85b0* pTo, char* pcBlock);
// src: GUESS (confidence: low)
class Renderer_004e85b0
{
public:
    // src: GUESS (confidence: low) [0x0082ca90]
    void CopyTexture(void** ppTexture, unsigned int* puiTo, unsigned int uiFrom);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Renderer_004e85b0* g_pRenderer_004e85b0;
// src: GUESS (confidence: low)
class Layout_004e85b0
{
public:
    // src: GUESS (confidence: low) [0x004e7cc0]
    unsigned int Compute(const Source_004e85b0* pSource, unsigned int uiStreams);
    // src: GUESS (confidence: low) [0x004e79d0]
    void ConvertBones(const Bone_004e85b0* pFrom, Bone_004e85b0* pTo, unsigned int uiCount);
    // src: GUESS (confidence: low) [0x004e85b0]
    bool Build(Source_004e85b0* pSource, Model_004e85b0* pModel, unsigned int uiFlags, char* pcBlock);
    unsigned int m_auiOffsets[5];
    char* m_pcBlock; // +0x14
};

bool Layout_004e85b0::Build(Source_004e85b0* pSource, Model_004e85b0* pModel, unsigned int uiFlags, char* pcBlock)
{
    if (pModel->m_pSource)
        pModel->Clear();
    pModel->m_uiStreams = uiFlags;
    if (pModel->m_uiFlags & 0x20)
    {
        unsigned int uiSize = Compute(pSource, pModel->m_uiFlags);
        if (!pcBlock && uiSize)
        {
            m_pcBlock = (char*)FireMallocAligned(uiSize, 0x80, g_szModelHeader_00951380, 0x325, 0x1e, 0);
            pModel->m_uiFlags |= 0x40;
        }
        else
            m_pcBlock = pcBlock;
    }
    if (pSource->m_kMeshes.m_uiCount)
    {
        if (uiFlags & 0x10)
        {
            if (pModel->m_uiFlags & 0x20)
                CopyMeshes_004e85b0(&pSource->m_kMeshes, pModel, m_pcBlock + m_auiOffsets[4]);
            else
                pModel->AssignMeshes(pSource->m_kMeshes);
        }
        else
            pModel->m_kMeshes = pSource->m_kMeshes;
    }
    if (pSource->m_kMaterials.size() == 0)
    {
        pModel->m_pMaterialBlock = 0;
        pModel->m_pMaterials = 0;
        pModel->m_uiMaterials = 0;
    }
    else if (uiFlags & 4)
    {
        unsigned int uiMaterials = pSource->m_kMaterials.size();
        if (pModel->m_uiFlags & 0x20)
            pModel->m_pMaterialBlock = (Material_004e85b0*)(m_pcBlock + m_auiOffsets[2]);
        else
        {
            void* pBlock = new (1, g_szModelHeader_009513f0, 0x34b, 0x1e, 0) Material_004e85b0[uiMaterials];
            pModel->m_pMaterialBlock = (Material_004e85b0*)new (pBlock) MaterialArray_004e85b0(uiMaterials);
        }
        if (uiMaterials > 0)
            memcpy(pModel->m_pMaterialBlock, &pSource->m_kMaterials[0], uiMaterials * sizeof(Material_004e85b0));
        pModel->m_pMaterials = pModel->m_pMaterialBlock;
        pModel->m_uiMaterials = uiMaterials;
    }
    else
    {
        pModel->m_pMaterialBlock = &pSource->m_kMaterials[0];
        pModel->m_pMaterials = &pSource->m_kMaterials[0];
        pModel->m_uiMaterials = pSource->m_kMaterials.size();
    }
    unsigned int uiBones = pSource->m_uiBones;
    if (uiBones == 0)
    {
        pModel->m_pBoneBlock = 0;
        pModel->m_pBones = 0;
    }
    else if (uiFlags & 2)
    {
        if (pModel->m_uiFlags & 0x20)
            pModel->m_pBoneBlock = (Bone_004e85b0*)(m_pcBlock + m_auiOffsets[1]);
        else
            pModel->m_pBoneBlock = (Bone_004e85b0*)FireMallocAligned(uiBones * sizeof(Bone_004e85b0), 0x10, g_szModelHeader_00951460, 0x36c, 0x1e, 0);
        pModel->m_pBones = pModel->m_pBoneBlock;
        if (pSource->m_uiBones > 0)
            ConvertBones(pSource->m_pBones, pModel->m_pBones, uiBones);
    }
    else
    {
        pModel->m_pBoneBlock = pSource->m_pBones;
        pModel->m_pBones = pSource->m_pBones;
    }
    if (pSource->m_kRanges.size() == 0)
    {
        pModel->m_pRangeBlock = 0;
        pModel->m_pRanges = 0;
    }
    else if (uiFlags & 8)
    {
        unsigned int uiBytes = pSource->m_kRanges.size() * sizeof(Range_004e85b0);
        if (pModel->m_uiFlags & 0x20)
            pModel->m_pRangeBlock = (Range_004e85b0*)(m_pcBlock + m_auiOffsets[3]);
        else
            pModel->m_pRangeBlock = (Range_004e85b0*)FireMallocAligned(uiBytes, 0x10, g_szModelHeader_009514d0, 0x389, 0x1e, 0);
        if (uiBytes > 0)
            memcpy(pModel->m_pRangeBlock, &pSource->m_kRanges[0], uiBytes);
        pModel->m_pRanges = pModel->m_pRangeBlock;
    }
    else
    {
        pModel->m_pRangeBlock = &pSource->m_kRanges[0];
        pModel->m_pRanges = &pSource->m_kRanges[0];
    }
    unsigned int uiTextures = pSource->m_kTextures.size();
    if (uiTextures == 0)
    {
        pModel->m_uiTextures = 0;
        pModel->m_puiTextureBlock = 0;
        pModel->m_puiTextures = 0;
    }
    else if (uiFlags & 1)
    {
        pModel->m_uiTextures = uiTextures;
        if (pModel->m_uiFlags & 0x20)
            pModel->m_puiTextureBlock = (unsigned int*)(m_pcBlock + m_auiOffsets[0]);
        else
            pModel->m_puiTextureBlock = new (1, g_szModelHeader_00951540, 0x3a7, 0x1e, 0) unsigned int[uiTextures];
        pModel->m_puiTextures = pModel->m_puiTextureBlock;
        void* pTexture = 0;
        for (unsigned int i = 0; i < pModel->m_uiTextures; i++)
            g_pRenderer_004e85b0->CopyTexture(&pTexture, &pModel->m_puiTextureBlock[i], pSource->m_kTextures[i]);
    }
    else
    {
        pModel->m_puiTextureBlock = &pSource->m_kTextures[0];
        pModel->m_puiTextures = &pSource->m_kTextures[0];
        pModel->m_uiTextures = pSource->m_kTextures.size();
    }
    pModel->m_pSource = pSource;
    return true;
}
