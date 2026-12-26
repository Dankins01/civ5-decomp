// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// c5d-review: __declspec(noalias) on the two functions that queue events: without it the stores to the locals passed to it come too early
// Puts a unit, or one member of it, at a point in space and tells the event queue behind the unit.
// src: GUESS (confidence: low)
struct Vec2_0061a4a0
{
    Vec2_0061a4a0() {}
    Vec2_0061a4a0(float fX, float fY) : m_fX(fX), m_fY(fY) {}
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec3_0061a4a0
{
    Vec3_0061a4a0() {}
    // src: GUESS (confidence: low)
    void Set(float fX, float fY, float fZ)
    {
        m_fX = fX;
        m_fY = fY;
        m_fZ = fZ;
    }
    Vec3_0061a4a0(float fX, float fY, float fZ) : m_fX(fX), m_fY(fY), m_fZ(fZ) {}
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    float m_fZ;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec4_0061a4a0
{
    Vec4_0061a4a0() {}
    // src: GUESS (confidence: low)
    void Set(float fX, float fY, float fZ, float fW)
    {
        m_fX = fX;
        m_fY = fY;
        m_fZ = fZ;
        m_fW = fW;
    }
    Vec4_0061a4a0(float fX, float fY, float fZ, float fW) : m_fX(fX), m_fY(fY), m_fZ(fZ), m_fW(fW) {}
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    float m_fZ;  // src: GUESS (confidence: low)
    float m_fW;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Host_0061a4a0;
// src: GUESS (confidence: low)
struct Arguments_0061a4a0;
// src: GUESS (confidence: low)
struct Handle_0061a4a0
{
    Handle_0061a4a0() {}
    Handle_0061a4a0(Host_0061a4a0* pkHost, int iEntry) : m_pkHost(pkHost), m_iEntry(iEntry) {}
    Handle_0061a4a0(const Handle_0061a4a0& k) : m_pkHost(k.m_pkHost), m_iEntry(k.m_iEntry) {}
    // src: GUESS (confidence: low) [0x00619980]
    __declspec(noalias) void Post(const Arguments_0061a4a0& kArguments, int iBuffer) const;
    // src: GUESS (confidence: low)
    Host_0061a4a0* GetHost() const { return m_pkHost; }
    Host_0061a4a0* m_pkHost;  // src: GUESS (confidence: low)
    int m_iEntry;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
// src: GUESS (confidence: low)
struct Arguments_0061a4a0
{
    Arguments_0061a4a0() : m_f14(0.0f), m_f18(0.0f) {}
    Vec4_0061a4a0 m_kAt;  // src: GUESS (confidence: low)
    float m_fAngle;  // src: GUESS (confidence: low)
    float m_f14;  // src: GUESS (confidence: low)
    float m_f18;  // src: GUESS (confidence: low)
    int m_iItem;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00504310]
void Run_00504310();
// What runs the event later, and for which host.
// src: GUESS (confidence: low)
struct Target_0061a4a0
{
    Target_0061a4a0(Host_0061a4a0* pkHost, void (*pfnRun)()) : m_pkHost(pkHost), m_pfnRun(pfnRun) {}
    Host_0061a4a0* m_pkHost;  // src: GUESS (confidence: low)
    void (*m_pfnRun)();  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Queue_0061a4a0
{
public:
    // src: GUESS (confidence: low) [0x00503680]
    __declspec(noalias) void Add(Handle_0061a4a0 kHandle, const Arguments_0061a4a0& kArguments,
                                 const Target_0061a4a0& kTarget, int iKind, int iBuffer);
    char m_ac00[0xc0];
};
// src: GUESS (confidence: low)
struct Host_0061a4a0
{
    char m_ac00[0x14];
    Queue_0061a4a0 m_kQueue;  // +0x14, src: GUESS (confidence: low)
    unsigned int m_bOpen : 1;  // +0xd4, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline void Send_0061a4a0(const Handle_0061a4a0& kHandle, const Arguments_0061a4a0& kArguments, void (*pfnRun)())
{
    if (kHandle.m_pkHost->m_bOpen)
        kHandle.GetHost()->m_kQueue.Add(kHandle, kArguments, Target_0061a4a0(kHandle.m_pkHost, pfnRun), 0, 0);
}
// src: GUESS (confidence: low)
struct Item_0061a4a0
{
    Vec4_0061a4a0 m_kAt;  // src: GUESS (confidence: low)
    float m_fAngle;  // src: GUESS (confidence: low)
    float m_f14;  // src: GUESS (confidence: low)
    float m_f18;  // src: GUESS (confidence: low)
    float m_f1c;  // src: GUESS (confidence: low)
    float m_f20;  // src: GUESS (confidence: low)
    unsigned int m_uiValue;  // src: GUESS (confidence: low)
    int m_iStrength;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct UnitState_00617d20
{
    Item_0061a4a0* m_pkItems;  // src: GUESS (confidence: low)
    unsigned int m_uiItems;  // src: GUESS (confidence: low)
    char m_ac008[0x2c8];
    Handle_0061a4a0 m_kHandle;  // +0x2d0, src: GUESS (confidence: low)
    Vec3_0061a4a0 m_kAt;  // src: GUESS (confidence: low)
    float m_fAngle;  // src: GUESS (confidence: low)
    unsigned int m_uiType;  // +0x2e8, src: GUESS (confidence: low)
    int m_iUnit;  // src: GUESS (confidence: low)
    int m_iKind;  // src: GUESS (confidence: low)
    char m_ac2f4[8];
    unsigned int m_uiFlags;  // +0x2fc, src: GUESS (confidence: low)
    int m_iFormation;  // src: GUESS (confidence: low)
    int m_i304;  // src: GUESS (confidence: low)
    unsigned int m_uiValue;  // src: GUESS (confidence: low)
    char m_ac30c[0x30];
};
// src: GUESS (confidence: low)
struct Entry_0061a4a0
{
    // src: GUESS (confidence: low)
    bool IsFree() const { return !m_bInUse; }
    int m_iNext;  // src: GUESS (confidence: low)
    unsigned int m_uiOther : 31;  // src: GUESS (confidence: low)
    unsigned int m_bInUse : 1;  // src: GUESS (confidence: low)
    UnitState_00617d20 m_kState;  // +0x08, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct EntryArray_0061a4a0
{
    // src: GUESS (confidence: low)
    bool IsUsed(unsigned int ui) const
    {
        const unsigned int uiCount = m_uiCount;
        return ui < uiCount && !m_pkEntries[ui].IsFree();
    }
    // src: GUESS (confidence: low)
    UnitState_00617d20& Get(unsigned int ui) const { return m_pkEntries[ui].m_kState; }
    char m_ac00[8];
    Entry_0061a4a0* m_pkEntries;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Entry_004fd400
{
    char m_ac000[0x144];
    float m_fHeight;  // +0x144, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Host_004fd400
{
public:
    // src: GUESS (confidence: low) [0x004fd400]
    Entry_004fd400* Get(unsigned int uiType, unsigned int uiItem);
};
// src: GUESS (confidence: low)
class Texts_00625f20;
// src: GUESS (confidence: low) [0x00b883d0]
extern Texts_00625f20 g_kTexts_00b883d0;
// Tells the event queue where one member of a unit is.
// src: GUESS (confidence: low)
__forceinline void SendItem_0061a4a0(const UnitState_00617d20& kState, unsigned int uiItem)
{
    Arguments_0061a4a0 kArguments;
    kArguments.m_kAt = kState.m_pkItems[uiItem].m_kAt;
    const Entry_004fd400* pkEntry = ((Host_004fd400&)g_kTexts_00b883d0).Get(kState.m_uiType, uiItem);
    if (pkEntry != 0)
        kArguments.m_kAt.m_fZ += pkEntry->m_fHeight;
    kArguments.m_fAngle = kState.m_pkItems[uiItem].m_fAngle;
    kArguments.m_f14 = kState.m_pkItems[uiItem].m_f18;
    kArguments.m_f18 = kState.m_pkItems[uiItem].m_f1c;
    kArguments.m_iItem = uiItem;
    Send_0061a4a0(kState.m_kHandle, kArguments, Run_00504310);
}
// src: GUESS (confidence: low)
struct Elem68_006afdb0;
// src: GUESS (confidence: low)
class Table_006afdb0
{
public:
    // src: GUESS (confidence: low) [0x00616090]
    Elem68_006afdb0* FindOrFirst(int iKey);
};
// src: GUESS (confidence: low)
class Registry_007ad790
{
public:
    // src: GUESS (confidence: low)
    Table_006afdb0& GetTable() { return *(Table_006afdb0*)this; }
    // src: GUESS (confidence: low) [0x00616220]
    void GetPlaces(unsigned int uiItems, const Elem68_006afdb0* pkFormation, unsigned int uiCount,
                   Vec2_0061a4a0* pkPlaces);
    char m_ac00[0x34];
    int m_i34;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00a33f80]
extern Registry_007ad790 g_kFormations_007ad790;
// src: GUESS (confidence: low)
struct Id_0061a4a0
{
    Id_0061a4a0(const Id_0061a4a0& k) : m_pkHost(k.m_pkHost), m_uiEntry(k.m_uiEntry) {}
    void* m_pkHost;  // src: GUESS (confidence: low)
    unsigned int m_uiEntry;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Rules_00636490
{
public:
    // src: GUESS (confidence: low) [0x0050d520]
    float GetSpeed(int iAt);
};
// src: GUESS (confidence: low)
struct Place_0061a4a0
{
    Vec3_0061a4a0 m_kAt;  // src: GUESS (confidence: low)
    float m_fAngle;  // src: GUESS (confidence: low)
    float m_f10;  // src: GUESS (confidence: low)
    float m_f14;  // src: GUESS (confidence: low)
    int m_iItem;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class HandlerSet_00620b60
{
public:
    // src: GUESS (confidence: low) [0x0061a4a0]
    void PlaceAt(Id_0061a4a0 kId, const Place_0061a4a0& kPlace);
private:
    // src: GUESS (confidence: low) [0x00617f40]
    void RotatePlaces(float fAngle, const Vec2_0061a4a0* pkAt, unsigned int uiItems, Vec2_0061a4a0* pkPlaces);
    char m_ac000[0xc8];
    EntryArray_0061a4a0 m_kEntries;  // +0xc8, src: GUESS (confidence: low)
    char m_ac0d8[0x54];
    Rules_00636490* m_pkMap;  // +0x12c, src: GUESS (confidence: low)
    char m_ac130[0x280];
    int m_iSelectedKind;  // +0x3b0, src: GUESS (confidence: low)
    Vec2_0061a4a0 m_akPlaces[64];  // +0x3b4, src: GUESS (confidence: low)
    float m_fLowest;  // +0x5b4, src: GUESS (confidence: low)
};

void HandlerSet_00620b60::PlaceAt(Id_0061a4a0 kId, const Place_0061a4a0& kPlace)
{
    if (m_kEntries.IsUsed(kId.m_uiEntry))
    {
        UnitState_00617d20& kState = m_kEntries.Get(kId.m_uiEntry);
        if (kPlace.m_iItem == -1)
        {
            {
                Arguments_0061a4a0 kArguments;
                kArguments.m_kAt = Vec4_0061a4a0(kPlace.m_kAt.m_fX, kPlace.m_kAt.m_fY, kPlace.m_kAt.m_fZ, 1.0f);
                kArguments.m_fAngle = kPlace.m_fAngle;
                kArguments.m_f18 = kPlace.m_f14;
                kArguments.m_f14 = kPlace.m_f10;
                kArguments.m_iItem = -1;
                kState.m_kHandle.Post(kArguments, 0);
            }
            kState.m_kAt.Set(kPlace.m_kAt.m_fX, kPlace.m_kAt.m_fY, kPlace.m_kAt.m_fZ);
            kState.m_fAngle = kPlace.m_fAngle;
            const unsigned int uiItems = kState.m_uiItems;
            const Elem68_006afdb0* pkFormation = g_kFormations_007ad790.GetTable().FindOrFirst(kState.m_iFormation);
            g_kFormations_007ad790.m_i34 = kState.m_i304;
            g_kFormations_007ad790.GetPlaces(uiItems, pkFormation, uiItems, m_akPlaces);
            {
                const Vec2_0061a4a0 kAt(kPlace.m_kAt.m_fX, kPlace.m_kAt.m_fY);
                RotatePlaces(kPlace.m_fAngle, &kAt, uiItems, m_akPlaces);
            }
            unsigned int uiPlace = 0;
            for (unsigned int i = 0; i < uiItems; ++i)
            {
                if (kState.m_pkItems[i].m_iStrength != 0)
                {
                    kState.m_pkItems[i].m_kAt.Set(m_akPlaces[uiPlace].m_fX, m_akPlaces[uiPlace].m_fY,
                                                  kPlace.m_kAt.m_fZ, 1.0f);
                    kState.m_pkItems[i].m_fAngle = kPlace.m_fAngle;
                    kState.m_pkItems[i].m_f18 = kPlace.m_f10;
                    kState.m_pkItems[i].m_f1c = kPlace.m_f14;
                    SendItem_0061a4a0(kState, i);
                    ++uiPlace;
                }
            }
        }
        else
        {
            Arguments_0061a4a0 kArguments;
            kArguments.m_kAt = Vec4_0061a4a0(kPlace.m_kAt.m_fX, kPlace.m_kAt.m_fY, kPlace.m_kAt.m_fZ, 1.0f);
            const Entry_004fd400* pkEntry = ((Host_004fd400&)g_kTexts_00b883d0).Get(kState.m_uiType, kPlace.m_iItem);
            if (pkEntry != 0)
                kArguments.m_kAt.m_fZ += pkEntry->m_fHeight;
            kArguments.m_fAngle = kPlace.m_fAngle;
            kArguments.m_f18 = kPlace.m_f14;
            kArguments.m_iItem = kPlace.m_iItem;
            kArguments.m_f14 = kPlace.m_f10;
            kState.m_kHandle.Post(kArguments, 0);
            // The second test is the wrong way round in the game too: a valid member never gets here.
            if (kState.m_uiItems > 0 && kState.m_uiItems < (unsigned int)kPlace.m_iItem)
            {
                Item_0061a4a0& kItem = kState.m_pkItems[kPlace.m_iItem];
                if (kItem.m_iStrength != 0)
                {
                    kItem.m_fAngle = kPlace.m_fAngle;
                    kItem.m_f18 = kPlace.m_f10;
                    kItem.m_f1c = kPlace.m_f14;
                }
            }
        }
    }
}
