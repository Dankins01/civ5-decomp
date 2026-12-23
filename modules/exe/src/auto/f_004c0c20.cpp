// c5d-cflags: -/GL
// Keeps a pointer and works out the matrices of the placed record again.

// An integer 4x4 matrix (as in f_00562a20.cpp).
// src: GUESS (confidence: medium)
struct IntMatrix_00562a20
{
    // src: GUESS (confidence: low)
    int m_aai[4][4];
};

// src: GUESS (confidence: low)
struct HexPlacement_006642d0
{
    IntMatrix_00562a20 GetInverseMatrix() const;  // src: GUESS (confidence: low) [0x00664480]
    IntMatrix_00562a20 GetMatrix() const;         // src: GUESS (confidence: low) [0x006644b0]

    // src: GUESS (confidence: low)
    int m_aiPos[3];
    // src: GUESS (confidence: low)
    int m_iDirection;
    // src: GUESS (confidence: low)
    int m_iTransform;
};

// src: GUESS (confidence: low)
struct PlacedMatrices_004c0c20
{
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

// src: GUESS (confidence: low)
class Object_004c0c20
{
public:
    // src: GUESS (confidence: low) [0x004c0c20]
    void Attach(void* pTarget);

    // src: GUESS (confidence: low)
    int m_ai00[15];
    // src: GUESS (confidence: low)
    void* m_pTarget;  // +0x3c
    // src: GUESS (confidence: low)
    PlacedMatrices_004c0c20 m_kPlaced;  // +0x40
};

void Object_004c0c20::Attach(void* pTarget)
{
    m_kPlaced.Update();
    m_pTarget = pTarget;
}
