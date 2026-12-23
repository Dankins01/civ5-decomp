// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// Constructor of a placed record: keeps its size and the hex placement, and works out the
// placement's inverse and forward transforms (f_00664480.cpp, f_006644b0.cpp).

// An integer 4x4 matrix (as in f_00562a20.cpp).
// src: GUESS (confidence: low)
struct IntMatrix_00562a20
{
    int m_aai[4][4];
};

// src: GUESS (confidence: low)
struct HexPlacement_006642d0
{
    // src: GUESS (confidence: low) [0x006644b0]
    IntMatrix_00562a20 GetMatrix() const;
    // src: GUESS (confidence: low) [0x00664480]
    IntMatrix_00562a20 GetInverseMatrix() const;

    // src: GUESS (confidence: low)
    int m_aiPos[3];
    // src: GUESS (confidence: low)
    int m_iDirection;
    // src: GUESS (confidence: low)
    int m_iTransform;
};

// The state built by f_004c0510.cpp: both matrices near-identity, everything else zero.
// src: GUESS (confidence: low)
struct FlagState_004c0510
{
    // src: GUESS (confidence: low) [0x004c0510]
    FlagState_004c0510();

    // src: GUESS (confidence: low)
    IntMatrix_00562a20 m_kInverse;       // +0x00
    // src: GUESS (confidence: low)
    IntMatrix_00562a20 m_kMatrix;        // +0x40
    // src: GUESS (confidence: low)
    HexPlacement_006642d0 m_kPlacement;  // +0x80
    // src: GUESS (confidence: low)
    int m_iWidth;                        // +0x94
    // src: GUESS (confidence: low)
    int m_iHeight;                       // +0x98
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

// src: GUESS (confidence: low)
class Placed_004d7290 : public FlagState_004c0510
{
public:
    // src: GUESS (confidence: low) [0x004d7290]
    Placed_004d7290(Size_004c18a0 kSize, const HexPlacement_006642d0& kPlacement);

    // src: GUESS (confidence: low)
    bool m_b9c;  // +0x9c
};

Placed_004d7290::Placed_004d7290(Size_004c18a0 kSize, const HexPlacement_006642d0& kPlacement)
{
    m_iWidth = kSize.m_iWidth;
    m_iHeight = kSize.m_iHeight;
    m_b9c = true;
    m_kPlacement = kPlacement;
    m_kInverse = m_kPlacement.GetInverseMatrix();
    m_kMatrix = m_kPlacement.GetMatrix();
}
