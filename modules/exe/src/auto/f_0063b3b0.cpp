// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Moves the marker of a side in a battle to the middle of the units that it still has: takes the box around them, and queues
// an event that places the marker there.
// c5d-review: __declspec(noalias) on the queue function: without it the stores to the locals passed to it come too early

// src: GUESS (confidence: low)
struct Vector2_0063b3b0
{
    // src: GUESS (confidence: low)
    Vector2_0063b3b0() {}
    // src: GUESS (confidence: low)
    Vector2_0063b3b0(float fX, float fY) : x(fX), y(fY) {}

    float x;
    float y;
};
// src: GUESS (confidence: low)
struct Vector3_0063b3b0
{
    float x;
    float y;
    float z;
};
// src: GUESS (confidence: low)
struct Place_0063b3b0
{
    Vector3_0063b3b0 m_kAt;
    int m_iItem;
    bool m_bNow;
};

// src: GUESS (confidence: low) [0x0061a050]
void Run_0063b3b0();
// src: GUESS (confidence: low)
struct Host_0063b3b0;
// What runs the event later, and for which host.
// src: GUESS (confidence: low)
struct Target_0063b3b0
{
    // src: GUESS (confidence: low)
    Target_0063b3b0(Host_0063b3b0* pkHost, void (*pfnRun)()) : m_pkHost(pkHost), m_pfnRun(pfnRun) {}

    Host_0063b3b0* m_pkHost;
    void (*m_pfnRun)();
};
// src: GUESS (confidence: low)
class Handle_0063b3b0
{
public:
    // src: GUESS (confidence: low)
    Handle_0063b3b0(const Handle_0063b3b0& kOther) : m_pkHost(kOther.m_pkHost), m_uiEntry(kOther.m_uiEntry) {}
    // src: GUESS (confidence: low)
    Host_0063b3b0* GetHost() const { return m_pkHost; }
    // src: GUESS (confidence: low)
    bool IsFree() const;
    // src: GUESS (confidence: low)
    void Post(const Place_0063b3b0& kPlace, int iBuffer) const;

    Host_0063b3b0* m_pkHost;
    unsigned int m_uiEntry;
};
// src: GUESS (confidence: low)
class Queue_0063b3b0
{
public:
    // src: GUESS (confidence: low) [0x00503680]
    __declspec(noalias) void Add(Handle_0063b3b0 kHandle, const Place_0063b3b0& kPlace,
                                 const Target_0063b3b0& kTarget, int iKind, int iBuffer);

    char m_ac00[0xc0];
};
// src: GUESS (confidence: low)
struct Entry_0063b3b0
{
    // src: GUESS (confidence: low)
    bool IsFree() const { return !m_bUsed; }

    int m_i000;
    unsigned int m_uiSerial : 31;
    unsigned int m_bUsed : 1;
    char m_ac008[0x33c];
};
// src: GUESS (confidence: low)
struct Host_0063b3b0
{
    int m_i00;
    Queue_0063b3b0 m_kQueue;          // +0x04
    unsigned int m_bOpen : 1;         // +0xc4
    int m_aic8[2];
    Entry_0063b3b0* m_pkEntries;      // +0xd0
    unsigned int m_uiEntries;         // +0xd4
};
inline bool Handle_0063b3b0::IsFree() const
{
    return m_uiEntry >= m_pkHost->m_uiEntries || m_pkHost->m_pkEntries[m_uiEntry].IsFree();
}
__forceinline void Handle_0063b3b0::Post(const Place_0063b3b0& kPlace, int iBuffer) const
{
    if (m_pkHost->m_bOpen)
        GetHost()->m_kQueue.Add(*this, kPlace, Target_0063b3b0(m_pkHost, Run_0063b3b0), 0, iBuffer);
}

// src: GUESS (confidence: low)
struct Unit_0063b3b0
{
    char m_ac00[0x10];
    Vector3_0063b3b0 m_kPlace;        // +0x10
    char m_ac1c[0x98 - 0x1c];
    unsigned int m_uiFlags;           // +0x98
    char m_ac9c[0x158 - 0x9c];
};
// src: GUESS (confidence: low)
struct Side_0063b3b0
{
    char m_ac0000[8];
    Handle_0063b3b0 m_kMarker;        // +0x08
    char m_ac0010[0x1c];
    float m_fHeight;                  // +0x2c
    int m_iUnits;                     // +0x30
    char m_ac0034[0x20];
    Unit_0063b3b0 m_akUnits[32];      // +0x54
    char m_ac2b54[0x2d38 - 0x2b54];
    int m_iSide;                      // +0x2d38
    bool m_bPlaced;                   // +0x2d3c
    bool m_bFixed;                    // +0x2d3d
    char m_ac2d3e[9];
    bool m_bLeaving;                  // +0x2d47
    char m_ac2d48[0x18];
};
// src: GUESS (confidence: low)
class Battle_0063b3b0
{
public:
    // src: GUESS (confidence: low) [0x0063b3b0]
    void CentreMarker(Side_0063b3b0* pkSide);
    // src: GUESS (confidence: low)
    Side_0063b3b0& GetSide(int iSide) { return m_akSides[iSide]; }

    char m_ac000[0x40];
    Vector2_0063b3b0 m_akCentres[3];  // +0x40
    char m_ac058[0x270 - 0x58];
    Side_0063b3b0 m_akSides[3];       // +0x270
};

void Battle_0063b3b0::CentreMarker(Side_0063b3b0* pkSide)
{
    if (pkSide->m_bFixed || pkSide->m_bLeaving || !pkSide->m_bPlaced)
        return;
    bool bFirst = true;
    Vector2_0063b3b0 kLow;
    Vector2_0063b3b0 kHigh;
    int iUnits = pkSide->m_iUnits;
    for (int i = 0; i < iUnits; ++i)
    {
        const Unit_0063b3b0& kUnit = pkSide->m_akUnits[i];
        if (pkSide->m_akUnits[i].m_uiFlags & 0x10)
            continue;
        const Vector3_0063b3b0& kAt = kUnit.m_kPlace;
        const float fX = kUnit.m_kPlace.x;
        if (bFirst)
        {
            kLow = Vector2_0063b3b0(fX, pkSide->m_akUnits[i].m_kPlace.y);
            kHigh = Vector2_0063b3b0(fX, pkSide->m_akUnits[i].m_kPlace.y);
            bFirst = false;
        }
        else
        {
            if (fX < kLow.x)
                kLow.x = fX;
            else if (fX > kHigh.x)
                kHigh.x = fX;
            const float fY = kAt.y;
            if (fY < kLow.y)
                kLow.y = fY;
            else if (fY > kHigh.y)
                kHigh.y = fY;
        }
    }
    if (bFirst)
        return;
    float fX = (kHigh.x - kLow.x) * 0.5f + kLow.x - m_akCentres[pkSide->m_iSide].x;
    float fY = (kHigh.y - kLow.y) * 0.5f + kLow.y - m_akCentres[pkSide->m_iSide].y;
    const Side_0063b3b0& kSide = GetSide(pkSide->m_iSide);
    const Handle_0063b3b0 kMarker = kSide.m_kMarker;
    Place_0063b3b0 kPlace;
    kPlace.m_bNow = true;
    kPlace.m_iItem = -1;
    kPlace.m_kAt.x = fX;
    kPlace.m_kAt.y = fY;
    kPlace.m_kAt.z = pkSide->m_fHeight;
    if (!kMarker.IsFree())
    {
        const Side_0063b3b0& kNow = GetSide(pkSide->m_iSide);
        kNow.m_kMarker.Post(kPlace, 0);
    }
}
