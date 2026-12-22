// src: GUESS (confidence: low)
class Terrain_0051b050 {
public:
    // src: GUESS (confidence: low) [0x00533ea0]
    void Draw(bool bVisible, int iFirst, int iSecond);
};
// src: GUESS (confidence: low) [0x00c16508]
extern bool g_bEnabled_0051b050;

// src: GUESS (confidence: low)
class World_0051b050 {
public:
    // src: GUESS (confidence: low) [0x0051b050]
    void Draw();
private:
    // src: GUESS (confidence: low) [0x00513e90]
    void Prepare();
    unsigned char m_pad[0x75fa4];  // src: GUESS (confidence: low)
    Terrain_0051b050* m_pkTerrain;  // src: GUESS (confidence: low)
    int m_ai75fa8[15];  // src: GUESS (confidence: low)
    int m_iHidden;  // src: GUESS (confidence: low)
};

void World_0051b050::Draw()
{
    Prepare();
    m_pkTerrain->Draw((m_iHidden == 0) & g_bEnabled_0051b050, 0, 0);
}
