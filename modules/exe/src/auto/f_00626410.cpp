// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE -/GS +/GS-
// Works out the file names of a sound script for a unit: puts the names of the city, the unit's kind and the leader
// in the script's name.
struct Vector3_00617e30
{
    Vector3_00617e30() : x(0.0f), y(0.0f), z(0.0f) {}

    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
    // src: GUESS (confidence: low)
    float z;
};

struct Scalar_00617e30
{
    Scalar_00617e30() : f(0.0f) {}
    // src: GUESS (confidence: low)
    float f;
};

class Track_00617e30
{
public:
    // src: GUESS (confidence: low) [0x00617e30]
    Track_00617e30();

    Vector3_00617e30 m_akPoints[32];  // src: GUESS (confidence: low)
    char m_ac180[0x80];
    Vector3_00617e30 m_kOrigin;  // src: GUESS (confidence: low)
    unsigned int m_uiFigures;  // src: GUESS (confidence: low)
    Scalar_00617e30 m_f210;  // src: GUESS (confidence: low)
    int m_aiIds[4];  // src: GUESS (confidence: low)
    int m_iLimit;  // src: GUESS (confidence: low)
    int m_iMode;  // src: GUESS (confidence: low)
    int m_i22c;  // src: GUESS (confidence: low)
    int m_i230;  // src: GUESS (confidence: low)
    int m_i234;  // src: GUESS (confidence: low)
    bool m_abThere[32];  // src: GUESS (confidence: low)
};

class Screen_0061d580;

struct UnitRef_00792280
{
    UnitRef_00792280(const UnitRef_00792280& kOther) : m_pkScreen(kOther.m_pkScreen), m_uiUnit(kOther.m_uiUnit) {}

    Screen_0061d580* m_pkScreen;  // src: GUESS (confidence: low)
    unsigned int m_uiUnit;  // src: GUESS (confidence: low)
};

class Screen_0061d580
{
public:
    // src: GUESS (confidence: low) [0x00619c70]
    void GetTrack(UnitRef_00792280 kUnit, Track_00617e30* pkTrack);
};

