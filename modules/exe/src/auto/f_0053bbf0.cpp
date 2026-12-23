// c5d-cflags: -/EHsc -/GL
// Applies the state a unit's banner was asked to go to, once it has been drawn; a banner that isn't in use gives
// its buffers back instead.

// src: LIB (Windows)
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long* piValue);

// src: GUESS (confidence: low)
class Textures_0053bbf0
{
public:
    // src: GUESS (confidence: low) [0x00533e10]
    void Release(int iTexture);
};
// src: GUESS (confidence: low)
class Banner_0053bbf0
{
public:
    // src: GUESS (confidence: low) [0x0053bbf0]
    void ApplyState(int iFrame, int iArg);
    // src: GUESS (confidence: low) [0x00536e30]
    void ReleaseBuffers();
    // src: GUESS (confidence: low) [0x0053b720]
    void Refresh();
    // src: GUESS (confidence: low) [0x00539b30]
    void Rebuild();
    // src: GUESS (confidence: low) [0x00537590]
    void Load(int iState, int iArg);
    // src: GUESS (confidence: low)
    __forceinline void Clear()
    {
        m_188 = 0;
        m_184 = 0;
        m_18c = 0;
        Refresh();
    }
    // src: GUESS (confidence: low)
    __forceinline void Reset()
    {
        m_pTextures->Release(m_iTextureB);
        m_pTextures->Release(m_iTextureA);
        m_iTextureA = 0;
        m_iTextureB = 0;
        Clear();
    }

    Textures_0053bbf0* m_pTextures;
    char m_ac004[0x132];
    bool m_bUsed;                 // +0x136
    char m_ac137[0x4d];
    int m_184;                    // +0x184
    int m_188;                    // +0x188
    int m_18c;                    // +0x18c
    int m_iTextureA;              // +0x190
    int m_iTextureB;              // +0x194
    char m_ac198[0x38];
    int m_iFrame;                 // +0x1d0
    char m_ac1d4[0xc];
    long m_lPending;              // +0x1e0
    char m_ac1e4[0x12c];
    int m_iState;                 // +0x310
    int m_iNewState;              // +0x314
};

void Banner_0053bbf0::ApplyState(int iFrame, int iArg)
{
    if (!m_bUsed)
    {
        ReleaseBuffers();
        return;
    }
    switch (m_iNewState)
    {
    case 5:
        Clear();
        Rebuild();
        if (m_iState != 4)
            Load(m_iNewState, iArg);
        break;
    case 1:
        Rebuild();
        Load(m_iNewState, iArg);
        Reset();
        break;
    case 3:
        if (m_iState != 1)
        {
            Reset();
            Load(m_iNewState, iArg);
        }
        Rebuild();
        break;
    case 4:
        Rebuild();
        break;
    }
    m_iState = m_iNewState;
    InterlockedDecrement(&m_lPending);
    m_iFrame = iFrame;
}
