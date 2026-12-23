// c5d-cflags: -/EHsc -/GL
// Draws every particle batch of one group: a mesh for each, with a new draw batch begun whenever the texture changes.

// src: GUESS (confidence: low)
struct Color_005a24b0
{
    // src: GUESS (confidence: low)
    __forceinline Color_005a24b0(const Color_005a24b0& k) : m_fR(k.m_fR), m_fG(k.m_fG), m_fB(k.m_fB), m_fA(k.m_fA) {}

    float m_fR;
    float m_fG;
    float m_fB;
    float m_fA;
};
// src: GUESS (confidence: low) [0x05de5d84]
extern Color_005a24b0 g_kBlendColor_005a24b0;

// src: GUESS (confidence: low)
class Queue_005a24b0
{
public:
    // src: GUESS (confidence: low) [0x00833820]
    unsigned int BeginBatch(void* p1, void* p2, void* p3, void* p4, void* p5, unsigned int uiTexture,
                            unsigned int uiKind, unsigned int uiFlags, const char* szName, Color_005a24b0 kColor,
                            float fSortKey, bool b1, bool b2, unsigned int uiExtra);
    // src: GUESS (confidence: low) [0x00832fa0]
    void AddState(int iSlot, int iBuffer);
    // src: GUESS (confidence: low) [0x00832e00]
    void Push(int iHandle, int iMaterial, int iLayer);
    // src: GUESS (confidence: low) [0x00833ba0]
    int Commit();
};

// src: GUESS (confidence: low)
struct Buffer_005a24b0
{
    // src: GUESS (confidence: low)
    __forceinline unsigned short GetId() const { return m_usId; }

    int m_ai00[2];
    unsigned short m_us08;
    unsigned short m_usId;  // +0x0a
    int m_ai0c[4];
};
// src: GUESS (confidence: low) [0x02c713c0]
extern const Buffer_005a24b0* g_pkSlot_005a24b0;
// src: GUESS (confidence: low) [0x04daec48]
extern Buffer_005a24b0 g_akBuffers_005a24b0[];

// src: GUESS (confidence: low)
__forceinline void BindBuffer_005a24b0(Queue_005a24b0* pkQueue, const Buffer_005a24b0* pkBuffer)
{
    pkQueue->AddState(g_pkSlot_005a24b0->GetId(), pkBuffer->GetId());
}

// src: GUESS (confidence: low)
struct Mesh_005a24b0
{
    int m_i00;
    int m_iVertices;   // +0x04
    int m_iIndices;    // +0x08
    int m_iFirst;      // +0x0c
    int m_iCount;      // +0x10
    int m_i14;
    unsigned short m_sBase;     // +0x18
    unsigned short m_sStride;   // +0x1a
    int m_ai1c[24];
    char m_cKind;      // +0x7c
};

// src: GUESS (confidence: low)
class Renderer_005a24b0
{
public:
    // src: GUESS (confidence: low) [0x0082ca50]
    void CreateMesh(Mesh_005a24b0** ppkMesh, int* piHandle, unsigned int uiFormat);
    // src: GUESS (confidence: low) [0x0082a0e0]
    void ReleaseHandle(int iHandle);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Renderer_005a24b0* g_pkRenderer_005a24b0;

// src: GUESS (confidence: low)
struct Shader_005a24b0
{
    unsigned int m_uiFormat;
    int m_iMaterial;
};
// src: GUESS (confidence: low)
struct Material_005a24b0
{
    int m_ai00[2];
    Shader_005a24b0 m_kShader;  // +0x08
    int m_ai10[10];
    int m_iStride;        // +0x38
};

// src: GUESS (confidence: low)
struct Batch_005a24b0
{
    unsigned short m_usBase;
    int m_iCount;             // +0x04
    int m_iFirst;             // +0x08
    unsigned int m_uiTexture; // +0x0c
    int m_iMaterial;          // +0x10
};

// src: GUESS (confidence: low)
struct BatchList_005a24b0
{
    Batch_005a24b0* m_pkData;
    unsigned int m_uiSize;
    unsigned int m_uiMaxSize;
};

// src: GUESS (confidence: low)
struct EffectData_005a24b0
{
    int m_ai000[6];
    int* m_piBuffers;            // +0x018
    int m_ai01c[90];
    Material_005a24b0* m_pkMaterials;  // +0x184
};
// src: GUESS (confidence: low)
struct Effect_005a24b0
{
    EffectData_005a24b0* m_pkData;
};

// src: GUESS (confidence: low)
class Particles_005a24b0
{
public:
    // src: GUESS (confidence: low) [0x005a24b0]
    void Draw(Effect_005a24b0* pkEffect, int iGroup, Queue_005a24b0* pkQueue, void* p1, void* p2, void* p3, void* p4, void* p5,
              unsigned int uiFlags, unsigned int uiExtra, int iLayer);

