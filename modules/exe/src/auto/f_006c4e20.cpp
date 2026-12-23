// c5d-cflags: -/GL
struct Texture_006c4e20;
// src: GUESS (confidence: low)
class Textures_006c4e20 {
public:
    // src: GUESS (confidence: low) [0x00685dc0]
    void ReleaseAndUnload(Texture_006c4e20* pkTexture);
    // src: GUESS (confidence: low) [0x006871e0]
    void Release(Texture_006c4e20* pkTexture);
    // src: GUESS (confidence: low) [0x0067cc70]
    Texture_006c4e20* GetDefault();
};
// src: GUESS (confidence: low) [0x02c5941c]
extern Textures_006c4e20* g_pkTextures_006c4e20;
// src: GUESS (confidence: low)
class Image_006c4e20 {
public:
    void Unload();
private:
    // src: GUESS (confidence: low) [0x006c38e0]
    void UpdateScales();
    void SetTexture(Texture_006c4e20* pkTexture)
    {
        if (pkTexture)
        {
            if (m_pkTexture)
                g_pkTextures_006c4e20->Release(m_pkTexture);
            m_pkTexture = pkTexture;
            m_iFrame = 0;
        }
        UpdateScales();
    }
    int m_ai00[17];  // src: GUESS (confidence: low)
    Texture_006c4e20* m_pkTexture;  // src: GUESS (confidence: low)
    Texture_006c4e20* m_pkMask;  // src: GUESS (confidence: low)
    int m_iFrame;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c4e20]
void Image_006c4e20::Unload()
{
    if (m_pkTexture)
    {
        g_pkTextures_006c4e20->ReleaseAndUnload(m_pkTexture);
        m_pkTexture = 0;
        SetTexture(g_pkTextures_006c4e20->GetDefault());
    }
    if (m_pkMask)
    {
        g_pkTextures_006c4e20->ReleaseAndUnload(m_pkMask);
        m_pkMask = 0;
    }
}
