// c5d-cflags: -/GL
// Sets up the material of a building: the usual settings, then the shared textures of the map.

// src: GUESS (confidence: low)
class Mesh_004fc630;
// src: GUESS (confidence: low)
struct Record_005c4020
{
    // src: GUESS (confidence: low)
    __forceinline void SetTexture(int iSlot, unsigned short usTexture, unsigned short usFlags)
    {
        m_ausTextures[iSlot] = usTexture;
        m_ausFlags[iSlot] = usFlags;
    }

    char m_ac00[0x1c];                 // src: GUESS (confidence: low)
    unsigned short m_ausTextures[8];   // +0x1c, src: GUESS (confidence: low)
    char m_ac2c[0x20];                 // src: GUESS (confidence: low)
    unsigned short m_us4c;             // src: GUESS (confidence: low)
    unsigned short m_us4e;             // src: GUESS (confidence: low)
    unsigned short m_ausFlags[8];      // +0x50, src: GUESS (confidence: low)
    char m_ac60[0x1c];                 // src: GUESS (confidence: low)
    unsigned char m_ucTextures;        // +0x7c, src: GUESS (confidence: low)
    unsigned char m_uc7d;              // +0x7d, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Material_004e2710;
// src: GUESS (confidence: low) [0x00851660]
void __stdcall SetUpMaterial_004e2710(Mesh_004fc630* pMesh, Material_004e2710* pMaterial);
// src: GUESS (confidence: low) [0x00c26864]
extern unsigned short g_usTexture_00c26864;
// src: GUESS (confidence: low) [0x00c16438]
extern unsigned short g_usTexture_00c16438;
// src: GUESS (confidence: low) [0x00c2685c]
extern int g_iTexture_00c2685c;
// src: GUESS (confidence: low) [0x00c26860]
extern unsigned short g_usTexture_00c26860;
// src: GUESS (confidence: low) [0x00c16410]
extern unsigned short g_usTexture_00c16410;

// src: GUESS (confidence: low)
class Renderer_005c6010
{
public:
    // src: GUESS (confidence: low) [0x005c36d0]
    void SetUpMaterial_005c36d0(Mesh_004fc630* pMesh, Record_005c4020* pMaterial);
};

void Renderer_005c6010::SetUpMaterial_005c36d0(Mesh_004fc630* pMesh, Record_005c4020* pMaterial)
{
    SetUpMaterial_004e2710(pMesh, (Material_004e2710*)pMaterial);
    pMaterial->SetTexture(3, g_usTexture_00c26864, 0);
    pMaterial->SetTexture(4, g_usTexture_00c16438, 5);
    pMaterial->SetTexture(5, (unsigned short)g_iTexture_00c2685c, 0);
    pMaterial->SetTexture(6, g_usTexture_00c26860, 0);
    pMaterial->SetTexture(7, g_usTexture_00c16410, 5);
    pMaterial->m_us4c = 2;
    pMaterial->m_us4e = 2;
    pMaterial->m_ausFlags[1] = 2;
    pMaterial->m_ausFlags[2] = 2;
    pMaterial->m_ausFlags[0] = 2;
    pMaterial->m_ucTextures = 10;
    pMaterial->m_uc7d = 0;
}
