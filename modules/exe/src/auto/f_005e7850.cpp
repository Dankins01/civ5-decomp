// src: GUESS (confidence: low)
class Textures_005e7850 {
public:
    // src: GUESS (confidence: low) [0x0082a0f0]
    void ReleaseA(int iTexture);
    // src: GUESS (confidence: low) [0x00823170]
    void ReleaseB(int iTexture);
    // src: GUESS (confidence: low) [0x008255b0]
    void ReleaseC(int iTexture);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_005e7850* g_pkTextures_005e7850;
// src: GUESS (confidence: low)
class Pool_005e7850 {
public:
    // src: GUESS (confidence: low) [0x0045a540]
    void Add(int iItem);
};
// src: GUESS (confidence: low) [0x03fcf180]
extern Pool_005e7850 g_kPool_005e7850;
// src: GUESS (confidence: low)
class Waves_005e7850 {
public:
    void Destroy();
private:
    // src: GUESS (confidence: low) [0x005e77b0]
    void DestroyShaders();
    int m_ai00[26];  // src: GUESS (confidence: low)
    int m_iItem;  // src: GUESS (confidence: low)
    int m_i6C;  // src: GUESS (confidence: low)
    int m_aiTextures[3];  // src: GUESS (confidence: low)
    int m_i7C;  // src: GUESS (confidence: low)
    int m_iBuffer;  // src: GUESS (confidence: low)
    int m_ai84[10];  // src: GUESS (confidence: low)
    int m_iState;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x005e7850]
void Waves_005e7850::Destroy()
{
    DestroyShaders();
    g_pkTextures_005e7850->ReleaseA(m_iBuffer);
    m_iBuffer = 0;
    g_kPool_005e7850.Add(m_iItem);
    for (int i = 0; i < 3; ++i)
        g_pkTextures_005e7850->ReleaseB(m_aiTextures[i]);
    g_pkTextures_005e7850->ReleaseC(m_iState);
}
