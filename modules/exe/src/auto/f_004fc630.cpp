// c5d-cflags: -/GL
// Sets up a unit's material: the usual settings, then the shared textures for its lighting and surroundings.

// src: GUESS (confidence: low)
class Mesh_004fc630;
// src: GUESS (confidence: low)
struct Material_004fc630
{
    // src: GUESS (confidence: low)
    __forceinline void SetTexture(int iSlot, unsigned short usTexture)
    {
        m_ausTextures[iSlot] = usTexture;
        m_ausFlags[iSlot] = 0;
    }
    char m_pad00[0x1c];
    unsigned short m_ausTextures[4];  // +0x1c, src: GUESS (confidence: low)
    char m_pad24[0x2c];
    unsigned short m_ausFlags[4];     // +0x50, src: GUESS (confidence: low)
    char m_pad58[0x24];
    unsigned char m_ucTextures;       // +0x7c, src: GUESS (confidence: low)
    unsigned char m_uc7d;             // +0x7d, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00851660]
void __stdcall SetUpMaterial_00851660(Mesh_004fc630* pMesh, Material_004fc630* pMaterial);
// src: GUESS (confidence: low) [0x008477c0]
unsigned short LoadTexture_008477c0(const char* szFile, int iFlags, int iOptions);
// src: GUESS (confidence: low) [0x00c26864]
extern unsigned short g_usTexture_00c26864;

// src: GUESS (confidence: low) [0x004fc630]
void __stdcall SetUpUnitMaterial_004fc630(Mesh_004fc630* pMesh, Material_004fc630* pMaterial)
{
    SetUpMaterial_00851660(pMesh, pMaterial);
    pMaterial->SetTexture(0, LoadTexture_008477c0("Assets/Units/Shared/Textures/Unit_Irradiance.dds", 0x20000, 0));
    pMaterial->SetTexture(1, LoadTexture_008477c0("Assets/Units/Shared/Textures/Unit_Environment_Dull.dds", 0x20000, 0));
    pMaterial->SetTexture(2, LoadTexture_008477c0("Assets/Units/Shared/Textures/Unit_Environment_Sharp.dds", 0x20000, 0));
    pMaterial->SetTexture(3, g_usTexture_00c26864);
    pMaterial->m_ucTextures = 6;
    pMaterial->m_uc7d = 0;
}
