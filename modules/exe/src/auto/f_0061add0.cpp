// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Gives a unit another formation and puts its members in their places.
// src: GUESS (confidence: low)
struct Item_0061add0
{
    char m_ac00[0x28];
    int m_iStrength;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec2_0061add0
{
    Vec2_0061add0() {}
    Vec2_0061add0(const float& fX, const float& fY) : m_fX(fX), m_fY(fY) {}
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct UnitState_00619b00
{
    Item_0061add0* m_pkItems;  // src: GUESS (confidence: low)
    int m_iItems;  // src: GUESS (confidence: low)
    char m_ac008[0x2d0];
    float m_afAt[3];  // +0x2d8, src: GUESS (confidence: low)
    float m_fAngle;  // src: GUESS (confidence: low)
    char m_ac2e8[0x18];
    unsigned int m_uiFormation;  // +0x300, src: GUESS (confidence: low)
    unsigned int m_ui304;  // src: GUESS (confidence: low)
    char m_ac308[0x34];
};
// src: GUESS (confidence: low)
struct Entry_0061add0
{
    // src: GUESS (confidence: low)
    bool IsFree() const { return !m_bInUse; }
    int m_iNext;  // src: GUESS (confidence: low)
    unsigned int m_uiOther : 31;  // src: GUESS (confidence: low)
    unsigned int m_bInUse : 1;  // src: GUESS (confidence: low)
    UnitState_00619b00 m_kState;  // +0x08, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct EntryArray_0061add0
{
    // src: GUESS (confidence: low)
    bool IsUsed(unsigned int ui) const
    {
        const unsigned int uiCount = m_uiCount;
        return ui < uiCount && !m_pkEntries[ui].IsFree();
    }
    // src: GUESS (confidence: low)
    UnitState_00619b00& Get(unsigned int ui) const { return m_pkEntries[ui].m_kState; }
    char m_ac00[8];
    Entry_0061add0* m_pkEntries;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Id_0061add0
{
    Id_0061add0(const Id_0061add0& k) : m_pkHost(k.m_pkHost), m_uiEntry(k.m_uiEntry) {}
    void* m_pkHost;  // src: GUESS (confidence: low)
    unsigned int m_uiEntry;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Place_0061add0
{
    Vec2_0061add0 m_kAt;  // src: GUESS (confidence: low)
    float m_fAngle;  // src: GUESS (confidence: low)
    int m_iItem;  // src: GUESS (confidence: low)
    bool m_bTurnItems;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Change_0061add0
{
    unsigned int m_uiFormation;  // src: GUESS (confidence: low)
    unsigned int m_ui04;  // src: GUESS (confidence: low)
    bool m_bTurnItems;  // src: GUESS (confidence: low)
};
// src: EXE [0x009685a4]
extern const char g_szDefault_009685a4[];
// src: GUESS (confidence: low)
class Registry_007ad790
{
public:
    // src: GUESS (confidence: low) [0x00615d30]
    unsigned int GetKey(const char* szName);
};
// src: GUESS (confidence: low) [0x00a33f80]
extern Registry_007ad790 g_kFormations_007ad790;
// src: GUESS (confidence: low)
class HandlerSet_00619b00
{
public:
    // src: GUESS (confidence: low) [0x00619b00]
    void SendItems(UnitState_00619b00* pkState);
    // src: GUESS (confidence: low) [0x0061a050]
    void Place(Id_0061add0 kId, const Place_0061add0& kPlace);
    // src: GUESS (confidence: low) [0x0061add0]
    void SetFormation(Id_0061add0 kId, const Change_0061add0& kChange);
private:
    char m_ac00[0xc8];
    EntryArray_0061add0 m_kEntries;  // +0xc8, src: GUESS (confidence: low)
};

void HandlerSet_00619b00::SetFormation(Id_0061add0 kId, const Change_0061add0& kChange)
{
    if (m_kEntries.IsUsed(kId.m_uiEntry))
    {
        UnitState_00619b00& kState = m_kEntries.Get(kId.m_uiEntry);
        const int iItems = kState.m_iItems;
        int iAlive = 0;
        if (kChange.m_uiFormation != 0)
            kState.m_uiFormation = kChange.m_uiFormation;
        if (kChange.m_ui04 != 0)
            kState.m_ui304 = kChange.m_ui04;
        for (int i = 0; i < iItems; ++i)
        {
            if (kState.m_pkItems[i].m_iStrength != 0)
                ++iAlive;
        }
        if (iAlive != 0)
        {
            if (kState.m_uiFormation == 0)
                kState.m_uiFormation = g_kFormations_007ad790.GetKey(g_szDefault_009685a4);
            Place_0061add0 kPlace;
            kPlace.m_fAngle = kState.m_fAngle;
            kPlace.m_bTurnItems = true;
            kPlace.m_kAt = Vec2_0061add0(kState.m_afAt[0], kState.m_afAt[1]);
            kPlace.m_iItem = -1;
            if (!kChange.m_bTurnItems)
                kPlace.m_bTurnItems = false;
            Place(kId, kPlace);
        }
        SendItems(&kState);
    }
}
