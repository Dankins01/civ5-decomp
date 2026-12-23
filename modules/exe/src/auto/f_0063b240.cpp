// c5d-cflags: -/GL
// Looks up one end of a link between two places: given one place, it finds what is at the other, and says whether that still exists.

// src: GUESS (confidence: low)
struct Coord_0063b240
{
    // src: GUESS (confidence: low)
    bool operator==(const Coord_0063b240& o) const
    {
        return m_i0 == o.m_i0 && m_i1 == o.m_i1 && m_i2 == o.m_i2 && m_i3 == o.m_i3 && m_i4 == o.m_i4;
    }
    int m_i0, m_i1, m_i2, m_i3, m_i4;
};

// src: GUESS (confidence: low)
struct Object_0063b240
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
struct Pool_0063b240
{
    char m_pad00[8];
    // src: GUESS (confidence: low)
    bool IsValid(unsigned int uiIndex) const { return uiIndex < m_uiNumObjects && !m_pObjects[uiIndex].IsFree(); }
    // src: GUESS (confidence: low)
    Object_0063b240* m_pObjects;  // +0x08
    // src: GUESS (confidence: low)
    unsigned int m_uiNumObjects;  // +0x0c
};

// src: GUESS (confidence: low)
struct World_0063b240
{
    char m_pad00[0xc8];
    // src: GUESS (confidence: low)
    Pool_0063b240 m_kPool;  // +0xc8
};

// A handle to an object in a pool.
// src: GUESS (confidence: low)
struct PlotInfo_0063b240
{
    PlotInfo_0063b240& operator=(const PlotInfo_0063b240& o)
    {
        if (this != &o)
        {
            m_pPool = o.m_pPool;
            m_uiIndex = o.m_uiIndex;
        }
        return *this;
    }
    // src: GUESS (confidence: low)
    bool IsValid() const
    {
        return m_pPool->m_kPool.IsValid(m_uiIndex);
    }

    // src: GUESS (confidence: low)
    World_0063b240* m_pPool;
    // src: GUESS (confidence: low)
    unsigned int m_uiIndex;
};

// src: GUESS (confidence: low)
struct LinkEnd_0063b240
{
    // src: GUESS (confidence: low)
    PlotInfo_0063b240 m_kInfo;
    // src: GUESS (confidence: low)
    Coord_0063b240 m_kCoord;  // +0x08
};

// src: GUESS (confidence: low)
class Cache_0063b240
{
public:
    // src: GUESS (confidence: low) [0x0063b240]
    bool Lookup(const Coord_0063b240* key, PlotInfo_0063b240* out);

private:
    char m_pad00[0x278];
    // src: GUESS (confidence: low)
    LinkEnd_0063b240 m_kFirst;  // +0x278
    char m_pad294[0x2fd8 - 0x294];
    // src: GUESS (confidence: low)
    LinkEnd_0063b240 m_kSecond;  // +0x2fd8
};

bool Cache_0063b240::Lookup(const Coord_0063b240* key, PlotInfo_0063b240* out)
{
    if (*key == m_kFirst.m_kCoord)
    {
        *out = m_kSecond.m_kInfo;
        return out->IsValid();
    }
    if (*key == m_kSecond.m_kCoord)
    {
        *out = m_kFirst.m_kInfo;
        return out->IsValid();
    }
    return false;
}
