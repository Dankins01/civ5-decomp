// c5d-cflags: -/GL -/EHsc
// Takes a free texture of a size, or of the next smaller size that has one; tells which size it was.

// src: SDK
template <class T, unsigned int SIZE> class FStaticVector
{
public:
    // src: SDK
    __forceinline FStaticVector() : m_uiCurrSize(0), m_uiCurrMaxSize(SIZE) { m_pData = (T*)m_acData; }
    // src: SDK
    __forceinline unsigned int size() const { return m_uiCurrSize; }
    // src: SDK
    __forceinline T& back() { return m_pData[m_uiCurrSize - 1]; }
    // src: SDK
    __forceinline void pop_back() { --m_uiCurrSize; }
    T* m_pData;                      // src: SDK
    unsigned int m_uiCurrSize;       // src: SDK
    unsigned int m_uiCurrMaxSize;    // src: SDK
    char m_acData[SIZE * sizeof(T)]; // src: SDK
    bool m_bIsResized;               // src: SDK
};

// src: GUESS (confidence: low) [0x00c164fc]
extern int g_iKeepTextures_00c164fc;

// src: GUESS (confidence: low)
class Textures_00532380
{
public:
    // src: GUESS (confidence: low) [0x00532380]
    int Take(unsigned int uiSize, unsigned int* puiSize);
    char m_ac0000[0x244c];
    FStaticVector<int, 0x1fa0> m_kPool32;    // +0x244c, src: GUESS (confidence: low)
    FStaticVector<int, 0x1fa0> m_kPool64;    // +0xa2dc, src: GUESS (confidence: low)
    FStaticVector<int, 0x1fa0> m_kPool128;   // +0x1216c, src: GUESS (confidence: low)
    FStaticVector<int, 0x1fa0> m_kPool256;   // +0x19ffc, src: GUESS (confidence: low)
};

int Textures_00532380::Take(unsigned int uiSize, unsigned int* puiSize)
{
    int iTexture = 0;
    do
    {
        switch (uiSize)
        {
        case 0x40:
            if (m_kPool32.size() != 0)
            {
                iTexture = m_kPool32.back();
                m_kPool32.pop_back();
            }
            else
                uiSize = 0x20;
            break;
        case 0x80:
            if (m_kPool64.size() != 0)
            {
                iTexture = m_kPool64.back();
                m_kPool64.pop_back();
            }
            else
                uiSize = 0x40;
            break;
        case 0x100:
            if (m_kPool128.size() != 0)
            {
                iTexture = m_kPool128.back();
                m_kPool128.pop_back();
            }
            else
                uiSize = 0x80;
            break;
        case 0x200:
            if (m_kPool256.size() != 0)
            {
                iTexture = m_kPool256.back();
                m_kPool256.pop_back();
            }
            else
                uiSize = 0x100;
            break;
        default:
            return 0;
        }
    } while (g_iKeepTextures_00c164fc == 0 && iTexture == 0);
    *puiSize = uiSize;
    return iTexture;
}
