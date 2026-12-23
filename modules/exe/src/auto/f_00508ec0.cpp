// c5d-cflags: -/GL -/EHsc
// Constructor of a 10 by 10 placed record at the given placement, with its 100 cells empty.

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
struct Cell_00508ec0
{
    Cell_00508ec0() : m_iValue(0), m_bFirst(false), m_bSecond(false) {}

    // src: GUESS (confidence: low)
    int m_iValue;
    // src: GUESS (confidence: low)
    bool m_bFirst;
    // src: GUESS (confidence: low)
    bool m_bSecond;
};

// src: GUESS (confidence: low)
class Block_00508ec0 : public Placed_004c18a0
{
public:
    // src: GUESS (confidence: low) [0x00508ec0]
    Block_00508ec0(const HexPlacement_006642d0& kPlacement);

    // src: GUESS (confidence: low)
    Cell_00508ec0 m_akCells[100];  // +0x9c
};

Block_00508ec0::Block_00508ec0(const HexPlacement_006642d0& kPlacement) : Placed_004c18a0(Size_004c18a0(10, 10), kPlacement)
{
}
