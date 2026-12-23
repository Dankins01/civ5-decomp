// Destructor of a UI image holder: gives its two textures back to the UI manager
// (ReleaseTexture, f_006871e0.cpp).

// src: GUESS (confidence: low)
struct Texture_006871e0;

// src: GUESS (confidence: low)
class UIManager
{
public:
    // src: GUESS (confidence: low) [0x006871e0]
    void ReleaseTexture_006871e0(Texture_006871e0* pTexture);
};

// src: GUESS (confidence: low)
struct GlobalState_0055bbf0;
// src: GUESS (confidence: low) [0x02c5941c]
extern GlobalState_0055bbf0* g_pState_0055bbf0;

// src: GUESS (confidence: low)
class ImageHolder_006c3850
{
public:
    // src: GUESS (confidence: low) [0x006c3850]
    ~ImageHolder_006c3850();
    // src: GUESS (confidence: low)
    virtual void v00();

    // src: GUESS (confidence: low)
    char m_pad04[0x40];
    // src: GUESS (confidence: low)
    Texture_006871e0* m_pTexture;  // +0x44
    // src: GUESS (confidence: low)
    Texture_006871e0* m_pMask;  // +0x48
};

ImageHolder_006c3850::~ImageHolder_006c3850()
{
    if (m_pTexture)
        reinterpret_cast<UIManager*>(g_pState_0055bbf0)->ReleaseTexture_006871e0(m_pTexture);
    if (m_pMask)
        reinterpret_cast<UIManager*>(g_pState_0055bbf0)->ReleaseTexture_006871e0(m_pMask);
}
