// Swaps in new textures for the two slots that are given (null leaves a slot alone), giving the
// old ones back to the UI manager, then recomputes the scales.

// src: GUESS (confidence: low)
struct Texture_006871e0;

// src: EXE (confidence: high)
class UIManager
{
public:
    // src: GUESS (confidence: low) [0x006871e0]
    void ReleaseTexture_006871e0(Texture_006871e0* pTexture);
};

// src: GUESS (confidence: low) [0x02c5941c]
extern UIManager* g_pUIManager_02c5941c;

// src: GUESS (confidence: low)
class Scaler_006c38e0
{
public:
    // src: GUESS (confidence: low) [0x006c4dc0]
    void SetTextures(Texture_006871e0* pFirst, Texture_006871e0* pSecond);
    // src: GUESS (confidence: low) [0x006c38e0]
    void UpdateScales();

    char m_pad00[0x44];
    // src: GUESS (confidence: low)
    Texture_006871e0* m_pFirst;   // +0x44
    // src: GUESS (confidence: low)
    Texture_006871e0* m_pSecond;  // +0x48
    // src: GUESS (confidence: low)
    int m_iFirstState;            // +0x4c
};

void Scaler_006c38e0::SetTextures(Texture_006871e0* pFirst, Texture_006871e0* pSecond)
{
    if (pFirst)
    {
        if (m_pFirst)
            g_pUIManager_02c5941c->ReleaseTexture_006871e0(m_pFirst);
        m_pFirst = pFirst;
        m_iFirstState = 0;
    }
    if (pSecond)
    {
        if (m_pSecond)
            g_pUIManager_02c5941c->ReleaseTexture_006871e0(m_pSecond);
        m_pSecond = pSecond;
    }
    UpdateScales();
}