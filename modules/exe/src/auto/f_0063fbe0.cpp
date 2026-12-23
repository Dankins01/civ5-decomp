// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Works out how hard a unit has to turn towards the place it is to go to: from -1 to 1, all the way when the place is
// behind it.
#include <math.h>

// src: GUESS (confidence: low)
struct Vec2_0063fbe0
{
    // src: GUESS (confidence: low)
    __forceinline Vec2_0063fbe0() {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_0063fbe0(float fX, float fY) : m_fX(fX), m_fY(fY) {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_0063fbe0(const Vec2_0063fbe0& k) : m_fX(k.m_fX), m_fY(k.m_fY) {}
    // src: GUESS (confidence: low) [0x004c0f00]
    void Normalize();

    float m_fX;
    float m_fY;
};
// src: GUESS (confidence: low) [0x00636800]
float WrapAngle_0063fbe0(float fAngle);

// src: GUESS (confidence: low)
struct Kind_0063fbe0
{
    int m_ai00[19];
    char m_c4c;
    bool m_bTurns;  // +0x4d
};
// src: GUESS (confidence: low)
struct Unit_0063fbe0
{
    // src: GUESS (confidence: low)
    __forceinline unsigned char IsStuck() const { return m_bStuck; }

    int m_ai00[7];
    Vec2_0063fbe0 m_kPlace;  // +0x1c
    int m_ai24[5];
    float m_fTurn;           // +0x38
    int m_ai3c[4];
    float m_fHeading;        // +0x4c
    float m_fLean;           // +0x50
    int m_ai54[2];
    Kind_0063fbe0* m_pkKind;       // +0x5c
    int m_ai60[14];
    unsigned int m_uiFlags : 16;  // +0x98
    unsigned int m_bWide : 1;
    unsigned int m_ui17 : 6;
    unsigned int m_bStuck : 1;
    unsigned int m_ui24 : 8;
};

// src: GUESS (confidence: low)
class Field_0063fbe0
{
public:
    // src: GUESS (confidence: low) [0x006376e0]
    void GetPosition(const int* piHandle, Vec2_0063fbe0* pkOut, float fHeight);
    // src: GUESS (confidence: low) [0x0063fbe0]
    void Turn(Unit_0063fbe0* pkUnit, const int* piTarget);
};

void Field_0063fbe0::Turn(Unit_0063fbe0* pkUnit, const int* piTarget)
{
    if (!pkUnit->m_pkKind->m_bTurns)
        return;
    if (*piTarget == -1)
        return;
    if (pkUnit->IsStuck())
        return;
    Vec2_0063fbe0 kWay;
    GetPosition(piTarget, &kWay, 0.0f);
    Vec2_0063fbe0 kAt = pkUnit->m_kPlace;
    kWay.m_fX -= kAt.m_fX;
    kWay.m_fY -= kAt.m_fY;
    if (kWay.m_fX <= 0.001f && kWay.m_fX >= -0.001f && kWay.m_fY <= 0.001f && kWay.m_fY >= -0.001f)
        return;
    kWay.Normalize();
    float fWanted = WrapAngle_0063fbe0((float)(atan2(kWay.m_fY, kWay.m_fX) + 1.5707964f));
    float fNow = WrapAngle_0063fbe0(pkUnit->m_fLean + pkUnit->m_fHeading);
    float fTurn = fWanted - fNow;
    if (fTurn < -3.1415927f)
        fTurn += 6.2831855f;
    if (fTurn > 3.1415927f)
        fTurn -= 6.2831855f;
    float fMost = pkUnit->m_bWide ? 1.5707964f : 2.2689281f;
    if (fTurn < -fMost)
        pkUnit->m_fTurn = 1.0f;
    else if (fTurn > fMost)
        pkUnit->m_fTurn = -1.0f;
    else
        pkUnit->m_fTurn = -(fTurn / fMost);
}
