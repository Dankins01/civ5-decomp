// c5d-cflags: -/GL
// Gives the textures of a banner back: its three shared ones, its own two, and then makes it draw itself anew, each only if
// asked to.

// src: GUESS (confidence: low)
class Textures_0053b8c0
{
public:
    // src: GUESS (confidence: low) [0x00533e10]
    void Release(int iTexture);
    // src: GUESS (confidence: low) [0x00533c70]
    void ReleaseLater(unsigned int uiTexture);
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00c164fc]
extern int g_iKeepTextures_00c164fc;

// src: GUESS (confidence: low)
class Banner_0053b810
{
public:
    // src: GUESS (confidence: low) [0x0053b810]
    void Reset(bool bRefresh, bool bOwn, bool bShared);
    // src: GUESS (confidence: low) [0x0053b720]
    void Refresh();

    Textures_0053b8c0* m_pTextures;  // src: GUESS (confidence: low)
    int m_ai004[0x60];               // src: GUESS (confidence: low)
    int m_i184;                      // src: GUESS (confidence: low)
    int m_i188;                      // src: GUESS (confidence: low)
    int m_i18c;                      // src: GUESS (confidence: low)
    int m_iSharedSecond;             // +0x190  src: GUESS (confidence: low)
    int m_iSharedFirst;              // +0x194  src: GUESS (confidence: low)
    int m_iOwnFirst;                 // +0x198  src: GUESS (confidence: low)
    int m_iOwnSecond;                // +0x19c  src: GUESS (confidence: low)
};

void Banner_0053b810::Reset(bool bRefresh, bool bOwn, bool bShared)
{
    if (bShared)
    {
        m_pTextures->Release(m_iSharedFirst);
        m_pTextures->Release(m_iSharedSecond);
        m_iSharedSecond = 0;
        m_iSharedFirst = 0;
    }
    m_i188 = 0;
    m_i184 = 0;
    m_i18c = 0;
    if (bOwn)
    {
        if (g_iKeepTextures_00c164fc)
        {
            m_pTextures->ReleaseLater(m_iOwnSecond);
            m_pTextures->ReleaseLater(m_iOwnFirst);
        }
        else
        {
            m_pTextures->Release(m_iOwnFirst);
            m_pTextures->Release(m_iOwnSecond);
        }
        m_iOwnFirst = 0;
        m_iOwnSecond = 0;
    }
    if (bRefresh)
        Refresh();
}
