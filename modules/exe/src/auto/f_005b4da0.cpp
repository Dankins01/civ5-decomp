// c5d-cflags: -/GL -/EHsc
// Constructor of an object of kind 4 with a 200 by 200 placed record; its two flags start off.

// src: GUESS (confidence: low)
struct HexPlacement_006642d0
{
    // src: GUESS (confidence: low)
    int m_aiPos[3];
    // src: GUESS (confidence: low)
    int m_iDirection;
    // src: GUESS (confidence: low)
    int m_iTransform;
};

// The placement every such record starts with.
// src: GUESS (confidence: low) [0x02c573a8]
extern const HexPlacement_006642d0 g_kStartPlacement_02c573a8;

// A width and a height, passed by value.
// src: GUESS (confidence: low)
struct Size_004c18a0
{
    Size_004c18a0(int iWidth, int iHeight) : m_iWidth(iWidth), m_iHeight(iHeight) {}

    // src: GUESS (confidence: low)
    int m_iWidth;
    // src: GUESS (confidence: low)
    int m_iHeight;
};

// Built in f_004c18a0.cpp.
// src: GUESS (confidence: low)
class Placed_004c18a0
{
public:
    // src: GUESS (confidence: low) [0x004c18a0]
    Placed_004c18a0(Size_004c18a0 kSize, const HexPlacement_006642d0& kPlacement);

    // src: GUESS (confidence: low)
    int m_ai00[0x9c / 4];
};

// src: GUESS (confidence: low)
class Object_005b4da0
{
public:
    // src: GUESS (confidence: low) [0x005b4da0]
    Object_005b4da0();

    // src: GUESS (confidence: low)
    int m_iKind;  // +0x0
    char m_pad0004[0x4004 - 0x4];
    // src: GUESS (confidence: low)
    Placed_004c18a0 m_kPlaced;  // +0x4004
    char m_pad40a0[0x2b1a0 - 0x40a0];
    // src: GUESS (confidence: low)
    bool m_bFirst;   // +0x2b1a0
    // src: GUESS (confidence: low)
    bool m_bSecond;  // +0x2b1a1
};

Object_005b4da0::Object_005b4da0() : m_iKind(4), m_kPlaced(Size_004c18a0(200, 200), g_kStartPlacement_02c573a8)
{
    m_bFirst = false;
    m_bSecond = false;
}
