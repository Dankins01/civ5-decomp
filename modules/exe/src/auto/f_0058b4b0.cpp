// c5d-cflags: -/EHsc -/GL +/GS-
// Returns an object's 32 by 32 texture, creating it and its fill callback the first time.

// A texture's pixels and how they are laid out.
// src: GUESS (confidence: low)
class TextureData_005e4310
{
public:
    // src: GUESS (confidence: low)
    __forceinline TextureData_005e4310(int iFormat, int iA, int iWidth, int iHeight, int iDepth, int iLevels, int iB,
                                       int iC, int iD)
    {
        Create(iFormat, iA, iWidth, iHeight, iDepth, iLevels, iB, iC, iD);
    }
    // src: GUESS (confidence: low)
    __forceinline ~TextureData_005e4310() { FreeBuffer(); }
    // src: GUESS (confidence: low) [0x0082f020]
    void Create(int iFormat, int iA, int iWidth, int iHeight, int iDepth, int iLevels, int iB, int iC, int iD);
    // src: GUESS (confidence: low) [0x0082f4f0]
    void FreeBuffer();
    // src: GUESS (confidence: low) [0x008328a0]
    void SetCallback(void (*pfnCallback)(void*), void* pData);
    char m_pad000[0x328];
};
// src: GUESS (confidence: low)
class Renderer_005e4310
{
public:
    // src: GUESS (confidence: low) [0x0082c4f0]
    void* CreateTexture(TextureData_005e4310* pData);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Renderer_005e4310* g_pRenderer_005e4310;
// src: GUESS (confidence: low) [0x0055b300]
void OnCellEvent_0055b300(void* pData);

// src: GUESS (confidence: low)
class Object_0058b4b0
{
public:
    // src: GUESS (confidence: low) [0x0058b4b0]
    void* GetTexture();
    char m_pad000[0x3c8];
    void* m_pTexture;  // +0x3c8, src: GUESS (confidence: low)
};

void* Object_0058b4b0::GetTexture()
{
    if (m_pTexture == 0)
    {
        TextureData_005e4310 kData(0x1c, 1, 32, 32, 32, 1, 0, 0, 0);
        kData.SetCallback(OnCellEvent_0055b300, 0);
        m_pTexture = g_pRenderer_005e4310->CreateTexture(&kData);
    }
    return m_pTexture;
}
