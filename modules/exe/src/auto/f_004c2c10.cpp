// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE +/GS-
// Writes the numbers of the debug menu into its labels: the terrain tiles, the frame rate, the video memory, the
// draw calls, how full the three event streams got, and the speed of the timer.
#include <stdio.h>

void FStringFree(void* pBlock);

enum { SIZE_004c2c10 = 0x104 };

// src: GUESS (confidence: low)
struct StringHeader_004c2c10
{
    int m_iCapacity;
    int m_iLength;
    short m_s08;
    short m_sNoFree;
};
// src: GUESS (confidence: low)
struct Text_004c2c10
{
    // src: GUESS (confidence: low)
    __forceinline Text_004c2c10() { m_pData = (char*)GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~Text_004c2c10()
    {
        StringHeader_004c2c10* pBlock = (StringHeader_004c2c10*)m_pData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pData = 0;
        m_pData = (char*)GetInitData() + 0x0c;
    }
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* GetInitData();

    void* m_pData;
};
// src: GUESS (confidence: low) [0x0045f8c0]
void Format_004c2c10(Text_004c2c10& kText, const char* szFormat, ...);
// src: GUESS (confidence: low)
class FixedBuffer_004c2c10
{
public:
    // src: GUESS (confidence: low) [0x00423ec0]
    FixedBuffer_004c2c10(Text_004c2c10& strOwner);

private:
    int m_iSize;
    int m_iLength;
    short m_sReferences;
    short m_sNoFree;
    char m_acData[0x100];
};

// src: GUESS (confidence: low)
class Label_004c2c10
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    // src: GUESS (confidence: low)
    virtual void SetHidden(bool bHidden);
    // src: GUESS (confidence: low) [0x006be5d0]
    void SetText(const char* szText);
};
// src: GUESS (confidence: low)
class Menu_004c2c10
{
public:
    // src: GUESS (confidence: low) [0x00679750]
    Label_004c2c10* FindLabel(const char* szName);
};

// src: GUESS (confidence: low)
struct TerrainNumbers_004c2c10
{
    float m_fCpuTime;
    float m_fGpuTime;
    int m_iTiles;
    int m_iRenderedTiles;
    unsigned int m_uiCacheBytes;
};
// src: GUESS (confidence: low) [0x00bfe570]
extern TerrainNumbers_004c2c10 g_kTerrain_004c2c10;

