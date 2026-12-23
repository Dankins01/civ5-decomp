// c5d-cflags: -/EHsc
#include <new>
struct Texture_006c4ea0;
// src: GUESS (confidence: low)
class Textures_006c4ea0 {
public:
    // src: GUESS (confidence: low) [0x006871e0]
    void Release(Texture_006c4ea0* pkTexture);
};
// src: GUESS (confidence: low) [0x02c5941c]
extern Textures_006c4ea0* g_pkTextures_006c4ea0;
class Image_006c4ea0;
// src: GUESS (confidence: low)
class Vector_006c4ea0 {
public:
    void Push(Image_006c4ea0* const& pkItem)
    {
        if (m_uiCount == m_uiCapacity)
            GrowSize(m_uiCapacity);
        new (&m_ppkData[m_uiCount]) Image_006c4ea0*(pkItem);
        ++m_uiCount;
    }
    // src: GUESS (confidence: low) [0x006a4750]
    void GrowSize(unsigned int uiSize);
    Image_006c4ea0** m_ppkData;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b24278]
extern Vector_006c4ea0 g_kFree_006c4ea0;
// src: GUESS (confidence: low) [0x00b24288]
extern int g_iUsed_006c4ea0;
// src: GUESS (confidence: low)
class Image_006c4ea0 {
public:
    // src: GUESS (confidence: low) [0x006c4ea0]
    virtual ~Image_006c4ea0();
private:
    int m_ai04[16];  // src: GUESS (confidence: low)
    Texture_006c4ea0* m_pkTexture;  // src: GUESS (confidence: low)
    Texture_006c4ea0* m_pkMask;  // src: GUESS (confidence: low)
};
Image_006c4ea0::~Image_006c4ea0()
{
    if (m_pkTexture)
        g_pkTextures_006c4ea0->Release(m_pkTexture);
    if (m_pkMask)
        g_pkTextures_006c4ea0->Release(m_pkMask);
    g_kFree_006c4ea0.Push(this);
    --g_iUsed_006c4ea0;
}
