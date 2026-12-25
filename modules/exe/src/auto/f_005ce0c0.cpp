// c5d-cflags: -/EHsc -/GL
// Sets the icon of what is being built on one plot.

// src: GUESS (confidence: low)
struct Coord_004b68e0
{
    int m_x;  // src: GUESS (confidence: medium)
    int m_y;  // src: GUESS (confidence: medium)
};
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
struct Cell_005ce0c0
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
// src: GUESS (confidence: low) [0x00a34418]
extern StringPool_004c61e0 g_kBuildNames_00a34418;
// src: GUESS (confidence: low) [0x00c4fca8]
extern Owner_005cdca0 g_kBuildIcons_00c4fca8;
// src: GUESS (confidence: low)
class Build_005ce0c0
{
public:
    virtual void __stdcall V00();
    virtual void __stdcall Release();
    virtual void __stdcall V02();
    virtual void __stdcall V03();
    virtual void __stdcall V04();
    virtual int __stdcall GetKind();
    virtual void __stdcall V06();
    virtual const char* __stdcall GetName();
};
// src: GUESS (confidence: low)
class Game_005ce0c0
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
    virtual void __stdcall V1c();
    virtual void __stdcall V1d();
    virtual void __stdcall V1e();
    virtual void __stdcall V1f();
    virtual void __stdcall V20();
    virtual void __stdcall V21();
    virtual int __stdcall GetNumBuilds();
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
    virtual void __stdcall V34();
    virtual void __stdcall V35();
    virtual void __stdcall V36();
    virtual void __stdcall V37();
    virtual void __stdcall V38();
    virtual void __stdcall V39();
    virtual void __stdcall V3a();
    virtual void __stdcall V3b();
    virtual Build_005ce0c0* __stdcall GetBuild(int iBuild);
};
// src: GUESS (confidence: low)
struct GameHandle_005ce0c0
{
    // src: GUESS (confidence: low)
    GameHandle_005ce0c0(const GameHandle_005ce0c0& kOther);
    // src: GUESS (confidence: low)
    __forceinline ~GameHandle_005ce0c0()
    {
        if (m_p != 0)
            m_p->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Game_005ce0c0* Detach()
    {
        Game_005ce0c0* p = m_p;
        m_p = 0;
        return p;
    }
    Game_005ce0c0* m_p;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7ea0]
GameHandle_005ce0c0 CreateGame_005ce0c0();
// src: GUESS (confidence: low)
class Object_005cdf50
{
public:
    // src: GUESS (confidence: low) [0x005ce0c0]
    void OnCell_005ce0c0(const Coord_004b68e0& kPos, int iValue);
    // src: GUESS (confidence: low)
    __forceinline Cell_005ce0c0& GetCell(unsigned int uiX, unsigned int uiY)
    {
        if (uiX < m_uiWidth && uiY < m_uiHeight)
            return m_akCells[m_uiWidth * uiY + uiX];
        return m_kNoCell;
    }
    char m_ac00[0x44];
    unsigned int m_uiWidth;   // +0x44, src: GUESS (confidence: low)
    unsigned int m_uiHeight;  // +0x48, src: GUESS (confidence: low)
    Cell_005ce0c0 m_akCells[(0xc40268 - 0x4c) / 0x188];
    char m_acGap[(0xc40268 - 0x4c) % 0x188];
    Cell_005ce0c0 m_kNoCell;   // +0xc40268, src: GUESS (confidence: low)
};

void Object_005cdf50::OnCell_005ce0c0(const Coord_004b68e0& kPos, int iValue)
{
    if (kPos.m_x < 0 || kPos.m_x >= g_iMapWidth_005ccc70 || kPos.m_y < 0 || kPos.m_y >= g_iMapHeight_005ccc70)
        return;
    Cell_005ce0c0& kCell = GetCell(kPos.m_x, kPos.m_y);
    kCell.m_cBuildIcon = -1;
    Game_005ce0c0* pGame = CreateGame_005ce0c0().Detach();
    if (iValue >= 0 && iValue < pGame->GetNumBuilds())
    {
        Build_005ce0c0* pBuild = pGame->GetBuild(iValue);
        if (pBuild != 0)
        {
            int iName = g_kBuildNames_00a34418.Find(pBuild->GetName());
            int iIcon = -1;
            g_kBuildIcons_00c4fca8.TryGetValue(iName, &iIcon);
            kCell.m_cBuildIcon = iIcon;
            kCell.m_cBuildKind = pBuild->GetKind();
            pBuild->Release();
        }
    }
    if (pGame != 0)
        pGame->Release();
}
