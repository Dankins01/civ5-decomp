// c5d-cflags: -/GL
// Sets up the material of a city's or an improvement's building: the usual settings, then the shared textures for its
// lighting, its surroundings and the map.

// src: GUESS (confidence: low)
class Mesh_004fc630;
// src: GUESS (confidence: low)
struct Material_004e2710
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

// src: GUESS (confidence: low) [0x004e2710]
void __stdcall SetUpBuildingMaterial_004e2710(Mesh_004fc630* pMesh, Material_004e2710* pMaterial)
{
    SetUpMaterial_004e2710(pMesh, pMaterial);
    pMaterial->SetTexture(0, LoadTexture_008477c0("Assets/Buildings/Improvements/Improvements_Cubelight.dds", 0x20000, 0), 2);
    pMaterial->SetTexture(1, LoadTexture_008477c0("Assets/Buildings/City/HiConReflMap_sharp.dds", 0x20000, 0), 2);
    pMaterial->SetTexture(2, LoadTexture_008477c0("Assets/Buildings/City/HiConReflMap_soft.dds", 0x20000, 0), 2);
    pMaterial->SetTexture(3, g_usTexture_00c26864, 0);
    pMaterial->SetTexture(4, g_usTexture_00c16438, 5);
    pMaterial->SetTexture(5, (unsigned short)g_iTexture_00c2685c, 0);
    pMaterial->SetTexture(6, g_usTexture_00c26860, 0);
    pMaterial->SetTexture(7, g_usTexture_00c16410, 5);
    pMaterial->m_us4c = 2;
    pMaterial->m_us4e = 2;
    pMaterial->m_ucTextures = 10;
    pMaterial->m_uc7d = 0;
}
