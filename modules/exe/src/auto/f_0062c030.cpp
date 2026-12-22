// c5d-cflags: -/GL
// Finds the entry a map grid of 200 columns a row holds for a hex.

// src: GUESS (confidence: low)
struct Hex_0062c030
{
    // src: GUESS (confidence: low)
    __forceinline Hex_0062c030(const Hex_0062c030& kOther) : m_iA(kOther.m_iA), m_iB(kOther.m_iB), m_iC(kOther.m_iC) {}
    int m_iA;  // src: GUESS (confidence: low)
    int m_iB;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Coord_0062c030
{
    // src: GUESS (confidence: low)
    __forceinline Coord_0062c030(const Hex_0062c030& k) : m_iX((k.m_iB >> 1) + k.m_iA), m_iY(k.m_iB) {}
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Grid_0062c030
{
public:
    // src: GUESS (confidence: low) [0x0062c030]
    int* Get(const Hex_0062c030& kHex);
    // src: GUESS (confidence: low) [0x004c0190]
    Hex_0062c030 Apply(const Hex_0062c030& kHex) const;
    int m_ai00[0x27];
    int m_aaiEntries[200 * 200];  // +0x9c, src: GUESS (confidence: low)
};

int* Grid_0062c030::Get(const Hex_0062c030& kHex)
{
    Hex_0062c030 kMoved = Apply(Hex_0062c030(kHex));
    Coord_0062c030 kCoord(kMoved);
    return &m_aaiEntries[kCoord.m_iY * 200 + kCoord.m_iX];
}
