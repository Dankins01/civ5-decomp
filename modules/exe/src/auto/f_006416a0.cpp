// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Lets the effect of a hit play at its target: at the given slot, or else in front of the unit that is fighting the
// attacker, unless that one is hidden.

// src: GUESS (confidence: low)
struct Vec3_006416a0
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_006416a0(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}

    float x;
    float y;
    float z;
};
// src: GUESS (confidence: low)
struct Vec2_006416a0
{
    // src: GUESS (confidence: low)
    __forceinline Vec2_006416a0(float fX, float fY) : x(fX), y(fY) {}

    float x;
    float y;
};
// src: GUESS (confidence: low)
struct Handle_006416a0
{
    // src: GUESS (confidence: low)
    __forceinline int GetPage() const { return m_sPage & 0xff; }
    // src: GUESS (confidence: low)
    __forceinline bool IsNone() const { return *(const int*)this == -1; }

    short m_sSlot;
    short m_sPage;
};
// src: GUESS (confidence: low)
struct Page_006416a0
{
    __forceinline Vec3_006416a0 GetPosition() const { return Vec3_006416a0(m_fX, m_fY, 0.0f); }
    char m_ac0000[0x24];
    float m_fX;       // +0x0024
    float m_fY;       // +0x0028
    char m_ac002c[0x2d0c];
    int m_iOpponent;  // +0x2d38
    char m_ac2d3c[5];
    bool m_bHidden;   // +0x2d41
    char m_ac2d42[0x1e];
};
// src: GUESS (confidence: low)
struct Hit_006416a0
{
    char m_ac00[0x1c];
    int m_iEffect;   // +0x1c
    float m_fScale;  // +0x20
    float m_fRange;  // +0x24
    char m_ac28[0xd];
    bool m_bLoop;    // +0x35
};
// src: GUESS (confidence: low)
class Field_006416a0
{
public:
    // src: GUESS (confidence: low) [0x006416a0]
    void PlayHit(const Handle_006416a0* pAttacker, const Hit_006416a0* pHit, const Handle_006416a0* pTarget);
    // src: GUESS (confidence: low) [0x00637530]
    void GetPosition(const Handle_006416a0* pHandle, Vec3_006416a0* pResult, float fRange);
    // src: GUESS (confidence: low) [0x00637450]
    void Adjust(Vec3_006416a0* pResult, float fRange);
    // src: GUESS (confidence: low) [0x00636490]
    float GetHeight(const Page_006416a0* pPage, const Vec2_006416a0* pPosition);
    // src: GUESS (confidence: low) [0x00636ba0]
    Page_006416a0* GetOpponent(int iPage);
    // src: GUESS (confidence: low) [0x006414a0]
    void Play(int iEffect, float fScale, Page_006416a0* pPage, const Vec3_006416a0* pPosition, bool bLoop);

    __forceinline float HeightAt(const Page_006416a0* p, float x, float y) { Vec2_006416a0 k(x, y); return GetHeight(p, &k); }
    char m_ac000[0x270];
    Page_006416a0 m_akPages[1];  // +0x270
};

void Field_006416a0::PlayHit(const Handle_006416a0* pAttacker, const Hit_006416a0* pHit, const Handle_006416a0* pTarget)
{
    if (pHit->m_iEffect == 0)
        return;
    Vec3_006416a0 kPosition(0.0f, 0.0f, 0.0f);
    int iPage;
    if (!pTarget->IsNone())
    {
        iPage = pTarget->GetPage();
        GetPosition(pTarget, &kPosition, pHit->m_fRange);
    }
    else
    {
        iPage = GetOpponent(pAttacker->GetPage())->m_iOpponent;
        const Page_006416a0* pOpponent = GetOpponent(pAttacker->GetPage());
        if (pOpponent->m_bHidden)
            return;
        kPosition = pOpponent->GetPosition();
        Adjust(&kPosition, pHit->m_fRange);
        kPosition.z = GetHeight(pOpponent, &Vec2_006416a0(kPosition.x, kPosition.y));
    }
    Play(pHit->m_iEffect, pHit->m_fScale, &m_akPages[iPage], &kPosition, pHit->m_bLoop);
}