    int m_ai00[2];
    BatchList_005a24b0* m_pkGroups;  // +0x08
    int m_ai0c[40];
    int m_iVertices;           // +0xac
    int m_iIndices;            // +0xb0
};

void Particles_005a24b0::Draw(Effect_005a24b0* pkEffect, int iGroup, Queue_005a24b0* pkQueue, void* p1, void* p2, void* p3,
                              void* p4, void* p5, unsigned int uiFlags, unsigned int uiExtra, int iLayer)
{
    BatchList_005a24b0& kGroup = m_pkGroups[iGroup];
    unsigned int uiCount = kGroup.m_uiSize;
    unsigned int uiBatchFlags = uiFlags | 1;
    if (uiCount > 0)
    {
        unsigned int uiTexture = kGroup.m_pkData[0].m_uiTexture;
        pkQueue->BeginBatch(p1, p2, p3, p4, p5, uiTexture, 10, uiBatchFlags, "Particles", g_kBlendColor_005a24b0, 1.0f, false, false,
                            uiExtra);
        BindBuffer_005a24b0(pkQueue, &g_akBuffers_005a24b0[pkEffect->m_pkData->m_piBuffers[iGroup]]);
        for (unsigned int ui = 0; ui < uiCount; ++ui)
        {
            const Batch_005a24b0& kBatch = kGroup.m_pkData[ui];
            int iHandle = 0;
            Mesh_005a24b0* pkMesh = 0;
            const Shader_005a24b0& kShader = pkEffect->m_pkData->m_pkMaterials[kBatch.m_iMaterial].m_kShader;
            g_pkRenderer_005a24b0->CreateMesh(&pkMesh, &iHandle, kShader.m_uiFormat);
            if (pkMesh != 0)
            {
                pkMesh->m_iVertices = m_iVertices;
                pkMesh->m_iIndices = m_iIndices;
                pkMesh->m_iFirst = kBatch.m_iFirst;
                pkMesh->m_iCount = kBatch.m_iCount;
                pkMesh->m_sBase = kBatch.m_usBase;
                int iStride = pkEffect->m_pkData->m_pkMaterials[kBatch.m_iMaterial].m_iStride;
                pkMesh->m_sStride = (unsigned short)iStride;
                pkMesh->m_cKind = 2;
                if (uiTexture != kBatch.m_uiTexture)
                {
                    pkQueue->Commit();
                    uiTexture = kBatch.m_uiTexture;
                    pkQueue->BeginBatch(p1, p2, p3, p4, p5, uiTexture, 10, uiBatchFlags, "Particles", g_kBlendColor_005a24b0, 1.0f,
                                        false, false, uiExtra);
                    pkQueue->AddState(g_pkSlot_005a24b0->m_usId, g_akBuffers_005a24b0[pkEffect->m_pkData->m_piBuffers[iGroup]].m_usId);
                }
                pkQueue->Push(iHandle, kShader.m_iMaterial, iLayer);
                g_pkRenderer_005a24b0->ReleaseHandle(iHandle);
            }
        }
        pkQueue->Commit();
    }
}
