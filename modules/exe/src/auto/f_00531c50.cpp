// c5d-cflags: -/GL -/EHsc
// Takes textures back from tiles until each of the texture pools has as many free ones as wanted.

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
class Banner_0053b8c0
{
public:
    // src: GUESS (confidence: low) [0x0053b8c0]
    void Reset();
    char m_ac000[0x178];
    int m_iSize;            // +0x178, src: GUESS (confidence: low)
    char m_ac17c[0x194];
    int m_iState;           // +0x310, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Banner_0053b810 : public Banner_0053b8c0
{
public:
    // src: GUESS (confidence: low) [0x0053b810]
    void Reset(bool bRefresh, bool bOwn, bool bShared);
    // src: GUESS (confidence: low) [0x0053b720]
    void Refresh();
};
// src: GUESS (confidence: low)
class Textures_00531c50
{
public:
    // src: GUESS (confidence: low) [0x00531c50]
    void Reclaim(unsigned int uiTiles, unsigned int uiWanted);
    // src: GUESS (confidence: low)
    __forceinline void ReclaimSize(FStaticVector<int, 0x1fa0>& kPool, int iSize, unsigned int uiTiles,
                                   unsigned int uiWanted)
    {
        if (kPool.size() < uiWanted)
        {
            for (int i = uiTiles - 1; i >= 0; --i)
            {
                if (m_ppTiles[i]->m_iSize == iSize && m_ppTiles[i]->m_iState != 0)
                    m_ppTiles[i]->Banner_0053b8c0::Reset();
                if (kPool.size() > uiWanted)
                    break;
            }
        }
    }
    char m_ac0000[0x1aec];
    Banner_0053b810** m_ppTiles;          // +0x1aec, src: GUESS (confidence: low)
    char m_ac1af0[0x95c];
    FStaticVector<int, 0x1fa0> m_kPool32;    // +0x244c, src: GUESS (confidence: low)
    FStaticVector<int, 0x1fa0> m_kPool64;    // +0xa2dc, src: GUESS (confidence: low)
    FStaticVector<int, 0x1fa0> m_kPool128;   // +0x1216c, src: GUESS (confidence: low)
    FStaticVector<int, 0x1fa0> m_kPool256;   // +0x19ffc, src: GUESS (confidence: low)
    FStaticVector<int, 0x1fa0> m_kShadows;   // +0x21e8c, src: GUESS (confidence: low)
};

void Textures_00531c50::Reclaim(unsigned int uiTiles, unsigned int uiWanted)
{
    for (unsigned int i = 0; i < uiTiles; ++i)
    {
        if (m_ppTiles[i]->m_iState == 3)
            m_ppTiles[i]->Banner_0053b8c0::Reset();
        if (m_ppTiles[i]->m_iState == 5)
        {
            m_ppTiles[i]->m_iState = 4;
            m_ppTiles[i]->Refresh();
        }
    }
    if (m_kPool32.size() < uiWanted)
    {
        for (int i = uiTiles - 1; i >= 0; --i)
        {
            if (m_ppTiles[i]->m_iState == 1)
            {
                m_ppTiles[i]->Reset(true, true, true);
                m_ppTiles[i]->m_iState = 0;
            }
            if (m_kPool32.size() > uiWanted)
                break;
        }
    }
    if (g_iKeepTextures_00c164fc && m_kShadows.size() < uiWanted)
    {
        for (int i = uiTiles - 1; i >= 0; --i)
        {
            if (m_ppTiles[i]->m_iState == 1)
            {
                m_ppTiles[i]->Reset(true, true, true);
                m_ppTiles[i]->m_iState = 0;
            }
            if (m_kShadows.size() > uiWanted)
                break;
        }
    }
    ReclaimSize(m_kPool64, 0x80, uiTiles, uiWanted);
    ReclaimSize(m_kPool128, 0x100, uiTiles, uiWanted);
    ReclaimSize(m_kPool256, 0x200, uiTiles, uiWanted);
}
