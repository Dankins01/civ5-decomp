// c5d-cflags: -/arch:SSE2 +/arch:SSE -/EHsc -/GL
// Adds a line through the given points between two corners. A corner that isn't given is made anew; a corner takes at
// most four lines. Gives the line's number, or -1 if a corner has no room.
// src: GUESS (confidence: low)
struct Vector2_00521180
{
    // src: GUESS (confidence: low)
    __forceinline Vector2_00521180(const Vector2_00521180& k) : m_fX(k.m_fX), m_fY(k.m_fY) {}

    float m_fX;
    float m_fY;
};
// One end of a line, as a corner knows it.
// src: GUESS (confidence: low)
struct LineEnd_00521180
{
    // src: GUESS (confidence: low)
    __forceinline LineEnd_00521180() {}
    // src: GUESS (confidence: low)
    __forceinline void Reset()
    {
        m_uiLine = 0xfffffff;
        m_bStart = 1;
    }
    // src: GUESS (confidence: low)
    __forceinline LineEnd_00521180(unsigned int uiLine, bool bStart, unsigned char ucKind) : m_uiLine(uiLine), m_bStart(bStart), m_uiKind(ucKind) {}

    unsigned int m_uiLine : 28;
    unsigned int m_bStart : 1;
    unsigned int m_uiKind : 2;
    unsigned int m_uiTop : 1;
};
// src: GUESS (confidence: low)
struct Corner_00521180
{
    // src: GUESS (confidence: low)
    __forceinline void Reset()
    {
        for (int i = 0; i < 4; ++i)
            m_akEnds[i].Reset();
        m_uiEnds = 0;
    }
    // src: GUESS (confidence: low)
    __forceinline void Add(const LineEnd_00521180& k)
    {
        m_akEnds[m_uiEnds] = k;
        ++m_uiEnds;
    }

    LineEnd_00521180 m_akEnds[4];
    unsigned int m_uiEnds : 31;  // +0x10
    unsigned int m_bDeleted : 1;
};
// src: GUESS (confidence: low)
struct Blocks_00521180
{
    int m_ai00[5];
};
// src: GUESS (confidence: low)
struct Points_00521180
{
    // src: GUESS (confidence: low)
    __forceinline explicit Points_00521180(Blocks_00521180* pBlocks) : m_pBlocks(pBlocks), m_iLast(0), m_uiFirstBlock(0xfffffff), m_uiLastBlock(0xfffffff), m_iBlocks(0) {}

    Blocks_00521180* m_pBlocks;
    int m_iLast;
    unsigned int m_uiFirstBlock;
    unsigned int m_uiLastBlock;
    int m_iBlocks;
};
// src: GUESS (confidence: low)
struct Line_00521180
{
    // src: GUESS (confidence: low)
    __forceinline explicit Line_00521180(Blocks_00521180* pBlocks) : m_kPoints(pBlocks), m_f18(0.0f), m_f1c(0.0f), m_f20(0.0f), m_f24(0.0f) {}

    Points_00521180 m_kPoints;
    unsigned short m_usEnd;    // +0x14
    unsigned short m_usStart;  // +0x16
    float m_f18;
    float m_f1c;
    float m_f20;
    float m_f24;
    unsigned int m_uiNext;     // +0x28
    unsigned int m_ui2c;
    int m_i30;
    unsigned short m_us34;     // +0x34
    unsigned char m_uc36;
    unsigned char m_uc37;      // +0x37
};
template <class T>
// src: GUESS (confidence: low)
class Pool_00521180
{
public:
    // src: GUESS (confidence: low)
    __forceinline T& operator[](unsigned int ui) { return m_pBegin[ui]; }

    unsigned int m_uiFirstEmpty;
    unsigned int m_uiSize;
    T* m_pBegin;               // +0x08
    unsigned int m_uiCount;
    unsigned int m_uiCapacity;
};
// src: GUESS (confidence: low)
class Corners_00521180 : public Pool_00521180<Corner_00521180>
{
public:
    // src: GUESS (confidence: low) [0x0051ea90]
    unsigned int Alloc(const Corner_00521180& k);
    // src: GUESS (confidence: low)
    __forceinline unsigned int New()
    {
        Corner_00521180 kCorner;
        return Alloc(kCorner);
    }
};
// src: GUESS (confidence: low)
class Lines_00521180 : public Pool_00521180<Line_00521180>
{
public:
    // src: GUESS (confidence: low) [0x005210d0]
    unsigned int Alloc(const Line_00521180& k);
};
// src: GUESS (confidence: low) [0x00520c20]
void AddPoint_00521180(Line_00521180* pkLine, Vector2_00521180 kPoint, float fTolerance);
// src: GUESS (confidence: low)
class Net_00521180
{
public:
    // src: GUESS (confidence: low) [0x00521180]
    unsigned int AddLine(const Vector2_00521180* pkBegin, const Vector2_00521180* pkEnd, unsigned int uiStart, unsigned int uiEnd, unsigned char ucStartKind, unsigned char ucEndKind);

    char m_ac00[0x94];
    Corners_00521180 m_kCorners;  // +0x94
    Blocks_00521180 m_kBlocks;    // +0xa8
    Lines_00521180 m_kLines;      // +0xbc
};

unsigned int Net_00521180::AddLine(const Vector2_00521180* pkBegin, const Vector2_00521180* pkEnd, unsigned int uiStart, unsigned int uiEnd, unsigned char ucStartKind, unsigned char ucEndKind)
{
    Corner_00521180 kCorner;
    if (uiStart == 0xffff)
    {
        kCorner.Reset();
        uiStart = m_kCorners.Alloc(kCorner);
    }
    if (uiEnd == 0xffff)
    {
        kCorner.Reset();
        uiEnd = m_kCorners.Alloc(kCorner);
    }
    Corner_00521180& kStart = m_kCorners[uiStart];
    Corner_00521180& kEnd = m_kCorners[uiEnd];
    if (kStart.m_uiEnds >= 4)
        return 0xffffffff;
    if (kEnd.m_uiEnds >= 4)
        return 0xffffffff;
    unsigned int uiLine = m_kLines.Alloc(Line_00521180(&m_kBlocks));
    Line_00521180& kLine = m_kLines[uiLine];
    kLine.m_us34 = 0xffff;
    kLine.m_uc37 = 0;
    for (const Vector2_00521180* p = pkBegin; p != pkEnd; ++p)
        AddPoint_00521180(&kLine, *p, 0.004f);
    kStart.Add(LineEnd_00521180(uiLine, true, ucStartKind));
    kEnd.Add(LineEnd_00521180(uiLine, false, ucEndKind));
    kLine.m_usStart = (unsigned short)uiStart;
    kLine.m_usEnd = (unsigned short)uiEnd;
    return uiLine;
}
