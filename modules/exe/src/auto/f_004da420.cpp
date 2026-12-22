// c5d-cflags: -/arch:SSE2 -/GL
// src: GUESS (confidence: low)
class Textures_004da420 {
public:
    // src: GUESS (confidence: low) [0x008289b0]
    void AddRef(int iTexture);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_004da420* g_pkTextures_004da420;

// src: GUESS (confidence: low)
class Sprite_004da420 {
public:
    Sprite_004da420& operator=(const Sprite_004da420& kOther);
private:
    // src: GUESS (confidence: low)
    struct Data_004da420 {
        int m_i0;  // src: GUESS (confidence: low)
        int m_iTexture;  // src: GUESS (confidence: low)
        int m_ai8[10];  // src: GUESS (confidence: low)
    };
    Data_004da420 m_kData;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x004da420]
Sprite_004da420& Sprite_004da420::operator=(const Sprite_004da420& kOther)
{
    m_kData = kOther.m_kData;
    g_pkTextures_004da420->AddRef(m_kData.m_iTexture);
    return *this;
}
