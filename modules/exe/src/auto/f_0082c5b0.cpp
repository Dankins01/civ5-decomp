// src: GUESS (confidence: low)
class Pool_0082c5b0 {
public:
    // src: GUESS (confidence: low) [0x0082bd50]
    int New();
};
// src: GUESS (confidence: low) [0x03fcf180]
extern Pool_0082c5b0 g_kPool_0082c5b0;

// src: GUESS (confidence: low)
class Textures_0082c5b0 {
public:
    // src: GUESS (confidence: low) [0x0082c5b0]
    int Create(int iFirst, int iSecond);
private:
    // src: GUESS (confidence: low) [0x008227e0]
    void Fill(int iTexture, int iFirst, int iSecond);
};

int Textures_0082c5b0::Create(int iFirst, int iSecond)
{
    int iTexture = g_kPool_0082c5b0.New();
    Fill(iTexture, iFirst, iSecond);
    return iTexture;
}
