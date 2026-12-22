// src: GUESS (confidence: low)
struct Global_0051b020 {
    unsigned char m_pad[0x70d];  // src: GUESS (confidence: low)
    bool m_bActive;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Terrain_0051b020 {
public:
    // src: GUESS (confidence: low) [0x00532a60]
    void Build(int iMode);
};
// src: GUESS (confidence: low) [0x00b49338]
extern Global_0051b020* g_pkGlobal_0051b020;
// src: GUESS (confidence: low) [0x00c16550]
extern int g_iPending_0051b020;

// src: GUESS (confidence: low)
class World_0051b020 {
public:
    // src: GUESS (confidence: low) [0x0051b020]
    void Update();
private:
    unsigned char m_pad[0x75710];  // src: GUESS (confidence: low)
    int m_iMode;  // src: GUESS (confidence: low)
    unsigned char m_pad2[0x890];  // src: GUESS (confidence: low)
    Terrain_0051b020* m_pkTerrain;  // src: GUESS (confidence: low)
};

void World_0051b020::Update()
{
    if (g_pkGlobal_0051b020->m_bActive && g_iPending_0051b020 == 2)
        m_pkTerrain->Build(m_iMode);
}
