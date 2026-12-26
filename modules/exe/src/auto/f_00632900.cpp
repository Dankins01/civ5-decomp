// c5d-cflags: -/EHsc -/GL
// The map's units of light: three empty lists, nothing chosen, and a cleared grid of 200 x 200 placed cells.
#include <string.h>

// A field that is given its value by a constructor of its own.
template <class T>
// src: GUESS (confidence: low)
struct Field_00632900
{
    Field_00632900(T kValue) : m_kValue(kValue) {}
    T m_kValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct HexPlacement_006642d0;
// src: GUESS (confidence: low) [0x02c573a8]
extern const HexPlacement_006642d0 g_kStartPlacement_02c573a8;
// src: GUESS (confidence: low)
struct Size_004c18a0
{
    Size_004c18a0(int iWidth, int iHeight) : m_iWidth(iWidth), m_iHeight(iHeight) {}
    int m_iWidth;  // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Placed_004c18a0
{
public:
    // src: GUESS (confidence: low) [0x004c18a0]
    Placed_004c18a0(Size_004c18a0 kSize, const HexPlacement_006642d0& kPlacement);
    char m_ac00[0x9c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Grid_00632900 : public Placed_004c18a0
{
public:
    __forceinline Grid_00632900(Size_004c18a0 kSize) : Placed_004c18a0(kSize, g_kStartPlacement_02c573a8)
    {
        for (int i = 0; i < 200 * 200; ++i)
            m_aiCells[i] = 0;
    }
    int m_aiCells[200 * 200];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct List_00632900
{
    List_00632900()
    {
        m_uiSize = 0;
        m_uiMax = 0;
        m_pkData = 0;
    }
    void* m_pkData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMax;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class PartB_00522280
{
public:
    // src: GUESS (confidence: low) [0x00632900]
    PartB_00522280();
private:
    int m_i00;  // src: GUESS (confidence: low)
    List_00632900 m_kFirst;  // src: GUESS (confidence: low)
    List_00632900 m_kSecond;  // src: GUESS (confidence: low)
    List_00632900 m_kThird;  // src: GUESS (confidence: low)
    Field_00632900<int> m_iChosen;  // src: GUESS (confidence: low)
    bool m_b2c;  // src: GUESS (confidence: low)
    Grid_00632900 m_kGrid;  // src: GUESS (confidence: low)
};

PartB_00522280::PartB_00522280() : m_i00(4), m_iChosen(-1), m_b2c(false), m_kGrid(Size_004c18a0(200, 200))
{
}
