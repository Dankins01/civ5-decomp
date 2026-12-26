// c5d-cflags: -/EHsc -/GL
// c5d-review: __declspec(noalias) on the map look-up: without it stores to locals passed to it come in another order
// Puts an entry on a plot, in one of the plot's two places. What was there before stays below it.

// src: GUESS (confidence: low)
struct Value_005d3270
{
    int m_iX;                     // src: GUESS (confidence: low)
    int m_iY;                     // src: GUESS (confidence: low)
    int m_ai08[2];
    int m_iBelow;                 // +0x10, src: GUESS (confidence: low)
    char m_c14;
    unsigned char m_ucPlayer;     // +0x15, src: GUESS (confidence: low)
    char m_ac16[2];
    unsigned char m_bUsed : 1;    // +0x18, src: GUESS (confidence: low)
    unsigned char m_uc181 : 3;
    unsigned char m_bHidden : 1;  // src: GUESS (confidence: low)
    unsigned char m_bFirst : 1;   // src: GUESS (confidence: low)
    unsigned char m_uc186 : 2;
    unsigned char m_bMarked : 1;  // +0x19, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Map_005d3270
{
public:
    // src: GUESS (confidence: low) [0x005d3270]
    __declspec(noalias) Value_005d3270& operator[](const int& key);
    char m_ac00[0x21c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct PlotPoint_005d3890
{
    __forceinline PlotPoint_005d3890(int iX, int iY) : x(iX), y(iY) {}
    int x;  // src: GUESS (confidence: low)
    int y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct PlotEntry_005d3890
{
    char m_ac00[0x0c];
    unsigned int m_iFirst;                // src: GUESS (confidence: low)
    unsigned int m_iSecond;               // src: GUESS (confidence: low)
    char m_ac14[0x188 - 0x14];
};
// src: GUESS (confidence: low) [0x00c16774]
extern int g_iMapWidth_00c16774;
// src: GUESS (confidence: low) [0x00c16778]
extern int g_iMapHeight_00c16778;
// src: GUESS (confidence: low)
class Unit_005d4780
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
    virtual bool __stdcall IsMarked();
};
// src: GUESS (confidence: low)
class Player_005d4780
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
    virtual void __stdcall V22();
    virtual void __stdcall V23();
    virtual void __stdcall V24();
    virtual void __stdcall V25();
    virtual void __stdcall V26();
    virtual Unit_005d4780* __stdcall GetUnit(int iUnit);
};
// src: GUESS (confidence: low)
struct PlayerHandle_005d4780
{
    // src: GUESS (confidence: low)
    PlayerHandle_005d4780(const PlayerHandle_005d4780& kOther);
    // src: GUESS (confidence: low)
    __forceinline ~PlayerHandle_005d4780()
    {
        if (m_p != 0)
            m_p->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Player_005d4780* Detach()
    {
        Player_005d4780* p = m_p;
        m_p = 0;
        return p;
    }
    Player_005d4780* m_p;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7fd0]
PlayerHandle_005d4780 CreatePlayer_005d4780(int iPlayer);
// src: GUESS (confidence: low)
class View_005d3a60
{
public:
    // src: GUESS (confidence: low) [0x005d3a60]
    void Remove(int iId);
};
// src: GUESS (confidence: low)
class PlotTable_005d3890
{
public:
    // src: GUESS (confidence: low) [0x005d4780]
    void SetPlot(const PlotPoint_005d3890& kPlot, unsigned int iKey);
    // src: GUESS (confidence: low) [0x005d3950]
    void Update_005d3950(int iKey);
private:
    // src: GUESS (confidence: low)
    __forceinline Value_005d3270& GetEntry(const int& iKey) { return m_kEntries[iKey]; }
    // src: GUESS (confidence: low)
    __forceinline PlotEntry_005d3890& GetPlot(const PlotPoint_005d3890& kPlot)
    {
        if ((unsigned int)kPlot.x < m_uiWidth && (unsigned int)kPlot.y < m_uiHeight)
            return m_akPlots[kPlot.y * m_uiWidth + kPlot.x];
        return m_kOutside;
    }
    char m_ac00[0x44];
    unsigned int m_uiWidth;               // src: GUESS (confidence: low)
    unsigned int m_uiHeight;              // src: GUESS (confidence: low)
    PlotEntry_005d3890 m_akPlots[32768];  // src: GUESS (confidence: low)
    Map_005d3270 m_kEntries;              // src: GUESS (confidence: low)
    PlotEntry_005d3890 m_kOutside;        // src: GUESS (confidence: low)
};

void PlotTable_005d3890::SetPlot(const PlotPoint_005d3890& kPlot, unsigned int iKey)
{
    if (kPlot.x < 0 || kPlot.x >= g_iMapWidth_00c16774 || kPlot.y < 0 || kPlot.y >= g_iMapHeight_00c16778)
        return;
    PlotEntry_005d3890& kPlace = GetPlot(kPlot);
    Value_005d3270* pEntry;
    {
        pEntry = &GetEntry(iKey);
    }
    bool bChanged = false;
    Player_005d4780* pPlayer = CreatePlayer_005d4780(pEntry->m_ucPlayer).Detach();
    if (pPlayer != 0)
    {
        Unit_005d4780* pUnit = pPlayer->GetUnit(iKey & 0xffffff);
        if (pUnit != 0)
        {
            bool bMarked = pUnit->IsMarked();
            if (pEntry->m_bMarked != (unsigned char)bMarked)
            {
                pEntry->m_bMarked = bMarked;
                bChanged = true;
            }
            pUnit->Release();
        }
        pPlayer->Release();
    }
    if (pEntry->m_bFirst)
    {
        if (kPlace.m_iFirst != -1)
        {
            if (!GetEntry(kPlace.m_iFirst).m_bUsed)
                ((View_005d3a60*)this)->Remove(kPlace.m_iFirst);
            if (pEntry->m_bUsed)
            {
                pEntry->m_iBelow = kPlace.m_iFirst;
                kPlace.m_iFirst = iKey;
            }
        }
        else
        {
            pEntry->m_iBelow = -1;
            kPlace.m_iFirst = iKey;
        }
    }
    else
    {
        if (kPlace.m_iSecond != -1)
        {
            if (!GetEntry(kPlace.m_iSecond).m_bUsed)
                ((View_005d3a60*)this)->Remove(kPlace.m_iSecond);
            if (pEntry->m_bUsed)
            {
                pEntry->m_iBelow = kPlace.m_iSecond;
                kPlace.m_iSecond = iKey;
            }
        }
        else
        {
            pEntry->m_iBelow = -1;
            kPlace.m_iSecond = iKey;
        }
    }
    pEntry->m_iX = kPlot.x;
    pEntry->m_iY = kPlot.y;
    if (bChanged)
        Update_005d3950(iKey);
}
