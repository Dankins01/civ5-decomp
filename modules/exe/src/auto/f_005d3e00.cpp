// c5d-cflags: -/EHsc -/GL
// Keeps, for a hex of the map, how much of a turn-based limit is left.

// src: GUESS (confidence: low)
struct Hex_005d3e00
{
    Hex_005d3e00() {}
    Hex_005d3e00(int iX, int iY) : m_iX(iX), m_iY(iY), m_iZ(-(iX + iY)) {}
    int m_iX;
    int m_iY;
    int m_iZ;
};

// src: GUESS (confidence: low)
class Map_005d3e00
{
public:
    // src: GUESS (confidence: low) [0x004c0190]
    Hex_005d3e00 Transform(const Hex_005d3e00& kHex) const;
    bool Contains(int iX, int iY) const { return iX >= 0 && iX < m_iWidth && iY >= 0 && iY < m_iHeight; }

    char m_ac00[0x94];
    int m_iWidth;
    int m_iHeight;
};

// src: GUESS (confidence: low) [0x00c166e0]
extern Map_005d3e00 g_kMap_005d3e00;

// src: GUESS (confidence: low)
struct Coord_005d3e00
{
    int m_iX;
    int m_iY;
};

// src: GUESS (confidence: low)
struct Plot_005d3e00
{
    Plot_005d3e00() {}
    Plot_005d3e00(int iX, int iY) : m_sX(iX), m_sY(iY) {}
    short m_sX;
    short m_sY;
};

// src: GUESS (confidence: low)
struct Info_005d3e00
{
    int m_i00;
    float m_fLeft;
    bool m_b8;
    bool m_b9;
};

// src: GUESS (confidence: low)
class InfoMap_005d3e00
{
public:
    // src: GUESS (confidence: low) [0x005d32f0]
    Info_005d3e00& operator[](const Plot_005d3e00& kPlot);
    char m_ac00[0x10];
};

// The game's interface to its rules, as far as it is used here.
// src: GUESS (confidence: low)
struct Game_005d3e00
{
    virtual void __stdcall Unk0() = 0;
    virtual void __stdcall Release() = 0;
    virtual void __stdcall Unk2() = 0;
    virtual void __stdcall Unk3() = 0;
    virtual void __stdcall Unk4() = 0;
    virtual void __stdcall Unk5() = 0;
    virtual void __stdcall Unk6() = 0;
    virtual void __stdcall Unk7() = 0;
    virtual void __stdcall Unk8() = 0;
    virtual void __stdcall Unk9() = 0;
    virtual void __stdcall Unk10() = 0;
    virtual void __stdcall Unk11() = 0;
    virtual void __stdcall Unk12() = 0;
    virtual void __stdcall Unk13() = 0;
    virtual void __stdcall Unk14() = 0;
    virtual void __stdcall Unk15() = 0;
    virtual void __stdcall Unk16() = 0;
    virtual void __stdcall Unk17() = 0;
    virtual void __stdcall Unk18() = 0;
    virtual void __stdcall Unk19() = 0;
    virtual void __stdcall Unk20() = 0;
    virtual void __stdcall Unk21() = 0;
    virtual void __stdcall Unk22() = 0;
    virtual void __stdcall Unk23() = 0;
    virtual void __stdcall Unk24() = 0;
    virtual void __stdcall Unk25() = 0;
    virtual void __stdcall Unk26() = 0;
    virtual void __stdcall Unk27() = 0;
    virtual void __stdcall Unk28() = 0;
    virtual void __stdcall Unk29() = 0;
    virtual void __stdcall Unk30() = 0;
    virtual void __stdcall Unk31() = 0;
    virtual void __stdcall Unk32() = 0;
    virtual void __stdcall Unk33() = 0;
    virtual void __stdcall Unk34() = 0;
    virtual void __stdcall Unk35() = 0;
    virtual void __stdcall Unk36() = 0;
    virtual void __stdcall Unk37() = 0;
    virtual void __stdcall Unk38() = 0;
    virtual void __stdcall Unk39() = 0;
    virtual void __stdcall Unk40() = 0;
    virtual void __stdcall Unk41() = 0;
    virtual void __stdcall Unk42() = 0;
    virtual void __stdcall Unk43() = 0;
    virtual void __stdcall Unk44() = 0;
    virtual void __stdcall Unk45() = 0;
    virtual void __stdcall Unk46() = 0;
    virtual void __stdcall Unk47() = 0;
    virtual void __stdcall Unk48() = 0;
    virtual void __stdcall Unk49() = 0;
    virtual void __stdcall Unk50() = 0;
    virtual void __stdcall Unk51() = 0;
    virtual void __stdcall Unk52() = 0;
    virtual void __stdcall Unk53() = 0;
    virtual void __stdcall Unk54() = 0;
    virtual void __stdcall Unk55() = 0;
    virtual void __stdcall Unk56() = 0;
    virtual void __stdcall Unk57() = 0;
    virtual void __stdcall Unk58() = 0;
    virtual void __stdcall Unk59() = 0;
    virtual void __stdcall Unk60() = 0;
    virtual void __stdcall Unk61() = 0;
    virtual void __stdcall Unk62() = 0;
    virtual void __stdcall Unk63() = 0;
    virtual void __stdcall Unk64() = 0;
    virtual void __stdcall Unk65() = 0;
    virtual void __stdcall Unk66() = 0;
    virtual void __stdcall Unk67() = 0;
    virtual int __stdcall GetLimit() = 0;
};

