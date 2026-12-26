// c5d-cflags: -/EHsc -/GL
// Makes the parts of the map view fit the size of the map.
// src: GUESS (confidence: low) [0x00c16774]
extern int g_iMapWidth_005ccc70;
// src: GUESS (confidence: low) [0x00c16778]
extern int g_iMapHeight_005ccc70;
// src: GUESS (confidence: low)
class TurnedMap_005fbc20
{
public:
    // src: GUESS (confidence: low) [0x005fbc20]
    void Reset();
    // src: GUESS (confidence: low)
    char m_ac0000[0x492c];
    // src: GUESS (confidence: low)
    int m_iWidth;
    // src: GUESS (confidence: low)
    int m_iHeight;
};
// src: GUESS (confidence: low)
struct Grid_005ff100
{
    // src: GUESS (confidence: low)
    int m_ai00[37];
    // src: GUESS (confidence: low)
    int m_iWidth;
    // src: GUESS (confidence: low)
    int m_iHeight;
};
// src: GUESS (confidence: low)
struct Part_005ff100
{
    // src: GUESS (confidence: low)
    __forceinline void SetGrid(Grid_005ff100* pkGrid)
    {
        m_iWidth = pkGrid->m_iWidth;
        m_iHeight = pkGrid->m_iHeight;
        m_pkGrid = pkGrid;
    }
    // src: GUESS (confidence: low)
    Grid_005ff100* m_pkGrid;
    // src: GUESS (confidence: low)
    int m_ai04[37];
    // src: GUESS (confidence: low)
    int m_iWidth;
    // src: GUESS (confidence: low)
    int m_iHeight;
};
// src: GUESS (confidence: low)
class View_005ff100
{
public:
    // src: GUESS (confidence: low) [0x005ff100]
    void Reset();
    // src: GUESS (confidence: low) [0x005fe110]
    void Update();
    // src: GUESS (confidence: low)
    char m_ac00000[0x5b8];
    // src: GUESS (confidence: low)
    Part_005ff100 m_kPart;
    // src: GUESS (confidence: low)
    char m_ac00658[0x7f678 - 0x658];
    // src: GUESS (confidence: low)
    int m_iState;
    // src: GUESS (confidence: low)
    char m_ac7f67c[0x24];
    // src: GUESS (confidence: low)
    TurnedMap_005fbc20 m_kTurned;
    // src: GUESS (confidence: low)
    char m_ac83fd4[0xa3bdc - 0x83fd4];
    // src: GUESS (confidence: low)
    Grid_005ff100 m_kGrid;
};

// src: GUESS (confidence: low) [0x005ff100]
void View_005ff100::Reset()
{
    m_kPart.SetGrid(&m_kGrid);
    Update();
    m_kTurned.Reset();
    int iWidth = g_iMapWidth_005ccc70;
    int iHeight = g_iMapHeight_005ccc70;
    m_kTurned.m_iWidth = iWidth;
    m_kTurned.m_iHeight = iHeight;
    m_kGrid.m_iWidth = iWidth;
    m_kGrid.m_iHeight = iHeight;
    m_iState = 0;
}
