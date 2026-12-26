// c5d-cflags: -/EHsc -/GL
// Makes a new texture that can be drawn to, and returns its number.
// src: GUESS (confidence: low)
class Pool_0082c530
{
public:
    // src: GUESS (confidence: low) [0x0082bd50]
    int New();
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x03fcf180]
extern Pool_0082c530 g_kPool_0082c530;
// src: GUESS (confidence: low)
class Renderer_004b8280
{
public:
    // src: GUESS (confidence: low) [0x0082c6f0]
    int AddTarget(int i0, int i1, int i2, int i3, const char* szName, int i5, int i6);
    // src: GUESS (confidence: low) [0x00822940]
    void Fill_00822940(int iTexture, int i0, int i1, int i2, int i3, const char* szName, int i5, int i6);
    int m_i00;  // src: GUESS (confidence: low)
};

int Renderer_004b8280::AddTarget(int i0, int i1, int i2, int i3, const char* szName, int i5, int i6)
{
    const int iTexture = g_kPool_0082c530.New();
    Fill_00822940(iTexture, i0, i1, i2, i3, szName, i5, i6);
    return iTexture;
}
