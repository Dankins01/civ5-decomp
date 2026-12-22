// Tells whether a hex, moved by this map view's transform, lands on the map. Columns always do when the map wraps.

// src: GUESS (confidence: low)
struct Hex_004f3560
{
    // src: GUESS (confidence: low)
    Hex_004f3560(const Hex_004f3560& kOther) : m_iA(kOther.m_iA), m_iB(kOther.m_iB), m_iC(kOther.m_iC) {}
    int m_iA;  // src: GUESS (confidence: low)
    int m_iB;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Transform_004c0190
{
public:
    // src: GUESS (confidence: low) [0x004c0190]
    Hex_004f3560 Apply(const Hex_004f3560& kHex) const;
    int m_ai[0x25];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class MapView_004f3560
{
public:
    // src: GUESS (confidence: low) [0x004f3560]
    bool IsOnMap(const Hex_004f3560& kHex) const;

    Transform_004c0190 m_kTransform;
    int m_iWidth;   // +0x94, src: GUESS (confidence: medium)
    int m_iHeight;  // +0x98, src: GUESS (confidence: medium)
    bool m_bWraps;  // +0x9c, src: GUESS (confidence: medium)
};

bool MapView_004f3560::IsOnMap(const Hex_004f3560& kHex) const
{
    Hex_004f3560 kCopy = kHex;
    Hex_004f3560 kMoved = m_kTransform.Apply(kCopy);
    int iRow = kMoved.m_iB;
    int iColumn = kMoved.m_iA + (iRow >> 1);
    if ((m_bWraps || (iColumn >= 0 && iColumn < m_iWidth)) && iRow >= 0 && iRow < m_iHeight)
        return true;
    return false;
}