// src: GUESS (confidence: low)
class Texts_00625f20;
// src: GUESS (confidence: low) [0x00b883d0]
extern Texts_00625f20 g_kTexts_00b883d0;
// src: GUESS (confidence: low)
struct Entry_004fd400
{
    // src: GUESS (confidence: low)
    __forceinline const char* GetName(bool bShort) const
    {
        if (bShort)
        {
            const char* szShort = m_szShortName;
            if (szShort && *szShort)
                return szShort;
        }
        return m_szName;
    }
    char m_ac000[0x100];  // src: GUESS (confidence: low)
    char m_szName[0x20];  // src: GUESS (confidence: low)
    char m_szShortName[0x28];  // src: GUESS (confidence: low)
    int m_iKind;  // src: GUESS (confidence: low)
    unsigned int m_bAir : 1;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Host_004fd400
{
public:
    // src: GUESS (confidence: low) [0x004fd400]
    Entry_004fd400* Get(unsigned int uiEntry, unsigned int uiSub);
};

// src: GUESS (confidence: low)
struct Node_00626390
{
    // src: GUESS (confidence: low)
    bool IsFree() const { return !m_uiUsed; }
    unsigned int m_uiNext;  // src: GUESS (confidence: low)
    unsigned int m_uiPrevious : 31;  // src: GUESS (confidence: low)
    unsigned int m_uiUsed : 1;  // src: GUESS (confidence: low)
    char m_ac08[0x33c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct List_00626390
{
    int m_ai00[2];  // src: GUESS (confidence: low)
    Node_00626390* m_pkNodes;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Owner_00626390
{
    // src: GUESS (confidence: low)
    __forceinline bool IsValid(unsigned int uiIndex) const
    {
        return uiIndex < m_kList.m_uiCount && !m_kList.m_pkNodes[uiIndex].IsFree();
    }
    char m_ac00[0xc8];  // src: GUESS (confidence: low)
    List_00626390 m_kList;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Reference_00626390
{
    Owner_00626390* m_pkOwner;  // src: GUESS (confidence: low)
    unsigned int m_uiIndex;  // src: GUESS (confidence: low)
};
struct Reference_00626310;
struct Key_00625ec0;

struct Coord_0063b1b0;
struct PlotInfo_0063b1b0;
// src: GUESS (confidence: low)
class Owner_00644480
{
public:
    // src: GUESS (confidence: low) [0x00644480]
    bool LookupAny(const Coord_0063b1b0* pKey, PlotInfo_0063b1b0* pOut);
};
struct Coord_00639470;
struct PlotInfo_00639470;
// src: GUESS (confidence: low)
class Owner_00644500
{
public:
    // src: GUESS (confidence: low) [0x00644500]
    bool LookupAny(const Coord_00639470* pKey, PlotInfo_00639470* pOut);
};
class Object_006451f0;
// src: GUESS (confidence: low) [0x02bf5728]
extern Object_006451f0 g_kObject_02bf5728;
// src: GUESS (confidence: low) [0x02bf4b78]
extern Screen_0061d580 g_kObject_02bf4b78;
// src: GUESS (confidence: low)
struct Unit_00626410
{
    // src: GUESS (confidence: low)
    __forceinline Unit_00626410() : m_pkOwner(&g_kObject_02bf4b78), m_iIndex(-1) {}
    Screen_0061d580* m_pkOwner;  // src: GUESS (confidence: low)
    int m_iIndex;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Place_00626410
{
    // src: GUESS (confidence: low)
    __forceinline Place_00626410() : m_iX(-1), m_iY(-1), m_iU(0), m_iV(0), m_iW(0) {}
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
    int m_iU;  // src: GUESS (confidence: low)
    int m_iV;  // src: GUESS (confidence: low)
    int m_iW;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00625d50]
bool HasKnownPrefix_00625d50(const char* szText);
// src: GUESS (confidence: low) [0x00a342a4]
extern "C" const char* g_aszPathMacros_00625db0[4];
// src: EXE [0x00968e1a]
extern const char g_szEmpty_00968e1a[];

// src: GUESS (confidence: low)
class Effects_006265e0
{
public:
    // src: GUESS (confidence: low) [0x00626410]
    void MakeUnitNames(const Reference_00626390* pkUnit, const char* szScript, int iUnknown);
private:
    // src: GUESS (confidence: low) [0x00626390]
    const char* GetName_00626390(const Reference_00626390* pkReference, int iKind, bool bSpecial);
    // src: GUESS (confidence: low) [0x00626310]
    const char* GetName_00626310(const Reference_00626310* pReference, int iKind, bool bSpecial);
    // src: GUESS (confidence: low) [0x00625ec0]
    const char* GetEntryText_00625ec0(const Key_00625ec0* pKey, int iKind, bool bSpecial);
    // src: GUESS (confidence: low) [0x00625f80]
    const char* GetCityName(const float* pfPlace);
    // src: GUESS (confidence: low) [0x006261c0]
    void Replace(const char* szScript, const char** aszMacros, const char** aszValues, int iValues, int iUnknown);
};

void Effects_006265e0::MakeUnitNames(const Reference_00626390* pkUnit, const char* szScript, int iUnknown)
{
    const char* aszValues[4] = {0, 0, 0, 0};
    const bool bKnown = HasKnownPrefix_00625d50(szScript);
    if (pkUnit->m_pkOwner->IsValid(pkUnit->m_uiIndex))
    {
        Track_00617e30 kTrack;
        g_kObject_02bf4b78.GetTrack((const UnitRef_00792280&)*pkUnit, &kTrack);
        const Entry_004fd400* pkEntry = ((Host_004fd400&)g_kTexts_00b883d0).Get(kTrack.m_aiIds[0], (unsigned int)-1);
        const char* szCity = GetCityName(&kTrack.m_kOrigin.x);
        aszValues[3] = szCity;
        if (pkEntry && (pkEntry->m_iKind == 1 || pkEntry->m_bAir))
        {
            aszValues[0] = "AIR";
            if (bKnown)
                aszValues[0] = szCity;
        }
        else
            aszValues[0] = szCity;
        const char* szName = 0;
        if (pkEntry)
            szName = pkEntry->GetName(bKnown);
        if (!szName)
            szName = g_szEmpty_00968e1a;
        aszValues[2] = szName;
        const char* szLeader = GetName_00626390(pkUnit, -1, bKnown);
        aszValues[1] = szLeader;
        if (!*szLeader)
        {
            Unit_00626410 kUnit;
            if (((Owner_00644480&)g_kObject_02bf5728).LookupAny((const Coord_0063b1b0*)pkUnit,
                                                                (PlotInfo_0063b1b0*)&kUnit))
                aszValues[1] = GetName_00626310((const Reference_00626310*)&kUnit, -1, bKnown);
            else
            {
                Place_00626410 kPlace;
                if (((Owner_00644500&)g_kObject_02bf5728).LookupAny((const Coord_00639470*)pkUnit,
                                                                    (PlotInfo_00639470*)&kPlace))
                    aszValues[1] = GetEntryText_00625ec0((const Key_00625ec0*)&kPlace, -1, bKnown);
            }
        }
    }
    Replace(szScript, g_aszPathMacros_00625db0, aszValues, 4, iUnknown);
}
