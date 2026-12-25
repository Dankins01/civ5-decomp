// c5d-cflags: -/EHsc -/GL
// Writes a text at a hex of the map to the trace of the current frame.
#include <string.h>

// src: GUESS (confidence: low)
struct HexVector_004c0190
{
    HexVector_004c0190() {}
    HexVector_004c0190(int iX, int iY) : x(iX), y(iY), z(-(iX + iY)) {}
    HexVector_004c0190(int iX, int iY, int iZ) : x(iX), y(iY), z(iZ) {}
    HexVector_004c0190(const HexVector_004c0190& o) : x(o.x), y(o.y), z(o.z) {}

    int x;  // src: GUESS (confidence: medium)
    int y;  // src: GUESS (confidence: medium)
    int z;  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low)
struct HexMatrix_004c0190
{
    // src: GUESS (confidence: medium) [0x004c0190]
    HexVector_004c0190 Transform(const HexVector_004c0190& v) const;
    // src: GUESS (confidence: medium)
    __forceinline HexVector_004c0190 TransformInline(const HexVector_004c0190& v) const
    {
        return HexVector_004c0190(v.x * m[0][0] + v.y * m[1][0] + v.z * m[2][0] + m[3][0],
                                  v.x * m[0][1] + v.y * m[1][1] + v.z * m[2][1] + m[3][1], 0);
    }

    int m[4][4];  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low)
struct Label_0067b200
{
    char m_acText[0x40];  // src: GUESS (confidence: low)
    int m_iPosition;      // +0x40, src: GUESS (confidence: low)
    int m_iColor;         // +0x44, src: GUESS (confidence: low)
    int m_iId;            // +0x48, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct FrameRectCommand_004c4620;
// src: GUESS (confidence: low)
class FrameAllocator_004c4620
{
public:
    // src: GUESS (confidence: low) [0x0067b0e0]
    FrameRectCommand_004c4620* AllocRect();
    char m_ac[0x800180];
};
// src: GUESS (confidence: low) [0x01893980]
extern int g_currentHandler_00668db0;
// src: GUESS (confidence: low)
struct TraceRing_00668db0
{
    char m_ac[0x800180];
};
// src: GUESS (confidence: low) [0x01894600]
extern TraceRing_00668db0 g_traceRings_00668db0[];
// src: GUESS (confidence: low)
struct Cell_0067b200
{
    Cell_0067b200(int iX, int iY) : x(iX), y(iY) {}
    int x;  // src: GUESS (confidence: low)
    int y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: medium)
struct MapGrid_004b68e0 : public HexMatrix_004c0190
{
    // src: GUESS (confidence: medium)
    __forceinline HexVector_004c0190 HexAt(Cell_0067b200 k) const
    {
        k.x -= k.y >> 1;
        HexVector_004c0190 kCell(k.x, k.y);
        HexVector_004c0190 kHex = m_kFromGrid.Transform(kCell);
        return HexVector_004c0190(kHex.x, kHex.y);
    }
    HexMatrix_004c0190 m_kFromGrid;  // src: GUESS (confidence: medium)
    int m_pad80[7];
};
extern MapGrid_004b68e0 g_kHexGrid_00c166e0;  // src: GUESS (confidence: low) [0x00c166e0]
// src: GUESS (confidence: low)
struct Position_0067b200
{
    short m_sX;  // src: GUESS (confidence: low)
    short m_sY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class LabelTrace_0067b200
{
public:
    // src: GUESS (confidence: low) [0x0067b200]
    void Write(int iX, int iY, const char* szText);
private:
    int m_ai00[2];
    int m_iId;  // +0x08, src: GUESS (confidence: low)
};

void LabelTrace_0067b200::Write(int iX, int iY, const char* szText)
{
    Label_0067b200* pLabel = (Label_0067b200*)((FrameAllocator_004c4620&)g_traceRings_00668db0[g_currentHandler_00668db0]).AllocRect();
    strncpy(pLabel->m_acText, szText, 0x40);
    pLabel->m_acText[0x3f] = 0;
    pLabel->m_iId = m_iId;
    HexVector_004c0190 kHex = g_kHexGrid_00c166e0.HexAt(Cell_0067b200(iX, iY));
    Position_0067b200 kPosition;
    kPosition.m_sX = kHex.x;
    kPosition.m_sY = kHex.y;
    pLabel->m_iPosition = (int&)kPosition;
    pLabel->m_iColor = -1;
}
