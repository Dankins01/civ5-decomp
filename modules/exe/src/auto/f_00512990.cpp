// Sets up a 2D bin table (FBin2D.h): a cell for every column and row, all empty, and the scale that
// turns a position into a cell.

// src: SDK [0x0045e0a0]
void* operator new[](unsigned int nSize, int nArg, const char* szFile, int nLine, int nPoolType, int nPoolTag);
// src: SDK [0x0045e060]
void operator delete[](void* pBlock);

// FBin2D.h's own name, passed by the allocator for tracking.
// src: EXE [0x00951cd0]
extern const char g_szFile_00951cd0[];

// src: GUESS (confidence: low)
struct Vec2_00512990
{
    Vec2_00512990() {}
    Vec2_00512990(float fX, float fY) : m_fX(fX), m_fY(fY) {}
    Vec2_00512990 operator-() const { return Vec2_00512990(-m_fX, -m_fY); }
    Vec2_00512990 operator/(const Vec2_00512990& kOther) const { return Vec2_00512990(m_fX / kOther.m_fX, m_fY / kOther.m_fY); }
    Vec2_00512990 operator+(const Vec2_00512990& kOther) const { return Vec2_00512990(m_fX + kOther.m_fX, m_fY + kOther.m_fY); }

    // src: GUESS (confidence: medium)
    float m_fX;
    // src: GUESS (confidence: medium)
    float m_fY;
};

// src: EXE [0x00951cd0]
class FBin2D
{
public:
    // src: GUESS (confidence: low) [0x00512990]
    void Init_00512990();

    // src: GUESS (confidence: medium)
    Vec2_00512990 m_kMin;         // +0x00
    // src: GUESS (confidence: medium)
    Vec2_00512990 m_kMax;         // +0x08
    // src: GUESS (confidence: medium)
    Vec2_00512990 m_kScale;       // +0x10
    // src: GUESS (confidence: medium)
    int* m_piCells;                // +0x18
    // src: GUESS (confidence: medium)
    int m_iColumns;                // +0x1c
    // src: GUESS (confidence: medium)
    int m_iRows;                   // +0x20
};

void FBin2D::Init_00512990()
{
    const int iCells = m_iColumns * m_iRows;
    if (iCells != 0)
    {
        delete[] m_piCells;
        m_piCells = new (1, g_szFile_00951cd0, 71, 0x2b, 0x104) int[iCells];
        m_kScale = Vec2_00512990((float)m_iColumns, (float)m_iRows) / (m_kMax + -m_kMin);
    }
    for (int iRow = 0; iRow < m_iRows; ++iRow)
        for (int iColumn = 0; iColumn < m_iColumns; ++iColumn)
            m_piCells[m_iColumns * iRow + iColumn] = 0xfffffff;
}
