// c5d-cflags: -/EHsc -/GL
// Empties the map's view: closes its parts, gives its pictures back and clears the terrain's pools.
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
class Part_007a9020
{
public:
    // src: GUESS (confidence: low) [0x005123d0]
    void Close();
};
// src: GUESS (confidence: low)
class Cache_004b8280
{
public:
    // src: GUESS (confidence: low) [0x0045a540]
    void Release(int iItem);
};
// src: GUESS (confidence: low) [0x03fcf180]
extern Cache_004b8280 g_kCache_03fcf180;
// src: GUESS (confidence: low)
class Pieces_005352c0
{
public:
    // src: GUESS (confidence: low) [0x005352c0]
    ~Pieces_005352c0();
    void operator delete(void* pBlock) { FStringFree(pBlock); }
};
// src: GUESS (confidence: low)
class FieldOwner_00510a20
{
public:
    // src: GUESS (confidence: low) [0x00510a20]
    void Clear();
};
// src: GUESS (confidence: low) [0x00c16820]
extern FieldOwner_00510a20 g_kFields_00c16820;
// src: GUESS (confidence: low)
class Grid_005a96c0
{
public:
    // src: GUESS (confidence: low) [0x0062c700]
    void Clear();
};
// src: GUESS (confidence: low)
class FlagAt4Holder
{
public:
    // src: GUESS (confidence: low) [0x0064e4f0]
    void ClearFlag();
};
// src: GUESS (confidence: low)
class FlagOwner_007049f0
{
public:
    // src: GUESS (confidence: low) [0x005b4080]
    void ClearFlag2b1a0();
};
// src: GUESS (confidence: low)
class Overlay_0053df40
{
public:
    // src: GUESS (confidence: low) [0x0053df40]
    void Release();
};
// src: GUESS (confidence: low)
class Overlay_004de670
{
public:
    // src: GUESS (confidence: low) [0x0062a190]
    void Clear();
};
// src: GUESS (confidence: low) [0x00a348ec]
extern Overlay_004de670 g_kOverlay_004de670;
// src: GUESS (confidence: low)
class Pool_0051fa10
{
public:
    __forceinline void Clear()
    {
        m_iFree = 0xfffffff;
        m_uiSize = 0;
        m_iCount = 0;
    }
    int m_iFree;  // src: GUESS (confidence: low)
    int m_iCount;  // src: GUESS (confidence: low)
    void* m_pkData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMaximum;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Terrain_0051f530
{
public:
    // src: GUESS (confidence: low) [0x0051f530]
    void Clear();
    char m_ac000[0xb18];  // src: GUESS (confidence: low)
    Pool_0051fa10 m_akPools[3];  // src: GUESS (confidence: low)
    char m_acb54[0xbfc - 0xb54];  // src: GUESS (confidence: low)
    int m_ibfc;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00a331e8]
extern Terrain_0051f530 g_kTerrain_00a331e8;
// src: GUESS (confidence: low) [0x00a33094]
extern bool g_bReady_00a33094;
// src: GUESS (confidence: low) [0x00c26878]
extern int g_iPicture_00c26878;
// src: GUESS (confidence: low) [0x00c16574]
extern int g_iUnk_004c5090;
// src: GUESS (confidence: low)
class Pool_0059b890
{
public:
    // src: GUESS (confidence: low) [0x0051fa10]
    void Close();
    // src: GUESS (confidence: low) [0x00514c00]
    void Clear_00514c00();
    char m_ac00000[0x50c];  // src: GUESS (confidence: low)
    Grid_005a96c0 m_kGrid;  // src: GUESS (confidence: low)
    char m_ac0050d[0x276d8 - 0x50d];  // src: GUESS (confidence: low)
    FlagAt4Holder m_kFlag;  // src: GUESS (confidence: low)
    char m_ac276d9[0x27718 - 0x276d9];  // src: GUESS (confidence: low)
    int m_i27718;  // src: GUESS (confidence: low)
    int m_i2771c;  // src: GUESS (confidence: low)
    int m_i27720;  // src: GUESS (confidence: low)
    int m_i27724;  // src: GUESS (confidence: low)
    int m_i27728;  // src: GUESS (confidence: low)
    char m_ac2772c[0x27818 - 0x2772c];  // src: GUESS (confidence: low)
    FlagOwner_007049f0 m_kFlags;  // src: GUESS (confidence: low)
    char m_ac27819[0x529bc - 0x27819];  // src: GUESS (confidence: low)
    Overlay_0053df40 m_kOverlay;  // src: GUESS (confidence: low)
    char m_ac529bd[0x75750 - 0x529bd];  // src: GUESS (confidence: low)
    Part_007a9020 m_kPart;  // src: GUESS (confidence: low)
    char m_ac75751[0x75f74 - 0x75751];  // src: GUESS (confidence: low)
    int m_aiPictures[5];  // src: GUESS (confidence: low)
    int m_aiShadows[5];  // src: GUESS (confidence: low)
    int m_i75f9c;  // src: GUESS (confidence: low)
    int m_i75fa0;  // src: GUESS (confidence: low)
    Pieces_005352c0* m_pkPieces;  // src: GUESS (confidence: low)
};

void Pool_0059b890::Close()
{
    m_kPart.Close();
    for (int i = 0; i < 5; ++i)
    {
        g_kCache_03fcf180.Release(m_aiPictures[i]);
        g_kCache_03fcf180.Release(m_aiShadows[i]);
        m_aiPictures[i] = 0;
        m_aiShadows[i] = 0;
    }
    delete m_pkPieces;
    m_pkPieces = 0;
    Clear_00514c00();
    m_i27718 = 0;
    m_i2771c = 0;
    m_i27720 = 0;
    m_i27724 = 0;
    m_i27728 = 0;
    g_iUnk_004c5090 = 0;
    g_kFields_00c16820.Clear();
    m_kGrid.Clear();
    m_kFlag.ClearFlag();
    m_kFlags.ClearFlag2b1a0();
    m_kOverlay.Release();
    g_kOverlay_004de670.Clear();
    g_kTerrain_00a331e8.Clear();
    g_kTerrain_00a331e8.m_ibfc = 0;
    g_kTerrain_00a331e8.m_akPools[2].Clear();
    g_kTerrain_00a331e8.m_akPools[1].Clear();
    g_kTerrain_00a331e8.m_akPools[0].Clear();
    g_bReady_00a33094 = false;
    g_kCache_03fcf180.Release(g_iPicture_00c26878);
    g_iPicture_00c26878 = 0;
    m_i75fa0 = 0;
}
