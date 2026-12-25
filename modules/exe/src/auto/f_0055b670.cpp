// c5d-cflags: -/EHsc -/GL
// Gives the 5 x 5 pictures of the color key back, and stops watching their files.

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
class Cache_004b8280
{
public:
    // src: GUESS (confidence: low) [0x0045a540]
    void Release(int iTexture);
    int m_i00;
};
// src: GUESS (confidence: low) [0x03fcf180]
extern Cache_004b8280 g_kCache_03fcf180;
// src: GUESS (confidence: low)
class BufferOwner_0082f4f0
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~BufferOwner_0082f4f0() { FreeBuffer(); }
    // src: GUESS (confidence: low) [0x0082f4f0]
    void FreeBuffer();
    // src: GUESS (confidence: low)
    static void operator delete(void* pBlock) { FStringFree(pBlock); }
    int m_i00;
};
// src: GUESS (confidence: low)
class __single_inheritance ColorKeySystem_0055b6f0;
// src: GUESS (confidence: low)
struct Delegate_0055b570
{
    void* m_pUnused;                               // src: GUESS (confidence: low)
    ColorKeySystem_0055b6f0* m_pObject;            // src: GUESS (confidence: low)
    void (ColorKeySystem_0055b6f0::*m_pMethod)();  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0055b570]
void Unregister_0055b570(const Delegate_0055b570& kDelegate);

// src: GUESS (confidence: low)
class ColorKeySystem_0055b6f0
{
public:
    // src: GUESS (confidence: low) [0x0055b170]
    void OnFileChanged();
    // src: GUESS (confidence: low) [0x0055b670]
    void Close();
    BufferOwner_0082f4f0* m_apData[5][5];  // src: GUESS (confidence: low)
    int m_aiTextures[5][5];                // +0x64, src: GUESS (confidence: low)
    int m_aic8[4];
    unsigned int m_uiFlags;                // +0xd8, src: GUESS (confidence: low)
};

void ColorKeySystem_0055b6f0::Close()
{
    for (int i = 0; i < 5; ++i)
    {
        for (int j = 0; j < 5; ++j)
        {
            g_kCache_03fcf180.Release(m_aiTextures[i][j]);
            delete m_apData[i][j];
        }
    }
    if (m_uiFlags & 1)
    {
        Delegate_0055b570 kDelegate;
        kDelegate.m_pMethod = &ColorKeySystem_0055b6f0::OnFileChanged;
        kDelegate.m_pObject = this;
        Unregister_0055b570(kDelegate);
    }
}
