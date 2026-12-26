// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Takes in how the part of the map on the screen moved. The first time, both halves are shown as they are; later only what came
// in or went out is. The second half is only used with two or more parts.
#include <string.h>

struct Point_00689e20
{
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
};

struct Corners_00689e20
{
    Point_00689e20 m_ak[4];  // src: GUESS (confidence: low)
};

struct Bounds_00689e20
{
    Corners_00689e20 m_kFirst;  // src: GUESS (confidence: low)
    Corners_00689e20 m_kLast;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00c16554]
extern unsigned int g_uiParts_00c16554;

class Plots_0068b030
{
public:
    // src: GUESS (confidence: low) [0x0068b030]
    void OnMove(const Bounds_00689e20& kBounds);
    // src: GUESS (confidence: low) [0x00689e20]
    void Show(const Bounds_00689e20& kBounds, int iPart);
    // src: GUESS (confidence: low) [0x0068a2d0]
    void Move(const Point_00689e20& kOldFirst, const Point_00689e20& kOldLast, const Point_00689e20& kFirst,
              const Point_00689e20& kLast);

private:
    int m_ai00[12];
    Bounds_00689e20 m_kBounds;  // src: GUESS (confidence: low)
    int m_i70;
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
};

void Plots_0068b030::OnMove(const Bounds_00689e20& kBounds)
{
    if (!(m_uiFlags & 2))
    {
        m_uiFlags |= 2;
        Show(kBounds, 0);
        Show(kBounds, 1);
        return;
    }
    int iFirst = 0;
    int iSecond = 1;
    bool bBoth = false;
    if (m_uiFlags & 4)
    {
        if (g_uiParts_00c16554 == 1)
        {
            m_uiFlags &= ~4;
        }
        else
        {
            bBoth = true;
            if (m_uiFlags & 8)
            {
                m_uiFlags &= ~8;
                iFirst = 1;
                iSecond = 0;
            }
        }
    }
    else if (g_uiParts_00c16554 >= 2)
    {
        Show(kBounds, 1);
        m_uiFlags |= 4;
    }
    Move(m_kBounds.m_kFirst.m_ak[0], m_kBounds.m_kLast.m_ak[0], kBounds.m_kFirst.m_ak[iFirst],
         kBounds.m_kLast.m_ak[iFirst]);
    if (bBoth)
    {
        Move(m_kBounds.m_kFirst.m_ak[1], m_kBounds.m_kLast.m_ak[1], kBounds.m_kFirst.m_ak[iSecond],
             kBounds.m_kLast.m_ak[iSecond]);
    }
    m_kBounds.m_kFirst = kBounds.m_kFirst;
    m_kBounds.m_kLast = kBounds.m_kLast;
}
