// c5d-cflags: -/GL
// Sets up the material of a skinned model: the usual settings, then for two kinds of material the shared textures for its
// lighting, its surroundings and the map.

// src: GUESS (confidence: low)
class Mesh_004fc630;
// src: GUESS (confidence: low)
struct Material_004e2710
{

    unsigned short m_usKind;           // src: GUESS (confidence: low)
    char m_ac02[0x1a];                 // src: GUESS (confidence: low)
    unsigned short m_usTexture0;  // src: GUESS (confidence: low)
    unsigned short m_usTexture1;  // src: GUESS (confidence: low)
    unsigned short m_usTexture2;  // src: GUESS (confidence: low)
    unsigned short m_usTexture3;  // src: GUESS (confidence: low)
    unsigned short m_usTexture4;  // src: GUESS (confidence: low)
    unsigned short m_usTexture5;  // src: GUESS (confidence: low)
    unsigned short m_usTexture6;  // src: GUESS (confidence: low)
    unsigned short m_usTexture7;  // src: GUESS (confidence: low)
    char m_ac2c[0x20];                 // src: GUESS (confidence: low)
    unsigned short m_us4c;             // src: GUESS (confidence: low)
    unsigned short m_us4e;             // src: GUESS (confidence: low)
    unsigned short m_usFlags0;  // src: GUESS (confidence: low)
    unsigned short m_usFlags1;  // src: GUESS (confidence: low)
    unsigned short m_usFlags2;  // src: GUESS (confidence: low)
    unsigned short m_usFlags3;  // src: GUESS (confidence: low)
    unsigned short m_usFlags4;  // src: GUESS (confidence: low)
    unsigned short m_usFlags5;  // src: GUESS (confidence: low)
    unsigned short m_usFlags6;  // src: GUESS (confidence: low)
    unsigned short m_usFlags7;  // src: GUESS (confidence: low)
    char m_ac60[0x1c];                 // src: GUESS (confidence: low)
    unsigned char m_ucTextures;        // +0x7c, src: GUESS (confidence: low)
    unsigned char m_uc7d;              // +0x7d, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00851660]
void __stdcall SetUpMaterial_004e2710(Mesh_004fc630* pMesh, Material_004e2710* pMaterial);
// src: GUESS (confidence: low) [0x008477c0]
unsigned short LoadTexture_008477c0(const char* szFile, int iFlags, int iOptions);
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

// src: GUESS (confidence: low) [0x005a71c0]
void __stdcall SetUpModelMaterial_005a71c0(Mesh_004fc630* pMesh, Material_004e2710* pMaterial)
{
    SetUpMaterial_004e2710(pMesh, pMaterial);
    if (pMaterial->m_usKind == 3 || pMaterial->m_usKind == 6)
    {
        pMaterial->m_us4c = 2;
        pMaterial->m_us4e = 2;
        pMaterial->m_usTexture0 = LoadTexture_008477c0("Assets/Shared/Improvements_Cubelight.dds", 0x20000, 0);
        pMaterial->m_usFlags0 = 2;
        pMaterial->m_usTexture1 = LoadTexture_008477c0("Assets/Buildings/City/HiConReflMap_sharp.dds", 0x20000, 0);
        pMaterial->m_usFlags1 = 2;
        pMaterial->m_usTexture2 = LoadTexture_008477c0("Assets/Buildings/City/HiConReflMap_soft.dds", 0x20000, 0);
        pMaterial->m_usFlags2 = 2;
        pMaterial->m_usTexture3 = g_usTexture_00c26864;
        pMaterial->m_usFlags3 = 0;
        pMaterial->m_usTexture4 = g_usTexture_00c16438;
        pMaterial->m_usFlags4 = 5;
        pMaterial->m_usTexture5 = (unsigned short)g_iTexture_00c2685c;
        pMaterial->m_usFlags5 = 0;
        pMaterial->m_usTexture6 = g_usTexture_00c26860;
        pMaterial->m_usFlags6 = 0;
        pMaterial->m_usTexture7 = g_usTexture_00c16410;
        pMaterial->m_usFlags7 = 5;
        pMaterial->m_ucTextures = 10;
        pMaterial->m_uc7d = 0;
    }
}
