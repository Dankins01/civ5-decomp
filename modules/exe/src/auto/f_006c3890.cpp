// c5d-cflags: -/GL
struct Texture_006c3890;
// src: GUESS (confidence: low)
class Textures_006c3890 {
public:
    // src: GUESS (confidence: low) [0x006871e0]
    void Release(Texture_006c3890* pkTexture);
};
// src: GUESS (confidence: low) [0x02c5941c]
extern Textures_006c3890* g_pkTextures_006c3890;
// src: GUESS (confidence: low)
struct Vector_006c3890 {
    void Set(float fX, float fY) { m_fX = fX; m_fY = fY; }
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Image_006c3890 {
public:
    // src: GUESS (confidence: low) [0x006c3890]
    void SetSource(int iSource);
private:
    int m_ai0[17];  // src: GUESS (confidence: low)
    Texture_006c3890* m_pkTexture;  // src: GUESS (confidence: low)
    int m_i48;  // src: GUESS (confidence: low)
    int m_iSource;  // src: GUESS (confidence: low)
    Vector_006c3890 m_kScale;  // src: GUESS (confidence: low)
    Vector_006c3890 m_kOffset;  // src: GUESS (confidence: low)
};

void Image_006c3890::SetSource(int iSource)
{
    if (m_pkTexture)
        g_pkTextures_006c3890->Release(m_pkTexture);
    m_pkTexture = 0;
    m_iSource = iSource;
    m_kScale.Set(1.0f, 1.0f);
    m_kOffset.Set(0.0f, 0.0f);
}
