// src: GUESS (confidence: low)
struct Source_0082c4f0 {
    int m_ai0[9];  // src: GUESS (confidence: low)
    int m_iSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Pool_0082c4f0 {
public:
    // src: GUESS (confidence: low) [0x0082bd50]
    int New();
};
// src: GUESS (confidence: low) [0x03fcf180]
extern Pool_0082c4f0 g_kPool_0082c4f0;

// src: GUESS (confidence: low)
class Textures_0082c4f0 {
public:
    // src: GUESS (confidence: low) [0x0082c4f0]
    int Create(const Source_0082c4f0* pkSource);
private:
    // src: GUESS (confidence: low) [0x00821e20]
    void Fill(int iTexture, const Source_0082c4f0* pkSource);
};

int Textures_0082c4f0::Create(const Source_0082c4f0* pkSource)
{
    if (!pkSource->m_iSize)
        return 0;
    int iTexture = g_kPool_0082c4f0.New();
    Fill(iTexture, pkSource);
    return iTexture;
}
