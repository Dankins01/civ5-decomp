// c5d-cflags: -/EHsc -/GL
// c5d-review: GetInverseMatrix and GetMatrix are declared noalias: the original's code shows the compiler knew that the
// call writes to nothing else.
// Prepares a layer of cells over the hex map: keeps the placement's two matrices, makes room for one byte per cell
// (filled with the given value) and notes the size.

inline void* operator new(unsigned int, void* pAt) { return pAt; }

// src: GUESS (confidence: low)
struct Matrix_004d7440
{
    float m_af[16];
};
// src: GUESS (confidence: low)
class Placement_004d7440
{
public:
    // src: GUESS (confidence: low) [0x00664480]
    __declspec(noalias) Matrix_004d7440 GetInverseMatrix() const;
    // src: GUESS (confidence: low) [0x006644b0]
    __declspec(noalias) Matrix_004d7440 GetMatrix() const;
    char m_ac00[0x14];
};
// src: GUESS (confidence: low)
struct Size_004d7440
{
    int m_iWidth;   // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Cells_004d7440
{
public:
    // src: SDK [0x004d7320]
    void GrowSize(unsigned int uiNeeded);
    // src: GUESS (confidence: low)
    __forceinline void SetSize(unsigned int uiNew, char cFill)
    {
        if (uiNew > m_uiMax)
            GrowSize(uiNew);
        for (unsigned int i = m_uiSize; i < uiNew; ++i)
            new (&m_pcData[i]) char(cFill);
        m_uiSize = uiNew;
    }

    char* m_pcData;         // src: SDK
    unsigned int m_uiSize;  // +0x04, src: SDK
    unsigned int m_uiMax;   // +0x08, src: SDK
};

// src: GUESS (confidence: low)
class Layer_004d7440
{
public:
    // src: GUESS (confidence: low) [0x004d7440]
    void Init(const Size_004d7440& kSize, char cFill);
    Matrix_004d7440 m_kInverse;
    Matrix_004d7440 m_kMatrix;          // +0x40, src: GUESS (confidence: low)
    Placement_004d7440 m_kPlacement;    // +0x80, src: GUESS (confidence: low)
    Size_004d7440 m_kSize;              // +0x94, src: GUESS (confidence: low)
    int m_i9c;
    Cells_004d7440 m_kCells;            // +0xa0, src: GUESS (confidence: low)
};

void Layer_004d7440::Init(const Size_004d7440& kSize, char cFill)
{
    m_kInverse = m_kPlacement.GetInverseMatrix();
    m_kMatrix = m_kPlacement.GetMatrix();
    Size_004d7440 kNew = kSize;
    const unsigned int& uiHave = m_kCells.m_uiSize;
    const int& iMore = kNew.m_iWidth * kNew.m_iHeight - uiHave;
    m_kCells.SetSize(m_kCells.m_uiSize + (iMore < 0 ? 0 : iMore), cFill);
    m_kSize = kNew;
}