// src: GUESS (confidence: low)
struct Stats_004c2c10
{
    int m_iDisplayLists;            // +0x00
    int m_iDraws;                   // +0x04
    int m_i08;
    unsigned int m_uiConstantBytes; // +0x0c
    int m_iSurfaces;                // +0x10
    int m_i14;
    unsigned int m_uiVertexUsed;    // +0x18
    int m_i1c;
    unsigned int m_uiIndexUsed;     // +0x20
    int m_iVertexBuffers;           // +0x24
    unsigned int m_uiVertexBytes;   // +0x28
    int m_iIndexBuffers;            // +0x2c
    unsigned int m_uiIndexBytes;    // +0x30
    int m_i34;
    unsigned int m_uiTextureBytes;  // +0x38
    int m_i3c;
    int m_i40;
    unsigned int m_uiWorkingSet;    // +0x44
    bool m_bConstantRebase;         // +0x48
};
// src: GUESS (confidence: low)
class Renderer_004c2c10
{
public:
    // src: GUESS (confidence: low) [0x00825490]
    void GetStats(Stats_004c2c10* pStats);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Renderer_004c2c10* g_pkRenderer_004c2c10;
// src: GUESS (confidence: low) [0x008213a0]
float GetConvergence_004c2c10();

// src: GUESS (confidence: low)
struct Timer_004c2c10
{
    char m_ac00[0x28];
    double m_dSpeed;          // +0x28
    double m_dSecondsPerTick; // +0x30
};
// src: GUESS (confidence: low) [0x05de5df8]
extern Timer_004c2c10* g_pkTimer_004c2c10;

// The streams of one kind of event; iBefore and iRest are the sizes of what is not known around the number read here.
// src: GUESS (confidence: low)
template <int iBefore, int iRest>
struct Streams_004c2c10
{
    struct Stream
    {
        unsigned int m_uiMostPublished;
        char m_acRest[iRest];
    };
    int m_iCurrent;
    char m_acBefore[iBefore];
    Stream m_akStreams[2];
};
// src: GUESS (confidence: low) [0x02895780]
extern Streams_004c2c10<0xc28, 0x48> g_kSerial_004c2c10;
// src: GUESS (confidence: low) [0x02894a00]
extern Streams_004c2c10<0x628, 0x24> g_kNonSerial_004c2c10;
// src: GUESS (confidence: low) [0x01893980]
extern Streams_004c2c10<0x800d80, 0x80017c> g_kLocal_004c2c10;

// src: GUESS (confidence: low) [0x00b54d28]
extern char g_acTerrain_004c2c10[SIZE_004c2c10];
// src: GUESS (confidence: low) [0x00b54c20]
extern char g_acMemory_004c2c10[SIZE_004c2c10];
// src: GUESS (confidence: low) [0x00b54b18]
extern char g_acFrame_004c2c10[SIZE_004c2c10];
// src: GUESS (confidence: low) [0x00b54a10]
extern char g_acDraws_004c2c10[SIZE_004c2c10];
// src: GUESS (confidence: low) [0x00b54908]
extern char g_acCamera_004c2c10[SIZE_004c2c10];
// src: GUESS (confidence: low) [0x00b54800]
extern char g_acStream_004c2c10[SIZE_004c2c10];
// src: GUESS (confidence: low) [0x02cdada8]
extern char g_acMode_004c2c10[];
// The program holds many empty texts; this is the one used here.
// src: EXE [0x0094c65a]
extern const char g_szEmpty_0094c65a[];

// src: GUESS (confidence: low)
class View_004c2c10
{
public:
    // src: GUESS (confidence: low) [0x004c2c10]
    void ShowNumbers(int iUnused);
    char m_ac000[0x14];
    float m_fFramesPerSecond;  // +0x014
    char m_ac018[0x24];
    float m_fEndTurnSeconds;   // +0x03c
    char m_ac040[0x184];
    Menu_004c2c10 m_kMenu;     // +0x1c4
    char m_ac1c5[0x6b3];
    bool m_bShowNumbers;       // +0x878
};

void View_004c2c10::ShowNumbers(int)
{
    Label_004c2c10* pLabel = m_kMenu.FindLabel("DebugMenu/Terrain_Panel/TerrainCacheTiles_Label");
    if (pLabel)
    {
        _snprintf(g_acTerrain_004c2c10, SIZE_004c2c10, "Total Tiles : %i",
                  g_kTerrain_004c2c10.m_iTiles);
        pLabel->SetText(g_acTerrain_004c2c10);
    }
    pLabel = m_kMenu.FindLabel("DebugMenu/Terrain_Panel/TerrainCachedMemoryUsage_Label");
    if (pLabel)
    {
        _snprintf(g_acTerrain_004c2c10, SIZE_004c2c10, "Total Cache Mem Usage (MBs) : %i",
                  g_kTerrain_004c2c10.m_uiCacheBytes >> 20);
        pLabel->SetText(g_acTerrain_004c2c10);
    }
    pLabel = m_kMenu.FindLabel("DebugMenu/Terrain_Panel/TerrainRenderedTiles_Label");
    if (pLabel)
    {
        _snprintf(g_acTerrain_004c2c10, SIZE_004c2c10, "Rendered Tiles : %i",
                  g_kTerrain_004c2c10.m_iRenderedTiles);
        pLabel->SetText(g_acTerrain_004c2c10);
    }
    pLabel = m_kMenu.FindLabel("DebugMenu/Terrain_Panel/CPUTerrainCreationTime_Label");
    if (pLabel)
    {
        _snprintf(g_acTerrain_004c2c10, SIZE_004c2c10, "CPU Creation Time: %4.2f",
                  g_kTerrain_004c2c10.m_fCpuTime);
        pLabel->SetText(g_acTerrain_004c2c10);
    }
    pLabel = m_kMenu.FindLabel("DebugMenu/Terrain_Panel/GPUTerrainCreationTime_Label");
    if (pLabel)
    {
        _snprintf(g_acTerrain_004c2c10, SIZE_004c2c10, "GPU Creation Time: %4.2f",
                  g_kTerrain_004c2c10.m_fGpuTime);
        pLabel->SetText(g_acTerrain_004c2c10);
    }

    Stats_004c2c10 kStats;
    g_pkRenderer_004c2c10->GetStats(&kStats);
    const float fMegabyte = 1.0f / 1048576.0f;
    _snprintf(g_acMemory_004c2c10, SIZE_004c2c10,
              "%i Surfaces, VB mem (%i VBs): %4.2fmbs/%4.2fmbs,  IB mem (%i IBs): "
              "%4.2fmbs/%4.2fmbs, Texture Mem: %4.2fmbs ",
              kStats.m_iSurfaces, kStats.m_iVertexBuffers, kStats.m_uiVertexUsed * fMegabyte,
              kStats.m_uiVertexBytes * fMegabyte, kStats.m_iIndexBuffers, kStats.m_uiIndexUsed * fMegabyte,
              kStats.m_uiIndexBytes * fMegabyte, kStats.m_uiTextureBytes * fMegabyte);
    const float fFramesPerSecond = m_fFramesPerSecond;
    _snprintf(g_acFrame_004c2c10, SIZE_004c2c10,
              "FPS : %4.2f, Time: %4.2f ms, %s, EndTurnTime %8.2fms, Convergence %2.4f", fFramesPerSecond,
              1000.0f / fFramesPerSecond, g_acMode_004c2c10, m_fEndTurnSeconds * 1000.0f, GetConvergence_004c2c10());
    _snprintf(g_acDraws_004c2c10, SIZE_004c2c10,
              "DCs : %6i, Dsp Lsts: %6i, Dy consts %s: %6i kbs, wrkset %6i Kbs", kStats.m_iDraws,
              kStats.m_iDisplayLists, kStats.m_bConstantRebase ? "(ConstRebase)" : g_szEmpty_0094c65a,
              kStats.m_uiConstantBytes / 1024, kStats.m_uiWorkingSet / 1024);

    pLabel = m_kMenu.FindLabel("FPSText");
    if (pLabel)
    {
        pLabel->SetText(g_acFrame_004c2c10);
        pLabel->SetHidden(!m_bShowNumbers);
    }
    pLabel = m_kMenu.FindLabel("VisInfo");
    if (pLabel)
    {
        pLabel->SetText(g_acMemory_004c2c10);
        pLabel->SetHidden(!m_bShowNumbers);
    }
    pLabel = m_kMenu.FindLabel("Camera");
    if (pLabel)
    {
        pLabel->SetText(g_acCamera_004c2c10);
        pLabel->SetHidden(!m_bShowNumbers);
    }
    pLabel = m_kMenu.FindLabel("DrawCalls");
    if (pLabel)
    {
        pLabel->SetText(g_acDraws_004c2c10);
        pLabel->SetHidden(!m_bShowNumbers);
    }
    pLabel = m_kMenu.FindLabel("SerialEventStream");
    if (pLabel)
    {
        _snprintf(g_acStream_004c2c10, SIZE_004c2c10, "SerialEventStream : %d k Max Published Size",
                  g_kSerial_004c2c10.m_akStreams[g_kSerial_004c2c10.m_iCurrent].m_uiMostPublished / 1024 + 1);
        pLabel->SetText(g_acStream_004c2c10);
        pLabel->SetHidden(!m_bShowNumbers);
    }
    pLabel = m_kMenu.FindLabel("NonSerialEventStream");
    if (pLabel)
    {
        _snprintf(g_acStream_004c2c10, SIZE_004c2c10, "NonSerialEventStream : %d k Max Published Size",
                  g_kNonSerial_004c2c10.m_akStreams[g_kNonSerial_004c2c10.m_iCurrent].m_uiMostPublished / 1024 + 1);
        pLabel->SetText(g_acStream_004c2c10);
        pLabel->SetHidden(!m_bShowNumbers);
    }
    pLabel = m_kMenu.FindLabel("LocalMachineEventStream");
    if (pLabel)
    {
        _snprintf(g_acStream_004c2c10, SIZE_004c2c10, "LocalMachineEventStream : %d k Max Published Size",
                  g_kLocal_004c2c10.m_akStreams[g_kLocal_004c2c10.m_iCurrent].m_uiMostPublished / 1024 + 1);
        pLabel->SetText(g_acStream_004c2c10);
        pLabel->SetHidden(!m_bShowNumbers);
    }
    pLabel = m_kMenu.FindLabel("TimerRate");
    if (pLabel)
    {
        Text_004c2c10 strText;
        FixedBuffer_004c2c10 kBuffer(strText);
        if (g_pkTimer_004c2c10->m_dSecondsPerTick > 0.0)
            Format_004c2c10(strText, "Timer speed modifier = %.3f, simulation FPS = %.3f", g_pkTimer_004c2c10->m_dSpeed,
                            1.0 / g_pkTimer_004c2c10->m_dSecondsPerTick);
        else
            Format_004c2c10(strText, "Timer speed modifier = %.3f", g_pkTimer_004c2c10->m_dSpeed);
        pLabel->SetText((const char*)strText.m_pData);
        pLabel->SetHidden(!m_bShowNumbers);
    }
}
