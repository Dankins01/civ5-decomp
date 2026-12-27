// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
#include <math.h>

// src: GUESS (confidence: low)
struct Vec2_005d65b0
{
    float x;
    float y;
    Vec2_005d65b0() {}
    Vec2_005d65b0(float fX, float fY) : x(fX), y(fY) {}
    Vec2_005d65b0(const Vec2_005d65b0& o) : x(o.x), y(o.y) {}
    void Negate() { x = -x; y = -y; }
};
// src: GUESS (confidence: low)
class View2D_005d65b0
{
public:
    // src: GUESS (confidence: low) [0x005d65b0]
    void ScreenToWorld(const Vec2_005d65b0& kScreen, Vec2_005d65b0& kWorld) const;
};
// src: GUESS (confidence: low)
struct F0044d9e0In
{
    unsigned int x;
    unsigned int y;
};
// src: GUESS (confidence: low)
struct F0044d9e0Out
{
    float x;
    float y;
};
// src: GUESS (confidence: low)
struct F0044d9e0
{
    // src: GUESS (confidence: low) [0x0044d9e0]
    void f_0044d9e0(const F0044d9e0In* in, F0044d9e0Out* out);
};
// src: GUESS (confidence: low)
struct Coord_005fbd30
{
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Cell_005fbd30
{
    char m_ac00[7];  // src: GUESS (confidence: low)
    unsigned char m_ucResource;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Grid_005fbd30
{
public:
    // src: GUESS (confidence: low) [0x005cc450]
    Cell_005fbd30* GetCell(const Coord_005fbd30* pkCoord);
};
// src: GUESS (confidence: low)
class VUIManager_004d3970
{
public:
    char m_ac000[0x654];  // src: GUESS (confidence: low)
    float m_fMouseX;  // src: GUESS (confidence: low)
    float m_fMouseY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Layout_005d7110
{
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
    char m_ac04[0x6c];  // src: GUESS (confidence: low)
    int m_iWidth;  // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c5941c]
extern VUIManager_004d3970* g_pUI_004d3970;
// src: GUESS (confidence: low) [0x00c4fed0]
extern Grid_005fbd30 g_kGrid_005d7110;
// src: GUESS (confidence: low) [0x00c4ff0c]
extern Coord_005fbd30 g_kMouseCell_005d7110;
// src: GUESS (confidence: low)
class Overlay_005d8020
{
public:
    // src: GUESS (confidence: low) [0x005d7110]
    bool IsMouseOverResource();
private:
    char m_ac0000[0x11d8];  // src: GUESS (confidence: low)
    Layout_005d7110 m_kLayout;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
template <int iBitT>
inline bool TestBit_005d7110(unsigned int uiFlags)
{
    return ((uiFlags >> iBitT) & 1) != 0;
}

// The mouse is over the resource icon when it is on the right of the cell's centre and close to
// its middle; zoomed out, anywhere on a cell with a resource will do.
bool Overlay_005d8020::IsMouseOverResource()
{
    const int iX = g_kMouseCell_005d7110.m_iX;
    if (iX > 0 && iX < m_kLayout.m_iWidth)
    {
        const int iY = g_kMouseCell_005d7110.m_iY;
        if (iY > 0 && iY < m_kLayout.m_iHeight)
        {
            const unsigned int uiFlags = m_kLayout.m_uiFlags;
            if (TestBit_005d7110<6>(uiFlags))
            {
                const Cell_005fbd30* pkCell = g_kGrid_005d7110.GetCell(&g_kMouseCell_005d7110);
                if (TestBit_005d7110<22>(uiFlags))
                {
                    F0044d9e0In kCell;
                    kCell.x = g_kMouseCell_005d7110.m_iX;
                    kCell.y = iY;
                    Vec2_005d65b0 kCentre;
                    ((F0044d9e0*)&m_kLayout)->f_0044d9e0(&kCell, (F0044d9e0Out*)&kCentre);
                    Vec2_005d65b0 kMouse;
                    kMouse.x = g_pUI_004d3970->m_fMouseX;
                    kMouse.y = g_pUI_004d3970->m_fMouseY;
                    Vec2_005d65b0 kWorld;
                    ((const View2D_005d65b0*)&m_kLayout)->ScreenToWorld(kMouse, kWorld);
                    Vec2_005d65b0 kOffset(kCentre);
                    kOffset.Negate();
                    kOffset.x += kWorld.x;
                    kOffset.y += kWorld.y;
                    return pkCell->m_ucResource != 0xff && fabsf(kOffset.y) < 38.0f && kOffset.x > 22.0f;
                }
                return pkCell->m_ucResource != 0xff;
            }
        }
    }
    return false;
}
