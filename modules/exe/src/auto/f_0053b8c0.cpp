// c5d-cflags: -/GL
// Puts a unit's banner back to its idle state: frees its two textures, clears its state and refreshes it.

// src: GUESS (confidence: low)
class Textures_0053b8c0
{
public:
    // src: GUESS (confidence: low) [0x00533e10]
    void Release(int iTexture);
};

// src: GUESS (confidence: low)
class Banner_0053b8c0
{
public:
    // src: GUESS (confidence: low) [0x0053b8c0]
    void Reset();
    // src: GUESS (confidence: low) [0x0053b720]
    void Refresh();
    Textures_0053b8c0* m_pTextures;  // src: GUESS (confidence: low)
    char m_pad004[0x180];
    int m_184;                       // src: GUESS (confidence: low)
    int m_188;                       // src: GUESS (confidence: low)
    int m_18c;                       // src: GUESS (confidence: low)
    int m_iTextureA;                 // +0x190, src: GUESS (confidence: low)
    int m_iTextureB;                 // +0x194, src: GUESS (confidence: low)
    char m_pad198[0x178];
    int m_iState;                    // +0x310, src: GUESS (confidence: low)
};

void Banner_0053b8c0::Reset()
{
    if (m_iState != 1)
    {
        m_pTextures->Release(m_iTextureB);
        m_pTextures->Release(m_iTextureA);
        m_iTextureA = 0;
        m_iTextureB = 0;
        m_188 = 0;
        m_184 = 0;
        m_18c = 0;
        Refresh();
        m_iState = 1;
    }
}
