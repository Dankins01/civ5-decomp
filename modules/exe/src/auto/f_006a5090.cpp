// c5d-cflags: -/EHsc
struct Texture_006a5090;
// src: GUESS (confidence: low)
class Textures_006a5090 {
public:
    // src: GUESS (confidence: low) [0x006871e0]
    void Release(Texture_006a5090* pkTexture);
};
// src: GUESS (confidence: low) [0x02c5941c]
extern Textures_006a5090* g_pkTextures_006a5090;

// src: GUESS (confidence: low)
class Base_006a5090 {
public:
    // src: GUESS (confidence: low) [0x0069f5a0]
    virtual ~Base_006a5090();
private:
    int m_ai0[157];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Image_006a5090 : public Base_006a5090 {
public:
    // src: GUESS (confidence: low) [0x006a5090]
    virtual ~Image_006a5090();
private:
    Texture_006a5090* m_pkTexture;  // src: GUESS (confidence: low)
};

Image_006a5090::~Image_006a5090()
{
    if (m_pkTexture)
        g_pkTextures_006a5090->Release(m_pkTexture);
}
