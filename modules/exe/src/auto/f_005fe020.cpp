// c5d-cflags: -/GL
// Constructor of a hex map view: no selection, an empty list, the camera state and a 255 x 255 placed grid.
// src: GUESS (confidence: low)
struct HexPlacement_006642d0
{
    // src: GUESS (confidence: low)
    int m_aiPos[3];
    // src: GUESS (confidence: low)
    int m_iDirection;
    // src: GUESS (confidence: low)
    int m_iTransform;
};
// src: GUESS (confidence: low) [0x02c573a8]
extern const HexPlacement_006642d0 g_kStartPlacement_02c573a8;
// src: GUESS (confidence: low)
struct Size_004c18a0
{
    // src: GUESS (confidence: low)
    Size_004c18a0(int iWidth, int iHeight) : m_iWidth(iWidth), m_iHeight(iHeight) {}
    // src: GUESS (confidence: low)
    int m_iWidth;
    // src: GUESS (confidence: low)
    int m_iHeight;
};
// src: GUESS (confidence: low)
class Object_004c2890
{
public:
    // src: GUESS (confidence: low) [0x004c2890]
    Object_004c2890();
    // src: GUESS (confidence: low)
    int m_ai00[84];
};
// src: GUESS (confidence: low)
class Placed_004d7290
{
public:
    // src: GUESS (confidence: low) [0x004d7290]
    Placed_004d7290(Size_004c18a0 kSize, const HexPlacement_006642d0& kPlacement);
    // src: GUESS (confidence: low)
    int m_ai00[40];
};
// src: GUESS (confidence: low)
class Grid_005fe020 : public Placed_004d7290
{
public:
    // src: GUESS (confidence: low)
    Grid_005fe020(Size_004c18a0 kSize) : Placed_004d7290(kSize, g_kStartPlacement_02c573a8), m_i7f0a8(0), m_i7f0ac(0) {}
    // src: GUESS (confidence: low)
    char m_aCells[0x7f008];
    // src: GUESS (confidence: low)
    int m_i7f0a8;
    // src: GUESS (confidence: low)
    int m_i7f0ac;
};
// src: GUESS (confidence: low)
struct List_005fe020
{
    // src: GUESS (confidence: low)
    List_005fe020()
    {
        m_uiCurrSize = 0;
        m_uiCurrMaxSize = 0;
        m_pData = 0;
    }
    // src: GUESS (confidence: low)
    void* m_pData;
    // src: GUESS (confidence: low)
    unsigned int m_uiCurrSize;
    // src: GUESS (confidence: low)
    unsigned int m_uiCurrMaxSize;
};
// src: GUESS (confidence: low)
class View_005fe020
{
public:
    // src: GUESS (confidence: low) [0x005fe020]
    View_005fe020();
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    int m_iSelected;
    // src: GUESS (confidence: low)
    int m_i08;
    // src: GUESS (confidence: low)
    List_005fe020 m_kList;
    // src: GUESS (confidence: low)
    Object_004c2890 m_kCamera;
    // src: GUESS (confidence: low)
    Grid_005fe020 m_kGrid;
};

View_005fe020::View_005fe020() : m_iSelected(0xfffffff), m_i08(0), m_kGrid(Size_004c18a0(255, 255))
{
}
