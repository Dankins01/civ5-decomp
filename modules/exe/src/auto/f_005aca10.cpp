// c5d-cflags: -/EHsc -/GL
// Constructor of the fog's records: the fluid, two larger parts, a state and three records with a place each.

// src: GUESS (confidence: low)
class Fluid_005af000
{
public:
    // src: GUESS (confidence: low) [0x005af000]
    Fluid_005af000();
    char m_ac[0x958];
};
// src: GUESS (confidence: low)
class Der_004b9d30
{
public:
    // src: GUESS (confidence: low) [0x004b9d30]
    Der_004b9d30();
    char m_ac[0x84c];
};
// src: GUESS (confidence: low)
class Object_004c2890
{
public:
    // src: GUESS (confidence: low) [0x004c2890]
    Object_004c2890();
    char m_ac[0x14c];
};
// src: GUESS (confidence: low)
struct HexPlacement_006642d0
{
    int m_ai[5];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c573a8]
extern const HexPlacement_006642d0 g_kStartPlacement_02c573a8;
// src: GUESS (confidence: low)
struct Size_004c18a0
{
    Size_004c18a0(int iWidth, int iHeight) : m_iWidth(iWidth), m_iHeight(iHeight) {}
    int m_iWidth;   // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Placed_004c18a0
{
public:
    // src: GUESS (confidence: low) [0x004c18a0]
    Placed_004c18a0(Size_004c18a0 kSize, const HexPlacement_006642d0& kPlacement);
    char m_ac[0x9c];
};
// src: SDK
struct Vector_005aca10
{
    // src: SDK
    __forceinline Vector_005aca10() : m_uiSize(0), m_uiMax(0) { m_pData = 0; }
    void* m_pData;          // src: SDK
    unsigned int m_uiSize;  // src: SDK
    unsigned int m_uiMax;   // src: SDK
};
// src: GUESS (confidence: low)
class Grid_005aca10 : public Placed_004c18a0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Grid_005aca10() : Placed_004c18a0(Size_004c18a0(0, 0), g_kStartPlacement_02c573a8) {}
    Vector_005aca10 m_kCells;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Fog_005aca10
{
public:
    // src: GUESS (confidence: low) [0x005aca10]
    Fog_005aca10();
    int m_i0000;                // src: GUESS (confidence: low)
    int m_i0004;
    Fluid_005af000 m_kFluid;    // +0x0008, src: GUESS (confidence: low)
    Der_004b9d30 m_kSecond;     // +0x0960, src: GUESS (confidence: low)
    Object_004c2890 m_kThird;   // +0x11ac, src: GUESS (confidence: low)
    int m_i12f8;                // src: GUESS (confidence: low)
    int m_i12fc;                // src: GUESS (confidence: low)
    int m_i1300;
    int m_i1304;                // src: GUESS (confidence: low)
    int m_ai1308[15];
    int m_i1344;                // src: GUESS (confidence: low)
    int m_i1348;
    int m_i134c;                // src: GUESS (confidence: low)
    Grid_005aca10 m_akGrids0;    // +0x1350, src: GUESS (confidence: low)
    Grid_005aca10 m_akGrids1;    // +0x13f8, src: GUESS (confidence: low)
    Grid_005aca10 m_akGrids2;    // +0x14a0, src: GUESS (confidence: low)
};

Fog_005aca10::Fog_005aca10()
    : m_i0000(8), m_i12f8(0), m_i12fc(1), m_i1304(0), m_i1344(0), m_i134c(2)
{
}
