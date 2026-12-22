// c5d-cflags: -/arch:SSE2 -/GL
// Declared the same way in f_005e8770.cpp.
// src: GUESS (confidence: low)
class ZeroValue_0057b700
{
public:
    // src: GUESS (confidence: low) [0x0057b700]
    ZeroValue_0057b700();

    // src: GUESS (confidence: low)
    int m_value;
};

// The types of f_005e8780.cpp.
// src: GUESS (confidence: low)
struct GridPt_005e8780
{
    unsigned int x;
    unsigned int y;
};

// src: GUESS (confidence: low)
struct Cell20_005e8780
{
    int a, b, c, d, e;
};

// src: GUESS (confidence: low)
struct Grid_005e8780
{
    // src: GUESS (confidence: low) [0x005e8780]
    bool SetCell(const GridPt_005e8780* pt, const Cell20_005e8780* val);
};

// src: GUESS (confidence: low)
struct Rect_006b0dd0
{
    int a, b, c, d;
};

// src: GUESS (confidence: low)
struct Cell_006b0dd0
{
    ZeroValue_0057b700 m_kId;  // src: GUESS (confidence: low)
    Rect_006b0dd0 m_kRect;     // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Unk_006b0dd0
{
public:
    // src: GUESS (confidence: low) [0x006b0dd0]
    void SetCell(const GridPt_005e8780* pPt, int iId, const Rect_006b0dd0& kRect);

private:
    char m_pad00[0xe4];      // src: GUESS (confidence: low)
    bool m_bDirty;           // src: GUESS (confidence: low)
    char m_padE5[0x1f];      // src: GUESS (confidence: low)
    Grid_005e8780 m_kGrid;   // src: GUESS (confidence: low)
};

void Unk_006b0dd0::SetCell(const GridPt_005e8780* pPt, int iId, const Rect_006b0dd0& kRect)
{
    Cell_006b0dd0 kCell;
    kCell.m_kId.m_value = iId;
    kCell.m_kRect = kRect;
    m_bDirty = true;
    m_kGrid.SetCell(pPt, (const Cell20_005e8780*)&kCell);
}
