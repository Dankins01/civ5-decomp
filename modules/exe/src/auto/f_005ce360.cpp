// c5d-cflags: -/EHsc -/GL
// c5d-review: __declspec(noalias) on OnCell_005ce0c0: without it stores to the local passed to it come in another order
// Takes a message about the improvement on one plot: keeps its owner and state, and sets its icon.

// src: GUESS (confidence: low)
struct HexVector_004c0190
{
    HexVector_004c0190() {}
    HexVector_004c0190(int iX, int iY) : x(iX), y(iY), z(-(iX + iY)) {}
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
};
// src: GUESS (confidence: low)
struct Coord_004b68e0
{
    int m_x;  // src: GUESS (confidence: medium)
    int m_y;  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: medium)
struct MapGrid_004b68e0 : public HexMatrix_004c0190
{
    // src: GUESS (confidence: medium)
    Coord_004b68e0 CellAt(HexVector_004c0190 kHex) const
    {
        HexVector_004c0190 kCell = Transform(kHex);
        Coord_004b68e0 kPos;
        kPos.m_x = kCell.x + (kCell.y >> 1);
        kPos.m_y = kCell.y;
        return kPos;
    }
};
// src: GUESS (confidence: low) [0x00c166e0]
extern MapGrid_004b68e0 g_kHexGrid_00c166e0;
// src: GUESS (confidence: low) [0x00c16774]
extern int g_iMapWidth_005ccc70;
// src: GUESS (confidence: low) [0x00c16778]
extern int g_iMapHeight_005ccc70;
// src: GUESS (confidence: low)
class StringPool_004c61e0
{
public:
    // src: GUESS (confidence: low) [0x004c61e0]
    int Find(const char* szString);
};
// src: GUESS (confidence: low)
class Owner_005cdca0
{
public:
    // src: GUESS (confidence: low) [0x005cdca0]
    bool TryGetValue(int iKey, int* piValue);
};
// src: GUESS (confidence: low)
struct Cell_005ce360
{
    int m_i000;
    char m_c04;
    unsigned char m_cResourceIcon : 8;     // +0x05, src: GUESS (confidence: low)
    unsigned char m_cHiddenIcon : 8;       // +0x06, src: GUESS (confidence: low)
    unsigned char m_cBuildIcon : 8;        // +0x07, src: GUESS (confidence: low)
    unsigned char m_cBuildKind : 8;        // +0x08, src: GUESS (confidence: low)
    unsigned char m_cImprovementIcon : 8;  // +0x09, src: GUESS (confidence: low)
    char m_ac0a[14];
    int m_i18;                // src: GUESS (confidence: low)
    char m_ac1c[0x168];
    unsigned char m_bFlag0 : 1;  // +0x184
    unsigned char m_bFlag1 : 1;
    unsigned char m_bFlag2 : 1;
    unsigned char m_bFlag3 : 1;  // src: GUESS (confidence: low)
    char m_ac185[3];
};
// src: GUESS (confidence: low) [0x00a2dad0]
extern StringPool_004c61e0 g_kImprovementNames_00a2dad0;
// src: GUESS (confidence: low) [0x00c4fcb4]
extern Owner_005cdca0 g_kImprovementIcons_00c4fcb4;
// src: GUESS (confidence: low)
class Improvement_005ce360
{
public:
    virtual void __stdcall V00();
    virtual void __stdcall Release();
    virtual void __stdcall V02();
    virtual void __stdcall V03();
    virtual void __stdcall V04();
    virtual void __stdcall V05();
    virtual bool __stdcall IsGoody();
    virtual const char* __stdcall GetName();
};
// src: GUESS (confidence: low)
class Game_005ce360
{
public:
    virtual void __stdcall V00();
    virtual void __stdcall Release();
    virtual void __stdcall V02();
    virtual void __stdcall V03();
    virtual void __stdcall V04();
    virtual void __stdcall V05();
    virtual void __stdcall V06();
    virtual void __stdcall V07();
    virtual void __stdcall V08();
    virtual void __stdcall V09();
    virtual void __stdcall V0a();
    virtual void __stdcall V0b();
    virtual void __stdcall V0c();
    virtual void __stdcall V0d();
    virtual void __stdcall V0e();
    virtual void __stdcall V0f();
    virtual void __stdcall V10();
    virtual void __stdcall V11();
    virtual void __stdcall V12();
    virtual void __stdcall V13();
    virtual void __stdcall V14();
    virtual void __stdcall V15();
    virtual void __stdcall V16();
    virtual void __stdcall V17();
    virtual void __stdcall V18();
    virtual void __stdcall V19();
    virtual void __stdcall V1a();
    virtual void __stdcall V1b();
    virtual int __stdcall GetNumImprovements();
    virtual void __stdcall V1d();
    virtual void __stdcall V1e();
    virtual void __stdcall V1f();
    virtual void __stdcall V20();
    virtual void __stdcall V21();
    virtual void __stdcall V22();
    virtual void __stdcall V23();
    virtual void __stdcall V24();
    virtual void __stdcall V25();
    virtual void __stdcall V26();
    virtual void __stdcall V27();
    virtual void __stdcall V28();
    virtual void __stdcall V29();
    virtual void __stdcall V2a();
    virtual void __stdcall V2b();
    virtual void __stdcall V2c();
    virtual void __stdcall V2d();
    virtual void __stdcall V2e();
    virtual void __stdcall V2f();
    virtual void __stdcall V30();
    virtual void __stdcall V31();
    virtual void __stdcall V32();
    virtual void __stdcall V33();
    virtual Improvement_005ce360* __stdcall GetImprovement(int iImprovement);
};
// src: GUESS (confidence: low)
class Plot_005ce360
{
public:
    virtual void __stdcall V00();
    virtual void __stdcall Release();
};
// src: GUESS (confidence: low)
class Map_005ce360
{
public:
    virtual void __stdcall V00();
    virtual void __stdcall Release();
    virtual void __stdcall V02();
    virtual void __stdcall V03();
    virtual void __stdcall V04();
    virtual void __stdcall V05();
    virtual void __stdcall V06();
    virtual void __stdcall V07();
    virtual void __stdcall V08();
    virtual void __stdcall V09();
    virtual void __stdcall V0a();
    virtual void __stdcall V0b();
    virtual void __stdcall V0c();
    virtual void __stdcall V0d();
    virtual void __stdcall V0e();
    virtual Plot_005ce360* __stdcall GetPlot(int iX, int iY);
};
// src: GUESS (confidence: low)
struct GameHandle_005ce360
{
    // src: GUESS (confidence: low)
    GameHandle_005ce360(const GameHandle_005ce360& kOther);
    // src: GUESS (confidence: low)
    __forceinline ~GameHandle_005ce360()
    {
        if (m_p != 0)
            m_p->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Game_005ce360* Detach()
    {
        Game_005ce360* p = m_p;
        m_p = 0;
        return p;
    }
    Game_005ce360* m_p;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7ea0]
GameHandle_005ce360 CreateGame_005ce360();
// src: GUESS (confidence: low)
struct MapHandle_005ce360
{
    // src: GUESS (confidence: low)
    MapHandle_005ce360(const MapHandle_005ce360& kOther);
    // src: GUESS (confidence: low)
    __forceinline ~MapHandle_005ce360()
    {
        if (m_p != 0)
            m_p->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Map_005ce360* Detach()
    {
        Map_005ce360* p = m_p;
        m_p = 0;
        return p;
    }
    Map_005ce360* m_p;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7f60]
MapHandle_005ce360 CreateMap_005ce360();
// src: GUESS (confidence: low)
struct Message_005ce360
{
    int m_i00;
    int m_iBuild;        // +0x04, src: GUESS (confidence: low)
    int m_iImprovement;  // +0x08, src: GUESS (confidence: low)
    int m_iState;        // +0x0c, src: GUESS (confidence: low)
    short m_sX;          // +0x10, src: GUESS (confidence: low)
    short m_sY;          // +0x12, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_005cdf50
{
public:
    // src: GUESS (confidence: low) [0x005ce0c0]
    __declspec(noalias) void OnCell_005ce0c0(const Coord_004b68e0& kPos, int iValue);
    // src: GUESS (confidence: low) [0x005ce360]
    void OnImprovement(const Message_005ce360* pMessage);
    // src: GUESS (confidence: low)
    __forceinline Cell_005ce360& GetCell(unsigned int uiX, unsigned int uiY)
    {
        if (uiX < m_uiWidth && uiY < m_uiHeight)
            return m_akCells[m_uiWidth * uiY + uiX];
        return m_kNoCell;
    }
    char m_ac00[0x44];
    unsigned int m_uiWidth;   // +0x44, src: GUESS (confidence: low)
    unsigned int m_uiHeight;  // +0x48, src: GUESS (confidence: low)
    Cell_005ce360 m_akCells[(0xc40268 - 0x4c) / 0x188];
    char m_acGap[(0xc40268 - 0x4c) % 0x188];
    Cell_005ce360 m_kNoCell;   // +0xc40268, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
template <class T> struct Holder_005ce360
{
    // src: GUESS (confidence: low)
    explicit __forceinline Holder_005ce360(T* p) : m_p(p) {}
    // src: GUESS (confidence: low)
    __forceinline ~Holder_005ce360()
    {
        if (m_p != 0)
            m_p->Release();
    }
    // src: GUESS (confidence: low)
    T* operator->() const { return m_p; }
    T* m_p;  // src: GUESS (confidence: low)
};

void Object_005cdf50::OnImprovement(const Message_005ce360* pMessage)
{
    Coord_004b68e0 kPos = g_kHexGrid_00c166e0.CellAt(HexVector_004c0190(pMessage->m_sX, pMessage->m_sY));
    if (kPos.m_x < 0 || kPos.m_x >= g_iMapWidth_005ccc70 || kPos.m_y < 0 || kPos.m_y >= g_iMapHeight_005ccc70)
        return;
    Cell_005ce360& kCell = GetCell(kPos.m_x, kPos.m_y);
    kCell.m_cImprovementIcon = -1;
    kCell.m_i18 = pMessage->m_iState;
    kCell.m_bFlag3 = false;
    Holder_005ce360<Game_005ce360> pGame(CreateGame_005ce360().Detach());
    Holder_005ce360<Map_005ce360> pMap(CreateMap_005ce360().Detach());
    Holder_005ce360<Plot_005ce360> pPlot(pMap->GetPlot(kPos.m_x, kPos.m_y));
    if (pPlot.m_p != 0)
    {
        int iImprovement = pMessage->m_iImprovement;
        if (iImprovement >= 0 && iImprovement < pGame->GetNumImprovements())
        {
            Holder_005ce360<Improvement_005ce360> pImprovement(pGame->GetImprovement(iImprovement));
            if (pImprovement.m_p != 0)
            {
                int iName = g_kImprovementNames_00a2dad0.Find(pImprovement->GetName());
                int iIcon = -1;
                g_kImprovementIcons_00c4fcb4.TryGetValue(iName, &iIcon);
                kCell.m_cImprovementIcon = iIcon;
                kCell.m_bFlag3 = pImprovement->IsGoody();
            }
        }
        if (pMessage->m_iBuild != -1)
            OnCell_005ce0c0(kPos, pMessage->m_iBuild);
    }
}
