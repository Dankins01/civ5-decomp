// c5d-cflags: -/EHsc -/GL +/GS-
// How large a unit is, by the number of its figures that aren't there: 0 to 3, 4 to 8, and more; -1 without the unit.
// src: GUESS (confidence: low)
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

// src: GUESS (confidence: low)
struct Scalar_00617e30
{
    Scalar_00617e30() : f(0.0f) {}
    // src: GUESS (confidence: low)
    float f;
};

// src: GUESS (confidence: low)
class Track_00617e30
{
public:
    // src: GUESS (confidence: low) [0x00617e30]
    Track_00617e30();

    // src: GUESS (confidence: low)
    Vector3_00617e30 m_akPoints[32];    // +0x0
    char m_pad180[0x80];
    // src: GUESS (confidence: low)
    Vector3_00617e30 m_kOrigin;         // +0x200
    // src: GUESS (confidence: low)
    unsigned int m_uiFigures;           // +0x20c
    // src: GUESS (confidence: low)
    Scalar_00617e30 m_f210;             // +0x210
    // src: GUESS (confidence: low)
    int m_aiIds[4];                     // +0x214
    // src: GUESS (confidence: low)
    int m_iLimit;                       // +0x224
    // src: GUESS (confidence: low)
    int m_iMode;                        // +0x228
    // src: GUESS (confidence: low)
    int m_i22c;                         // +0x22c
    // src: GUESS (confidence: low)
    int m_i230;                         // +0x230
    // src: GUESS (confidence: low)
    int m_i234;                         // +0x234
    // src: GUESS (confidence: low)
    bool m_abThere[32];                 // +0x238
};

// src: GUESS (confidence: low)
struct Unit_00792280
{
    int m_i00;
    unsigned int m_uiNext : 31;  // +0x04, src: GUESS (confidence: low)
    unsigned int m_bUsed : 1;  // src: GUESS (confidence: low)
    __forceinline bool IsFree() const { return !m_bUsed; }  // src: GUESS (confidence: low)
    char m_ac08[0x344 - 8];
};
class Screen_0061d580;
// src: GUESS (confidence: low)
struct UnitRef_00792280
{
    __forceinline UnitRef_00792280(const UnitRef_00792280& kOther) : m_pkScreen(kOther.m_pkScreen),
        m_uiUnit(kOther.m_uiUnit) {};  // src: GUESS (confidence: low)
    __forceinline UnitRef_00792280(Screen_0061d580* pkScreen, unsigned int uiUnit) : m_pkScreen(pkScreen),
        m_uiUnit(uiUnit) {};  // src: GUESS (confidence: low)
    Screen_0061d580* m_pkScreen;  // src: GUESS (confidence: low)
    unsigned int m_uiUnit;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Screen_0061d580
{
public:
    // src: GUESS (confidence: low) [0x00619c70]
    void GetTrack(UnitRef_00792280 kUnit, Track_00617e30* pkTrack);
    __forceinline bool IsValid(unsigned int uiUnit) const { return uiUnit < m_uiUnits && !m_pkUnits[uiUnit].IsFree(); }  // src: GUESS (confidence: low)
    char m_ac00[0xd0];
    Unit_00792280* m_pkUnits;  // +0xd0, src: GUESS (confidence: low)
    unsigned int m_uiUnits;    // +0xd4, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02bf4b78]
extern Screen_0061d580 g_kObject_02bf4b78;
// src: GUESS (confidence: low) [0x00792280]
int __stdcall GetTeam_00792330(int iPlayer)
{
    if (!g_kObject_02bf4b78.IsValid(iPlayer))
        return -1;
    Track_00617e30 kTrack;
    g_kObject_02bf4b78.GetTrack(UnitRef_00792280(&g_kObject_02bf4b78, iPlayer), &kTrack);
    int iMissing = 0;
    for (unsigned int i = 0; i < kTrack.m_uiFigures; ++i)
    {
        if (!kTrack.m_abThere[i])
            ++iMissing;
    }
    int iTeam = 0;
    if (iMissing > 3)
        iTeam = 1;
    if (iMissing > 8)
        iTeam = 2;
    return iTeam;
}
