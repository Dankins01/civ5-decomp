// Draws the terrain and what belongs to it.
// src: GUESS (confidence: low)
class Terrain_006520b0
{
public:
    // src: GUESS (confidence: low) [0x005345f0]
    void DrawRegion(int i1, int i2, int iTarget, bool bLight, int i5, int i6);
};
// src: GUESS (confidence: low)
class Layer_0051af80
{
public:
    // src: GUESS (confidence: low) [0x00525160]
    void Draw_00525160(int iTarget);
    // src: GUESS (confidence: low)
    int m_i00;
};
// src: GUESS (confidence: low)
class RiverMap_005e43e0
{
public:
    // src: GUESS (confidence: low) [0x005e43e0]
    void Draw(void* pTarget);
};
// src: GUESS (confidence: low)
class Table_0053d970
{
public:
    // src: GUESS (confidence: low) [0x0053d970]
    void Load(int iTarget, int iWhat);
    // src: GUESS (confidence: low)
    int m_i00;
};
// src: GUESS (confidence: low)
class Target_005e55a0;
// src: GUESS (confidence: low)
struct Settings_0051af80
{
    // src: GUESS (confidence: low)
    char m_ac000[0x1b4];
    // src: GUESS (confidence: low)
    unsigned int m_uiFlags;
};
// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    // src: GUESS (confidence: low)
    char m_ac000[0xc0];
    // src: GUESS (confidence: low)
    Settings_0051af80* m_pkSettings;
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;
// src: GUESS (confidence: low) [0x01891c1c]
extern Target_005e55a0 g_kObject_01891c1c;
// src: GUESS (confidence: low) [0x00c16508]
extern bool g_bEnabled_0051b050;
#pragma pack(push, 1)
// src: GUESS (confidence: low)
class Scene_0051af80
{
public:
    // src: GUESS (confidence: low) [0x0051af80]
    void Draw(int iTarget);

    // src: GUESS (confidence: low)
    char m_ac00000[0x2772c];
    // src: GUESS (confidence: low)
    Layer_0051af80 m_kLayer;
    // src: GUESS (confidence: low)
    char m_ac27730[0x2b28c];
    // src: GUESS (confidence: low)
    Table_0053d970 m_kTable;
    // src: GUESS (confidence: low)
    char m_ac529c0[0x22d48];
    // src: GUESS (confidence: low)
    int m_i75708;
    // src: GUESS (confidence: low)
    int m_i7570c;
    // src: GUESS (confidence: low)
    char m_ac75710[0x894];
    // src: GUESS (confidence: low)
    Terrain_006520b0* m_pkTerrain;
    // src: GUESS (confidence: low)
    char m_ac75fa8[0x32];
    // src: GUESS (confidence: low)
    bool m_b75fda;
    // src: GUESS (confidence: low)
    bool m_b75fdb;
    // src: GUESS (confidence: low)
    char m_ac75fdc;
    // src: GUESS (confidence: low)
    bool m_b75fdd;
    // src: GUESS (confidence: low)
    char m_ac75fde[6];
    // src: GUESS (confidence: low)
    int m_i75fe4;
};
#pragma pack(pop)

// src: GUESS (confidence: low) [0x0051af80]
void Scene_0051af80::Draw(int iTarget)
{
    m_pkTerrain->DrawRegion(m_i75708, m_i7570c, iTarget, (m_i75fe4 == 0) & g_bEnabled_0051b050, 0, m_b75fdd);
    if (m_b75fda)
        m_kLayer.Draw_00525160(iTarget);
    if (g_pEngineOwner_0076c1c0->m_pkSettings->m_uiFlags & 0x100)
        ((RiverMap_005e43e0&)g_kObject_01891c1c).Draw((void*)iTarget);
    if (m_b75fdb)
        m_kTable.Load(iTarget, 0);
}
