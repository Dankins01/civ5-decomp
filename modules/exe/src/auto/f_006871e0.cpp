// src: GUESS (confidence: low)
struct Texture_006871e0 {
    int m_ai00[2];  // src: GUESS (confidence: low)
    char m_szName[0x100];  // src: GUESS (confidence: low)
};

// src: EXE (confidence: high)
class UIManager {
public:
    void ReleaseAndUnloadTextureByName(const char*);  // src: EXE (confidence: high) [0x00683760]
    void ReleaseTextureByName(const char*);  // src: EXE (confidence: high) [0x00685d20]
    void ReleaseTexture_006871e0(Texture_006871e0* pTexture);

    char m_ac0000[0x97cc];  // src: GUESS (confidence: low)
    bool m_bUnloadTextures;  // src: GUESS (confidence: low)
};

// Unloads the texture too when the manager is set to.
// src: GUESS (confidence: low) [0x006871e0]
void UIManager::ReleaseTexture_006871e0(Texture_006871e0* pTexture) {
    if (pTexture) {
        if (m_bUnloadTextures)
            ReleaseAndUnloadTextureByName(pTexture->m_szName);
        else
            ReleaseTextureByName(pTexture->m_szName);
    }
}
