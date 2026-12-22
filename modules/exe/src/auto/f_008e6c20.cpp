// c5d-cflags: -/EHsc -/GL
// src: GUESS (confidence: low)
class Source_008e6c20 {
public:
    // src: GUESS (confidence: low) [0x0082f580]
    Source_008e6c20(const void* pData, unsigned int uiSize, int iKind);
    // src: GUESS (confidence: low) [0x0082f4f0]
    ~Source_008e6c20();
private:
    int m_ai0[202];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Textures_008e6c20 {
public:
    // src: GUESS (confidence: low) [0x0082c4f0]
    int Create(const Source_008e6c20* pkSource);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_008e6c20* g_pkTextures_008e6c20;

// src: GUESS (confidence: low) [0x008e6c20]
int CreateTexture_008e6c20(const void* pData, unsigned int uiSize)
{
    if (pData && uiSize)
    {
        Source_008e6c20 kSource(pData, uiSize, 1);
        return g_pkTextures_008e6c20->Create(&kSource);
    }
    return 0;
}
