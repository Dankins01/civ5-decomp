// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// Turns the items of a group towards its target by one step.
#include <math.h>

// src: GUESS (confidence: low)
struct Vector_006371d0
{
    // src: GUESS (confidence: low)
    __forceinline Vector_006371d0(float fX, float fY) : x(fX), y(fY) {}
    float x;
    float y;
};
// src: GUESS (confidence: low)
struct Kind_006371d0
{
    char m_ac00[0x4a];
    bool m_bTurns;               // +0x4a
    bool m_ab4b[2];
    bool m_bBothSides;           // +0x4d
};
// src: GUESS (confidence: low)
struct Item_006371d0
{
    // src: GUESS (confidence: low)
    __forceinline void TurnBack(float fStep)
    {
        m_fTurn = -fStep;
        float fNew = m_fAngle;
        fNew += fStep;
        m_fAngle = fNew;
    }
    char m_ac00[0x10];
    float m_fSideA;              // +0x10
    float m_fSideB;              // +0x14
    char m_ac18[0x28 - 0x18];
    float m_fAngle;              // +0x28
    float m_fTurn;               // +0x2c
    char m_ac30[8];
    const Kind_006371d0* m_pKind;      // +0x38
    char m_ac3c[0x54 - 0x3c];
    int m_i54;
    int m_i58;
    int m_i5c;
    float m_f60;
    char m_ac64[0x74 - 0x64];
    unsigned int m_uiFlags;      // +0x74
    char m_ac78[0x158 - 0x78];
};
// src: GUESS (confidence: low)
struct Group_006371d0
{
    char m_ac00[0x30];
    int m_iCount;                // +0x30
    char m_ac34[0x78 - 0x34];
    Item_006371d0 m_akItems[32];       // +0x78
    Vector_006371d0 m_kTarget;         // +0x2b78
    char m_ac2b80[0x2d60 - 0x2b80];
};
// src: GUESS (confidence: low) [0x0063e6b0]
float Cross_006371d0(const Vector_006371d0& kA, const Vector_006371d0& kB);

// src: GUESS (confidence: low)
__forceinline void Add_006371d0(float& fValue, float fStep) { float fNew = fValue; fNew += fStep; fValue = fNew; }
// src: GUESS (confidence: low)
class Groups_006371d0
{
public:
    // src: GUESS (confidence: low) [0x006371d0]
    void Turn(int iGroup, float fStep, unsigned int uiSkip);
    char m_ac00[0x270];
    Group_006371d0 m_akGroups[68];     // +0x270
};

void Groups_006371d0::Turn(int iGroup, float fStep, unsigned int uiSkip)
{
    Group_006371d0& kGroup = m_akGroups[iGroup];
    uiSkip |= 0x14;
    for (int i = 0; i < kGroup.m_iCount; ++i)
    {
        Item_006371d0& kItem = kGroup.m_akItems[i];
        if (kItem.m_uiFlags & uiSkip)
            continue;
        if (kItem.m_fTurn != 0.0f)
            Add_006371d0(kItem.m_fAngle, kItem.m_fTurn);
        if (kItem.m_pKind->m_bTurns)
        {
            Vector_006371d0 kFacing(sinf(kItem.m_fAngle), -cosf(kItem.m_fAngle));
            if (Cross_006371d0(kFacing, kGroup.m_kTarget) >= 0.0f)
            {
                kItem.TurnBack(fStep);
                kItem.m_fSideB = -1.0f;
                if (kItem.m_pKind->m_bBothSides)
                    kItem.m_fSideA = -1.0f;
            }
            else
            {
                kItem.m_fTurn = fStep;
                kItem.m_fAngle -= fStep;
                kItem.m_fSideB = 1.0f;
                if (kItem.m_pKind->m_bBothSides)
                    kItem.m_fSideA = 1.0f;
            }
        }
        else
        {
            kItem.m_fTurn = 0.0f;
        }
    }
}
