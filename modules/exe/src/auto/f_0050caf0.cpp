// c5d-cflags: +/GS-
// Draws the map's levels, then runs over the hexes with a movement grid of its own.
// src: GUESS (confidence: low)
struct Map_00526820;
// src: GUESS (confidence: low)
struct HexPlacement_006642d0;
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
// src: GUESS (confidence: low) [0x02c573a8]
extern const HexPlacement_006642d0 g_kStartPlacement_02c573a8;
// src: GUESS (confidence: low) [0x00c1656c]
extern int g_wrapMode_00d90fbc;
// src: GUESS (confidence: low)
class Placed_004d7290
{
public:
    // src: GUESS (confidence: low) [0x004d7290]
    Placed_004d7290(Size_004c18a0 kSize, const HexPlacement_006642d0& kPlacement);

    // src: GUESS (confidence: low)
    char m_ac00[0x9c];
    // src: GUESS (confidence: low)
    bool m_b9c;
    // src: GUESS (confidence: low)
    char m_ac9d[0xfe04];
};
// src: GUESS (confidence: low)
class MoveGrid_00526820 : public Placed_004d7290
{
public:
    // src: GUESS (confidence: low)
    MoveGrid_00526820() : Placed_004d7290(Size_004c18a0(255, 255), g_kStartPlacement_02c573a8), m_bfea1(false)
    {
        if (g_wrapMode_00d90fbc == 0)
            m_b9c = false;
    }
    // src: GUESS (confidence: low) [0x00526820]
    void Init(const Map_00526820& kMap);

    // src: GUESS (confidence: low)
    bool m_bfea1;
};
// src: GUESS (confidence: low)
class Levels_005636d0
{
public:
    // src: GUESS (confidence: low) [0x005636d0]
    void Draw(int iWhat);
};
// src: GUESS (confidence: low)
class Owner_0050caf0
{
public:
    // src: GUESS (confidence: low) [0x0050b6e0]
    void Walk_0050b6e0(int i1, int i2, int i3, int i4, int i5, MoveGrid_00526820* pkGrid);
    // src: GUESS (confidence: low) [0x0050caf0]
    void Draw(int iMap, int i1, int i2, int i3, int i4, int i5, int iUnused);

    // src: GUESS (confidence: low)
    char m_ac00[8];
    // src: GUESS (confidence: low)
    Levels_005636d0 m_kLevels;
};

// src: GUESS (confidence: low) [0x0050caf0]
void Owner_0050caf0::Draw(int iMap, int i1, int i2, int i3, int i4, int i5, int iUnused)
{
    m_kLevels.Draw(iMap);
    MoveGrid_00526820 kGrid;
    kGrid.Init(*(const Map_00526820*)iMap);
    Walk_0050b6e0(i1, i2, i3, i4, i5, &kGrid);
}
