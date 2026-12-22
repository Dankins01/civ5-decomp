// src: GUESS (confidence: low)
struct Source_0052fba0 {
    int m_ai0[37];  // src: GUESS (confidence: low)
    int m_iWidth;  // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Terrain_0052fba0 {
public:
    // src: GUESS (confidence: low) [0x0052fba0]
    void Load(const Source_0052fba0* pkSource);
private:
    // src: GUESS (confidence: low) [0x0052f610]
    void LoadInner(const Source_0052fba0* pkSource);
    bool m_bLoaded;  // src: GUESS (confidence: low)
    int m_iWidth;  // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
};

void Terrain_0052fba0::Load(const Source_0052fba0* pkSource)
{
    m_iWidth = pkSource->m_iWidth;
    m_iHeight = pkSource->m_iHeight;
    LoadInner(pkSource);
    m_bLoaded = true;
}
