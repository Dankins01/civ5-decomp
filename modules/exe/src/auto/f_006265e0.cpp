// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// c5d-review: Replace is declared noalias: the original's code shows the compiler knew that the call writes to nothing
// else.
// Works out the file names of a unit's sound script: puts the city's and the leader's names in the script's name.
struct Key_00625f20
{
    int m_iA;  // src: GUESS (confidence: low)
    int m_iB;  // src: GUESS (confidence: low)
};
struct Coord_0063b240;
struct PlotInfo_0063b240;
struct Reference_00626310;
struct Place_006265e0
{
    // src: GUESS (confidence: low)
    __forceinline Place_006265e0(const Place_006265e0& k) : m_iX(k.m_iX), m_iY(k.m_iY), m_fX(k.m_fX), m_fY(k.m_fY),
        m_fZ(k.m_fZ) {}

    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
    int m_fX;  // src: GUESS (confidence: low)
    int m_fY;  // src: GUESS (confidence: low)
    int m_fZ;  // src: GUESS (confidence: low)
};
struct City_006265e0
{
    // src: GUESS (confidence: low)
    __forceinline City_006265e0() : m_iX(-1), m_iY(-1), m_fX(0.0f), m_fY(0.0f), m_fZ(0.0f), m_iKind(-1) {}

    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    float m_fZ;  // src: GUESS (confidence: low)
    int m_iKind;  // src: GUESS (confidence: low)
};
class Cities_00635820
{
public:
    // src: GUESS (confidence: low) [0x00635820]
    void Find(Place_006265e0 kPlace, City_006265e0* pkCity);
};
// src: GUESS (confidence: low) [0x02bf538c]
extern int g_iSecond_02bf538c;
class Owner_006444c0
{
public:
    // src: GUESS (confidence: low) [0x006444c0]
    bool LookupAny(const Coord_0063b240* pKey, PlotInfo_0063b240* pOut);
};
class Object_006451f0;
// src: GUESS (confidence: low) [0x02bf5728]
extern Object_006451f0 g_kObject_02bf5728;
class Screen_0061d580;
// src: GUESS (confidence: low) [0x02bf4b78]
extern Screen_0061d580 g_kObject_02bf4b78;
struct Unit_006265e0
{
    // src: GUESS (confidence: low)
    __forceinline Unit_006265e0() : m_pkOwner(&g_kObject_02bf4b78), m_iIndex(-1) {}

    Screen_0061d580* m_pkOwner;  // src: GUESS (confidence: low)
    int m_iIndex;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00625d50]
bool HasKnownPrefix_00625d50(const char* szText);
// src: GUESS (confidence: low) [0x00a342a4]
extern "C" const char* g_aszPathMacros_00625db0[4];
// src: EXE [0x00968d27]
extern const char g_szEmpty_00968d27[];

class Effects_006265e0
{
public:
    // src: GUESS (confidence: low) [0x006265e0]
    void MakeNames(const Place_006265e0* pkPlace, const char* szScript, int iUnknown);

private:
    // src: GUESS (confidence: low) [0x00625f20]
    const char* GetEntryText_00625f20(const Key_00625f20* pKey, int iKind, bool bSpecial);
    // src: GUESS (confidence: low) [0x00626310]
    const char* GetName_00626310(const Reference_00626310* pReference, int iKind, bool bSpecial);
    // src: GUESS (confidence: low) [0x00625f80]
    const char* GetCityName(const float* pfPlace);
    // src: GUESS (confidence: low) [0x006261c0]
    __declspec(noalias) void Replace(const char* szScript, const char** aszMacros, const char** aszValues,
                                     int iValues, int iUnknown);
};

void Effects_006265e0::MakeNames(const Place_006265e0* pkPlace, const char* szScript, int iUnknown)
{
    const char* aszValues[4] = {0, 0, 0, 0};
    const bool bKnown = HasKnownPrefix_00625d50(szScript);
    if (pkPlace->m_iX != -1 && pkPlace->m_iY != -1)
    {
        {
            City_006265e0 kCity;
            ((Cities_00635820&)g_iSecond_02bf538c).Find(*pkPlace, &kCity);
            const char* szCity = GetCityName(&kCity.m_fX);
            aszValues[3] = szCity;
            aszValues[0] = "CITY";
            if (bKnown)
                aszValues[0] = szCity;
        }
        aszValues[2] = g_szEmpty_00968d27;
        const char* szEntry = GetEntryText_00625f20((const Key_00625f20*)pkPlace, -1, bKnown);
        aszValues[1] = szEntry;
        if (!*szEntry)
        {
            Unit_006265e0 kUnit;
            if (((Owner_006444c0&)g_kObject_02bf5728).LookupAny((const Coord_0063b240*)pkPlace,
                                                                (PlotInfo_0063b240*)&kUnit))
                aszValues[1] = GetName_00626310((const Reference_00626310*)&kUnit, -1, bKnown);
        }
    }
    Replace(szScript, g_aszPathMacros_00625db0, aszValues, 4, iUnknown);
}
