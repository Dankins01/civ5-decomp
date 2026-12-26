// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// c5d-review: MakeQuery is declared noalias: the original's code shows the compiler knew that the call writes to nothing
// else.
// Takes the texts at one point out of one of the overlay's grids.
// src: GUESS (confidence: low)
struct Bounds_004ee890
{
    // src: GUESS (confidence: low)
    __forceinline Bounds_004ee890() {}
    // src: GUESS (confidence: low)
    __forceinline Bounds_004ee890(const Bounds_004ee890& kOther)
        : m_fLeft(kOther.m_fLeft), m_fTop(kOther.m_fTop), m_fRight(kOther.m_fRight), m_fBottom(kOther.m_fBottom) {}
    float m_fLeft;    // src: GUESS (confidence: low)
    float m_fTop;     // src: GUESS (confidence: low)
    float m_fRight;   // src: GUESS (confidence: low)
    float m_fBottom;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Owner_004ee890;
// src: GUESS (confidence: low)
struct Query_004ee890
{
    // src: GUESS (confidence: low)
    __forceinline Query_004ee890(const Query_004ee890& k)
        : m_i00(k.m_i00), m_i04(k.m_i04), m_i08(k.m_i08), m_i0c(k.m_i0c), m_i10(k.m_i10), m_i14(k.m_i14),
          m_kBounds(k.m_kBounds), m_i28(k.m_i28), m_uiCurrent(k.m_uiCurrent) {}
    // src: GUESS (confidence: low)
    __forceinline Query_004ee890() {}
    int m_i00;
    int m_i04;
    int m_i08;
    int m_i0c;
    int m_i10;
    int m_i14;
    Bounds_004ee890 m_kBounds;  // +0x18, src: GUESS (confidence: low)
    int m_i28;
    unsigned int m_uiCurrent;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class GridIterator_005124d0
{
public:
    // src: GUESS (confidence: low) [0x004ee1f0]
    void Next_004ee1f0();
};
// src: GUESS (confidence: low)
struct Point_004eea30
{
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Owner_004ee890
{
public:
    // src: GUESS (confidence: low) [0x004ee890]
    __declspec(noalias) Query_004ee890 MakeQuery(const Bounds_004ee890& kBounds);
};
// src: GUESS (confidence: low)
class Grid_004ee820
{
private:
    // src: GUESS (confidence: low) [0x004ee790]
    void Remove(unsigned int uiItem);
public:
    friend class Overlay_004eea30;
    int m_ai00[10];
};
// src: GUESS (confidence: low)
class Overlay_004eea30
{
public:
    // src: GUESS (confidence: low) [0x004eea30]
    void RemoveAt(int iGrid, const Point_004eea30& kPoint);
    int m_ai00[6];
    Grid_004ee820 m_akGrids[16];  // +0x18, src: GUESS (confidence: low)
};
void Overlay_004eea30::RemoveAt(int iGrid, const Point_004eea30& kPoint)
{
    float x = kPoint.x;
    float y = kPoint.y;
    Grid_004ee820& kGrid = m_akGrids[iGrid];
    Bounds_004ee890 kBounds;
    kBounds.m_fLeft = x;
    kBounds.m_fTop = y;
    kBounds.m_fRight = x + 0.001f;
    kBounds.m_fBottom = y + 0.001f;
    Query_004ee890 kItem = ((Owner_004ee890&)kGrid).MakeQuery(kBounds);
    while (kItem.m_uiCurrent != 0xfffffff)
    {
        unsigned int uiItem = kItem.m_uiCurrent;
        Query_004ee890 kNext(kItem);
        ((GridIterator_005124d0&)kNext).Next_004ee1f0();
        kGrid.Remove(uiItem);
        kItem = kNext;
    }
}