// Lets go of the interface when it is done with it.
// src: GUESS (confidence: low)
struct GameHandle_005d3e00
{
    GameHandle_005d3e00(const GameHandle_005d3e00& kOther);
    ~GameHandle_005d3e00()
    {
        if (m_pkGame)
            m_pkGame->Release();
    }
    Game_005d3e00* operator->() const { return m_pkGame; }

    Game_005d3e00* m_pkGame;
};

// src: GUESS (confidence: low) [0x006c7ea0]
GameHandle_005d3e00 GetGame_005d3e00();

// src: GUESS (confidence: low)
struct Event_005d3e00
{
    int m_ai00[3];
    int m_iUsed;
    int m_ai10[2];
    short m_sX;
    short m_sY;
};

// src: GUESS (confidence: low)
class Layer_005d3e00
{
public:
    void OnEvent(const Event_005d3e00* pkEvent);

    char m_ac00[0xc40078];
    InfoMap_005d3e00 m_kInfos;
};

// src: GUESS (confidence: low)
inline float AtLeastOne_005d3e00(int iValue)
{
    return iValue ? (float)iValue : 1.0f;
}

// src: GUESS (confidence: low)
inline float FractionLeft_005d3e00(int iUsed, int iLimit)
{
    float fUsed = (float)iUsed / AtLeastOne_005d3e00(iLimit);
    return 1.0f - fUsed;
}

// src: GUESS (confidence: low) [0x005d3e00]
void Layer_005d3e00::OnEvent(const Event_005d3e00* pkEvent)
{
    Coord_005d3e00 kCoord;
    {
        Hex_005d3e00 kHex = g_kMap_005d3e00.Transform(Hex_005d3e00(pkEvent->m_sX, pkEvent->m_sY));
        kCoord.m_iY = kHex.m_iY;
        kCoord.m_iX = kHex.m_iX + (kCoord.m_iY >> 1);
    }
    if (g_kMap_005d3e00.Contains(kCoord.m_iX, kCoord.m_iY))
    {
        int iLimit = GetGame_005d3e00()->GetLimit();
        float fLeft = FractionLeft_005d3e00(pkEvent->m_iUsed, iLimit);
        {
            Plot_005d3e00 kPlot;
            kPlot = Plot_005d3e00(kCoord.m_iX, kCoord.m_iY);
            m_kInfos[kPlot].m_fLeft = fLeft;
        }
    }
}
