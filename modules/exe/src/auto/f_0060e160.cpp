// c5d-cflags: -/EHsc -/GL
// c5d-review: __declspec(noalias) on Transform: without it the copy passed to it keeps its stack slot for the whole function
// Draws one cell of the map anew: queues its place, then every piece of it with its outline and its paint, and
// the end mark.
#include "FrameAllocator_004c4620.h"

struct HexVector_004c0190
{
    HexVector_004c0190() {}
    HexVector_004c0190(const HexVector_004c0190& o) : x(o.x), y(o.y), z(o.z) {}

    int x;  // src: GUESS (confidence: low)
    int y;  // src: GUESS (confidence: low)
    int z;  // src: GUESS (confidence: low)
};

struct HexMatrix_004c0190
{
    // src: GUESS (confidence: medium) [0x004c0190]
    __declspec(noalias) HexVector_004c0190 Transform(const HexVector_004c0190& v) const;

    int m[4][4];  // src: GUESS (confidence: low)
};

struct Coord_004b68e0
{
    int m_x;  // src: GUESS (confidence: low)
    int m_y;  // src: GUESS (confidence: low)
};

struct MapGrid_004b68e0 : public HexMatrix_004c0190
{
    int m_pad40[0x15];  // src: GUESS (confidence: low)
    int m_iWidth;  // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
    bool m_bWrapX;  // src: GUESS (confidence: low)
};

struct Cell_004c1930
{
    int m_ai00[3];  // src: GUESS (confidence: low)
    unsigned int m_auiPieces[5];  // src: GUESS (confidence: low)
    char m_ac20[6];
    unsigned char m_auc26[5];  // src: GUESS (confidence: low)
    unsigned char m_uc2b;  // src: GUESS (confidence: low)
    int m_i2c;
    unsigned int m_uKind : 3;  // src: GUESS (confidence: low)
    unsigned int m_uRest : 3;  // src: GUESS (confidence: low)
    unsigned int m_uShape : 2;  // src: GUESS (confidence: low)
    unsigned int m_uStyle : 3;  // src: GUESS (confidence: low)
    unsigned int m_uOther : 21;  // src: GUESS (confidence: low)
};

class CellGrid_004c1930 : public MapGrid_004b68e0
{
public:
    // src: GUESS (confidence: low) [0x004c1930]
    Cell_004c1930& At(Coord_004b68e0 kPos);

    Cell_004c1930& CellAtHex(const HexVector_004c0190& kHex)
    {
        HexVector_004c0190 kCopy(kHex);
        HexVector_004c0190 kCell = Transform(kCopy);
        Coord_004b68e0 kPos = {kCell.x + (kCell.y >> 1), kCell.y};
        return At(kPos);
    }
};

// src: GUESS (confidence: low)
struct Point_0060e160
{
    Point_0060e160() {}
    Point_0060e160(const Point_0060e160& k) : m_fX(k.m_fX), m_fY(k.m_fY) {}
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
};

