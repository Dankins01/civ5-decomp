// src: GUESS (confidence: low)
struct Texture_00685dc0 {
    int m_ai00[2];  // src: GUESS (confidence: low)
    char m_szName[0x100];  // src: GUESS (confidence: low)
};

// src: EXE (confidence: high)
class UIManager {
public:
    void ReleaseAndUnloadTextureByName(const char*);  // src: EXE (confidence: high) [0x00683760]
    void ReleaseTextureByName(const char*);  // src: EXE (confidence: high) [0x00685d20]
    void ReleaseAndUnloadTexture_00685dc0(Texture_00685dc0* pTexture);

    char m_ac0000[0x97cc];  // src: GUESS (confidence: low)
    bool m_bUnloadTextures;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00685dc0]
void UIManager::ReleaseAndUnloadTexture_00685dc0(Texture_00685dc0* pTexture) {
    if (pTexture)
        ReleaseAndUnloadTextureByName(pTexture->m_szName);
}
