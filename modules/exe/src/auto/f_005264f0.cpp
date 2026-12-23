// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// Moves a placed record and works out its matrices again.

// An integer 4x4 matrix (as in f_00562a20.cpp).
// src: GUESS (confidence: medium)
struct IntMatrix_00562a20
{
    // src: GUESS (confidence: low)
    int m_aai[4][4];
};

// src: GUESS (confidence: low)
struct HexPos_005264f0
{
    // src: GUESS (confidence: low)
    int m_iX;
    // src: GUESS (confidence: low)
    int m_iY;
    // src: GUESS (confidence: low)
    int m_iZ;
};

// src: GUESS (confidence: low)
struct HexPlacement_006642d0
{
    IntMatrix_00562a20 GetInverseMatrix() const;  // src: GUESS (confidence: low) [0x00664480]
    IntMatrix_00562a20 GetMatrix() const;         // src: GUESS (confidence: low) [0x006644b0]

    // src: GUESS (confidence: low)
    HexPos_005264f0 m_kPos;
    // src: GUESS (confidence: low)
    int m_iDirection;
    // src: GUESS (confidence: low)
    int m_iTransform;
};

// src: GUESS (confidence: low)
class PlacedMatrices_004c0c20
{
public:
    // src: GUESS (confidence: low) [0x005264f0]
    void SetPos(const HexPos_005264f0& kPos);

    // src: GUESS (confidence: low)
    void Update()
    {
        m_kInverse = m_kPlacement.GetInverseMatrix();
        m_kMatrix = m_kPlacement.GetMatrix();
    }

    // src: GUESS (confidence: low)
    IntMatrix_00562a20 m_kInverse;       // +0x00
    // src: GUESS (confidence: low)
    IntMatrix_00562a20 m_kMatrix;        // +0x40
    // src: GUESS (confidence: low)
    HexPlacement_006642d0 m_kPlacement;  // +0x80
};

void PlacedMatrices_004c0c20::SetPos(const HexPos_005264f0& kPos)
{
    m_kPlacement.m_kPos = kPos;
    Update();
}
