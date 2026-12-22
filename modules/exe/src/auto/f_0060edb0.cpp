// c5d-cflags: -/GL
// Gets a map grid's entry for a hex.

// src: GUESS (confidence: low)
struct Hex_0060edb0
{
    // src: GUESS (confidence: low)
    __forceinline Hex_0060edb0(const Hex_0060edb0& kOther) : m_iA(kOther.m_iA), m_iB(kOther.m_iB), m_iC(kOther.m_iC) {}
    int m_iA;  // src: GUESS (confidence: low)
    int m_iB;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Coord_0060edb0
{
    // src: GUESS (confidence: low)
    Coord_0060edb0(const Coord_0060edb0& kOther);
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Place_0060edb0
{
    // src: GUESS (confidence: low)
    __forceinline Place_0060edb0(const Hex_0060edb0& k) : m_iX((k.m_iB >> 1) + k.m_iA), m_iY(k.m_iB) {}
    // src: GUESS (confidence: low)
    __forceinline Place_0060edb0(const Coord_0060edb0& k) : m_iX(k.m_iX), m_iY(k.m_iY) {}
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Entry_0060edb0
{
    int m_ai[5];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Grid_0060edb0
{
public:
    // src: GUESS (confidence: low) [0x0060edb0]
    Entry_0060edb0& Get(const Hex_0060edb0& kHex) const;
    // src: GUESS (confidence: low) [0x004c0190]
    Hex_0060edb0 Apply(const Hex_0060edb0& kHex) const;
    // src: GUESS (confidence: low)
    __forceinline Entry_0060edb0& At(int iX, int iY) const
    {
        Place_0060edb0 kWrapped(WrapCoord(iX, iY));
        return m_pEntries[kWrapped.m_iX * m_iHeight + kWrapped.m_iY];
    }
    // src: GUESS (confidence: low) [0x004c0480]
    Coord_0060edb0 WrapCoord(int iX, int iY) const;
    int m_ai00[0x25];
    int m_iWidth;                 // +0x94, src: GUESS (confidence: low)
    int m_iHeight;                // +0x98, src: GUESS (confidence: low)
    int m_i9c;
    Entry_0060edb0* m_pEntries;   // +0xa0, src: GUESS (confidence: low)
};

Entry_0060edb0& Grid_0060edb0::Get(const Hex_0060edb0& kHex) const
{
    Hex_0060edb0 kMoved = Apply(Hex_0060edb0(kHex));
    return At((kMoved.m_iB >> 1) + kMoved.m_iA, kMoved.m_iB);
}
