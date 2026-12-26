// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Puts a mark on a plot, for the next frame: its plot, a yellow color, and its sizes.
struct HexVector_004c0190
{
    // src: GUESS (confidence: low)
    HexVector_004c0190() {}
    // src: GUESS (confidence: low)
    HexVector_004c0190(int iX, int iY) : x(iX), y(iY), z(-(iX + iY)) {}
    // src: GUESS (confidence: low)
    HexVector_004c0190(const HexVector_004c0190& o) : x(o.x), y(o.y), z(o.z) {}

    int x;  // src: GUESS (confidence: low)
    int y;  // src: GUESS (confidence: low)
    int z;  // src: GUESS (confidence: low)
};

struct HexMatrix_004c0190
{
    // src: GUESS (confidence: low) [0x004c0190]
    HexVector_004c0190 Transform(const HexVector_004c0190& v) const;

    int m[4][4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00c16720]
extern HexMatrix_004c0190 g_kFromGrid_00c16720;

struct Position_006cd550
{
    // src: GUESS (confidence: low)
    Position_006cd550(int iX, int iY) : m_sX((short)iX), m_sY((short)iY) {}

    short m_sX;  // src: GUESS (confidence: low)
    short m_sY;  // src: GUESS (confidence: low)
};

struct Color_006cd550
{
    // src: GUESS (confidence: low)
    Color_006cd550(float fRed, float fGreen, float fBlue) : m_fRed(fRed), m_fGreen(fGreen), m_fBlue(fBlue) {}

    float m_fRed;  // src: GUESS (confidence: low)
    float m_fGreen;  // src: GUESS (confidence: low)
    float m_fBlue;  // src: GUESS (confidence: low)
};

// One mark, as the frame's commands hold it.
struct FrameCommandG_004c4620
{
    int m_iKind;  // src: GUESS (confidence: low)
    Position_006cd550 m_kPosition;  // src: GUESS (confidence: low)
    Color_006cd550 m_kColor;  // src: GUESS (confidence: low)
    float m_f14;  // src: GUESS (confidence: low)
    float m_f18;  // src: GUESS (confidence: low)
    float m_f1c;  // src: GUESS (confidence: low)
};

class FrameAllocator_004c4620
{
public:
    // src: GUESS (confidence: low) [0x006cc3b0]
    FrameCommandG_004c4620* AllocCommandG();

    char m_ac[0x800180];
};

// src: GUESS (confidence: low) [0x01893980]
extern int g_currentHandler_00668db0;
struct TraceRing_00668db0
{
    char m_ac[0x800180];
};
// src: GUESS (confidence: low) [0x01894600]
extern TraceRing_00668db0 g_traceRings_00668db0[];

struct Cell_006cd550
{
    // src: GUESS (confidence: low)
    Cell_006cd550(int iX, int iY) : x(iX), y(iY) {}

    int x;  // src: GUESS (confidence: low)
    int y;  // src: GUESS (confidence: low)
};

class Marks_006cd550
{
public:
    // src: GUESS (confidence: low) [0x006cd550]
    virtual void AddMark(int iX, int iY, int iKind);
};

// src: GUESS (confidence: low)
__forceinline HexVector_004c0190 HexAt_006cd550(Cell_006cd550 k)
{
    k.x -= k.y >> 1;
    HexVector_004c0190 kCell(k.x, k.y);
    return g_kFromGrid_00c16720.Transform(kCell);
}

void Marks_006cd550::AddMark(int iX, int iY, int iKind)
{
    FrameCommandG_004c4620* pkCommand =
        ((FrameAllocator_004c4620*)&g_traceRings_00668db0[g_currentHandler_00668db0])->AllocCommandG();
    pkCommand->m_iKind = iKind;
    HexVector_004c0190 kHex = HexAt_006cd550(Cell_006cd550(iX, iY));
    pkCommand->m_kPosition = Position_006cd550(kHex.x, kHex.y);
    pkCommand->m_kColor = Color_006cd550(1.0f, 1.0f, 0.0f);
    pkCommand->m_f14 = 0.2f;
    pkCommand->m_f18 = 1.0f;
    pkCommand->m_f1c = 5.0f;
}
