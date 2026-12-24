// c5d-cflags: -/GL
// Empties a model: lets go of its textures, frees the blocks it owns, each on its own or all as one, and forgets
// everything about them.

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e080]
void FreeAligned_00838cf0(void* pBlock);
// src: GUESS (confidence: low)
class Material_00838cf0
{
public:
    // src: GUESS (confidence: low) [0x0082a120]
    void Clear();
    char m_ac00[0x30];
};
// src: GUESS (confidence: low)
class Renderer_00838cf0
{
public:
    // src: GUESS (confidence: low) [0x0082a0e0]
    void ReleaseTexture(int iTexture);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Renderer_00838cf0* g_pRenderer_00838cf0;
// src: GUESS (confidence: low)
struct Header_00838cf0
{
    char m_ac00[0x14];
    unsigned int m_uiMaterials;
};
// src: GUESS (confidence: low)
class Mesh_00838cf0
{
public:
    // src: GUESS (confidence: low) [0x00838860]
    void FreeBlock();
    // src: GUESS (confidence: low)
    __forceinline void Reset()
    {
        m_i14 = 0;
        m_ui18 = 0xfffffff;
        m_ui1c = 0xfffffff;
        m_pBlock = 0;
        m_i10 = 0;
        m_i0c = 0;
        m_i04 = 0;
        m_ui00 = 0xfffffff;
    }
    unsigned int m_ui00;
    int m_i04;
    void* m_pBlock;             // +0x08
    int m_i0c;
    int m_i10;
    int m_i14;
    unsigned int m_ui18;
    unsigned int m_ui1c;
};
// src: GUESS (confidence: low)
enum Flags_00838cf0
{
    OWNS_TEXTURES_00838cf0 = 0x01,
    OWNS_MATERIALS_00838cf0 = 0x02,
    OWNS_BONES_00838cf0 = 0x04,
    OWNS_NAMES_00838cf0 = 0x08,
    OWNS_MESH_00838cf0 = 0x10,
    ONE_BLOCK_00838cf0 = 0x20,
    KEEP_BLOCK_00838cf0 = 0x40,
    ALL_FLAGS_00838cf0 = 0x7f
};
// src: GUESS (confidence: low)
class Model_00838cf0
{
public:
    // src: GUESS (confidence: low) [0x00838cf0]
    void Clear();
    Mesh_00838cf0 m_kMesh;
    int m_i20;
    void* m_pBones;             // +0x24
    int m_i28;
    unsigned int m_uiFlags;     // +0x2c
    int m_i30;
    Material_00838cf0* m_pMaterials; // +0x34
    int m_i38;
    void* m_pNames;             // +0x3c
    int m_i40;
    int* m_piTextures;          // +0x44
    unsigned int m_uiTextures;
    Header_00838cf0* m_pHeader;      // +0x4c
};

void Model_00838cf0::Clear()
{
    unsigned int uiOneBlock = m_uiFlags & ONE_BLOCK_00838cf0;
    bool bFreed = !(m_uiFlags & KEEP_BLOCK_00838cf0);
    if (m_uiFlags & OWNS_MATERIALS_00838cf0)
    {
        unsigned int uiMaterials = m_pHeader->m_uiMaterials;
        for (unsigned int i = 0; i < uiMaterials; i++)
            m_pMaterials[i].Clear();
    }
    if (m_uiFlags & OWNS_TEXTURES_00838cf0)
    {
        for (unsigned int i = 0; i < m_uiTextures; i++)
            g_pRenderer_00838cf0->ReleaseTexture(m_piTextures[i]);
    }
    if (m_uiFlags & OWNS_MESH_00838cf0)
    {
        if (uiOneBlock)
        {
            if (!bFreed)
            {
                FreeAligned_00838cf0(m_kMesh.m_pBlock);
                bFreed = true;
            }
            m_kMesh.Reset();
        }
        else
        {
            m_kMesh.FreeBlock();
        }
    }
    else
    {
        m_kMesh.Reset();
    }
    if (m_uiFlags & OWNS_BONES_00838cf0)
    {
        if (uiOneBlock)
        {
            if (!bFreed)
            {
                FreeAligned_00838cf0(m_pBones);
                bFreed = true;
            }
        }
        else
        {
            FStringFree(m_pBones);
        }
    }
    if (m_uiFlags & OWNS_MATERIALS_00838cf0)
    {
        if (uiOneBlock)
        {
            if (!bFreed)
            {
                FreeAligned_00838cf0(m_pMaterials);
                bFreed = true;
            }
        }
        else
        {
            FreeAligned_00838cf0(m_pMaterials);
        }
    }
    if (m_uiFlags & OWNS_NAMES_00838cf0)
    {
        if (uiOneBlock)
        {
            if (!bFreed)
            {
                FreeAligned_00838cf0(m_pNames);
                bFreed = true;
            }
        }
        else
        {
            FreeAligned_00838cf0(m_pNames);
        }
    }
    if (m_uiFlags & OWNS_TEXTURES_00838cf0)
    {
        if (uiOneBlock)
        {
            if (!bFreed)
                FreeAligned_00838cf0(m_piTextures);
        }
        else
        {
            FStringFree(m_piTextures);
        }
    }
    m_uiFlags &= ~ALL_FLAGS_00838cf0;
    m_pHeader = 0;
    m_i40 = 0;
    m_piTextures = 0;
    m_uiTextures = 0;
    m_i30 = 0;
    m_pMaterials = 0;
    m_i20 = 0;
    m_pBones = 0;
    m_i28 = 0;
    m_i38 = 0;
    m_pNames = 0;
}