// The outline of a piece: a point count, the cell, and the points.
// src: GUESS (confidence: low)
struct OutlineCommand_0060e160
{
    unsigned int m_uiPoints;  // src: GUESS (confidence: low)
    FrameCommandPair16_004c4620 m_kCell;  // src: GUESS (confidence: low)
    Point_0060e160 m_akPoints[1];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class FrameAllocator_0060bc10 : public FrameAllocator_004c4620
{
public:
    // src: GUESS (confidence: low) [0x0060bc10]
    FrameCommandPair16_004c4620* AllocPair();
    char m_ac800104[0x7c];
};

struct TraceRing_00668db0;
// src: GUESS (confidence: low) [0x01894600]
extern TraceRing_00668db0 g_traceRings_00668db0[];

struct MessageHandlers_01893980
{
    int m_iCurrent;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: medium) [0x01893980]
extern MessageHandlers_01893980 g_kMessageHandlers_01893980;

// src: GUESS (confidence: low)
inline FrameAllocator_0060bc10& GetFrame_0060e160()
{
    return ((FrameAllocator_0060bc10*)g_traceRings_00668db0)[g_kMessageHandlers_01893980.m_iCurrent];
}

// src: GUESS (confidence: low)
struct View_0060e160
{
    char m_ac00[0xb4];
    Point_0060e160 m_kCorner;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00c16574]
extern int g_iUnk_004c5090;

// src: GUESS (confidence: low)
struct Points_0060e160
{
    Point_0060e160* m_pData;  // src: GUESS (confidence: low)
    unsigned int m_uiCurrSize;  // src: GUESS (confidence: low)
    unsigned int m_uiCurrMaxSize;  // src: GUESS (confidence: low)
};

struct Brush_0060db40;

class Map_004c0b50
{
public:
    // src: GUESS (confidence: low) [0x0060e160]
    void Redraw(const HexVector_004c0190& kHex);

private:
    // src: GUESS (confidence: low) [0x0060df80]
    void Prepare(const HexVector_004c0190& kHex, unsigned int uiPiece);
    // src: GUESS (confidence: low) [0x0060db40]
    unsigned int Paint(Brush_0060db40* pkBrush, unsigned char ucStyle, int iKind);
    // src: GUESS (confidence: low) [0x0060ca70]
    int GetSides(const HexVector_004c0190& kHex);
    // src: GUESS (confidence: low) [0x0060b5f0]
    unsigned int FindPieces(unsigned char* pucPieces, int iSides, unsigned char ucShape);

    // src: GUESS (confidence: low)
    unsigned int FindPieces(Cell_004c1930& kCell, int iSides)
    {
        return FindPieces(kCell.m_auc26, iSides, kCell.m_uShape);
    }

    char m_ac000000[0x168];
    CellGrid_004c1930 m_kCells;  // src: GUESS (confidence: low)
    char m_ac000208[0x1fbff0 - 0x208];
    Points_0060e160 m_kPoints;  // src: GUESS (confidence: low)
};

void Map_004c0b50::Redraw(const HexVector_004c0190& kHex)
{
    Cell_004c1930& kCell = m_kCells.CellAtHex(kHex);
    if (kCell.m_uc2b != 0xff)
    {
        const Point_0060e160 kCorner = ((const View_0060e160*)g_iUnk_004c5090)->m_kCorner;
        kCell.m_uKind = FindPieces(kCell, GetSides(kHex));
        FrameCommandPair16_004c4620* pkBegin = GetFrame_0060e160().AllocPair();
        pkBegin->m_sA = kHex.x;
        pkBegin->m_sB = kHex.y;
        for (unsigned int i = 0; i < kCell.m_uKind; ++i)
        {
            Prepare(kHex, i);
            OutlineCommand_0060e160* pkOutline = GetFrame_0060e160().Alloc<OutlineCommand_0060e160>(0x80, 0xe);
            for (unsigned int j = 0; j < m_kPoints.m_uiCurrSize; ++j)
            {
                pkOutline->m_akPoints[j].m_fX = m_kPoints.m_pData[j].m_fX - kCorner.m_fX;
                pkOutline->m_akPoints[j].m_fY = m_kPoints.m_pData[j].m_fY * 0.866f - kCorner.m_fY;
            }
            pkOutline->m_uiPoints = m_kPoints.m_uiCurrSize;
            FrameCommandPair16_004c4620 kPlace;
            kPlace.m_sA = kHex.x;
            kPlace.m_sB = kHex.y;
            pkOutline->m_kCell = kPlace;
            kCell.m_auiPieces[i] = Paint((Brush_0060db40*)&m_kPoints, kCell.m_uStyle, 1);
        }
        FrameCommandPair16_004c4620* pkEnd = GetFrame_0060e160().Alloc<FrameCommandPair16_004c4620>(0x80, 0xf);
        pkEnd->m_sA = kHex.x;
        pkEnd->m_sB = kHex.y;
    }
}
