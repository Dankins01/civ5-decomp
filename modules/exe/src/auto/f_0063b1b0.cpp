// c5d-cflags: -/GL
// Looks up one end of a link between two places: given what is at one of them, it finds what is at the other, and says whether that still exists.

// src: GUESS (confidence: low)
struct Object_0063b1b0
{
    int m_i00;
    // src: GUESS (confidence: low)
    bool IsFree() const { return !m_bUsed; }
    // src: GUESS (confidence: low)
    unsigned int m_uiID : 31;  // +0x04
    // src: GUESS (confidence: low)
    unsigned int m_bUsed : 1;
    char m_pad08[0x344 - 8];
};

// src: GUESS (confidence: low)
struct Pool_0063b1b0
{
    char m_pad00[8];
    // src: GUESS (confidence: low)
    bool IsValid(unsigned int uiIndex) const { return uiIndex < m_uiNumObjects && !m_pObjects[uiIndex].IsFree(); }
    // src: GUESS (confidence: low)
    Object_0063b1b0* m_pObjects;  // +0x08
    // src: GUESS (confidence: low)
    unsigned int m_uiNumObjects;  // +0x0c
};

// src: GUESS (confidence: low)
struct World_0063b1b0
{
    char m_pad00[0xc8];
    // src: GUESS (confidence: low)
    Pool_0063b1b0 m_kPool;  // +0xc8
};

// A handle to an object in a pool.
// src: GUESS (confidence: low)
struct PlotInfo_0063b1b0
{
    PlotInfo_0063b1b0& operator=(const PlotInfo_0063b1b0& o)
    {
        if (this != &o)
        {
            m_pPool = o.m_pPool;
            m_uiIndex = o.m_uiIndex;
        }
        return *this;
    }
    // src: GUESS (confidence: low)
    bool operator==(const PlotInfo_0063b1b0& o) const { return m_uiIndex == o.m_uiIndex && m_pPool == o.m_pPool; }
    // src: GUESS (confidence: low)
    bool IsValid() const
    {
        return m_pPool->m_kPool.IsValid(m_uiIndex);
    }

    // src: GUESS (confidence: low)
    World_0063b1b0* m_pPool;
    // src: GUESS (confidence: low)
    unsigned int m_uiIndex;
};

// src: GUESS (confidence: low)
struct LinkEnd_0063b1b0
{
    // src: GUESS (confidence: low)
    PlotInfo_0063b1b0 m_kInfo;
    int m_ai08[5];
};

// src: GUESS (confidence: low)
class Cache_0063b1b0
{
public:
    // src: GUESS (confidence: low) [0x0063b1b0]
    bool Lookup(const PlotInfo_0063b1b0* key, PlotInfo_0063b1b0* out);

private:
    char m_pad00[0x278];
    // src: GUESS (confidence: low)
    LinkEnd_0063b1b0 m_kFirst;  // +0x278
    char m_pad294[0x2fd8 - 0x294];
    // src: GUESS (confidence: low)
    LinkEnd_0063b1b0 m_kSecond;  // +0x2fd8
};

bool Cache_0063b1b0::Lookup(const PlotInfo_0063b1b0* key, PlotInfo_0063b1b0* out)
{
    if (*key == m_kFirst.m_kInfo)
    {
        *out = m_kSecond.m_kInfo;
        return out->IsValid();
    }
    if (*key == m_kSecond.m_kInfo)
    {
        *out = m_kFirst.m_kInfo;
        return out->IsValid();
    }
    return false;
}
