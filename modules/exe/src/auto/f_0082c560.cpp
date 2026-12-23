// src: GUESS (confidence: low) [0x02df6cfd]
extern bool g_bEnabled_0082c560;
// src: GUESS (confidence: low)
class Pool_0082c560 {
public:
    // src: GUESS (confidence: low) [0x0082bd50]
    int New();
};
// src: GUESS (confidence: low) [0x03fcf180]
extern Pool_0082c560 g_kPool_0082c560;
// src: GUESS (confidence: low)
class Textures_0082c560 {
public:
    int Create(int iFormat, int iWidth, int iHeight);
private:
    // src: GUESS (confidence: low) [0x00822610]
    void Init(int iTexture, int iFormat, int iWidth, int iHeight);
};
// src: GUESS (confidence: low) [0x0082c560]
int Textures_0082c560::Create(int iFormat, int iWidth, int iHeight)
{
    if (g_bEnabled_0082c560 && iWidth && iHeight)
    {
        int iTexture = g_kPool_0082c560.New();
        Init(iTexture, iFormat, iWidth, iHeight);
        return iTexture;
    }
    return 0;
}
