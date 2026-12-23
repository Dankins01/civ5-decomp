// c5d-cflags: -/arch:SSE2 +/arch:SSE -/GL
// Draws the shadow of a swept control: the halves of the second sweep if it is in use, then those of
// the first, then the control itself. A half that turns only comes on from half a turn on.

// src: GUESS (confidence: low)
struct Point_006accb0
{
    __forceinline Point_006accb0() {}
    __forceinline Point_006accb0(float fX, float fY) : m_fX(fX), m_fY(fY) {}
    __forceinline Point_006accb0(const Point_006accb0& k) : m_fX(k.m_fX), m_fY(k.m_fY) {}
    __forceinline Point_006accb0 operator+(const Point_006accb0& k) const { Point_006accb0 r(*this); r.m_fX += k.m_fX; r.m_fY += k.m_fY; return r; }
    __forceinline Point_006accb0& operator+=(const Point_006accb0& k) { m_fX += k.m_fX; m_fY += k.m_fY; return *this; }
    float m_fX;
    float m_fY;
};
// One half of a sweep.
// src: GUESS (confidence: low)
class Half_006accb0
{
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    // src: GUESS (confidence: low)
    virtual void Draw(void* pTarget, const Point_006accb0* pPosition, const float* pfAlpha, int iA, int iB, int iC);
    char m_ac04[0x5c];
};
// src: GUESS (confidence: low)
class Sweep_006accb0
{
public:
    // src: GUESS (confidence: low) [0x006accb0]
    void Draw(void* pTarget, const Point_006accb0* pPosition, const float* pfAlpha, int iA, int iB, int iC);
    // src: GUESS (confidence: low) [0x0069afb0]
    void DrawBase(void* pTarget, const Point_006accb0* pPosition, const float* pfAlpha, int iA, int iB, int iC);
    char m_ac00[0x28];
    Point_006accb0 m_kOffset;     // +0x28
    char m_ac30[0x10];
    unsigned int m_uiFlags;       // +0x40
    float m_fAlpha;               // +0x44
    char m_ac48[0x54];
    Point_006accb0 m_kCenter;     // +0x9c
    char m_aca4[0xc];
    float m_fAngle;               // +0xb0
    float m_fAngle2;              // +0xb4
    Half_006accb0 m_kFixed;       // +0xb8
    Half_006accb0 m_kTurning;     // +0x118
    Half_006accb0 m_kFixed2;      // +0x178
    Half_006accb0 m_kTurning2;    // +0x1d8
};

void Sweep_006accb0::Draw(void* pTarget, const Point_006accb0* pPosition, const float* pfAlpha, int iA, int iB, int iC)
{
    Point_006accb0 kPosition = m_kOffset + *pPosition;
    Point_006accb0 kCenter = m_kCenter;
    kCenter += kPosition;
    float fAlpha = m_fAlpha * *pfAlpha;
    if (m_uiFlags & 0x400000)
    {
        Half_006accb0* pTurning = &m_kTurning2;
        pTurning->Draw(pTarget, &kCenter, &fAlpha, iA, iB, iC);
        if (m_fAngle2 >= 3.141592653589793)
        {
            Half_006accb0* pFixed = &m_kFixed2;
            pFixed->Draw(pTarget, &kPosition, &fAlpha, iA, iB, iC);
        }
    }
    Half_006accb0* pTurning = &m_kTurning;
    pTurning->Draw(pTarget, &kCenter, &fAlpha, iA, iB, iC);
    if (m_fAngle >= 3.141592653589793)
    {
        Half_006accb0* pFixed = &m_kFixed;
        pFixed->Draw(pTarget, &kPosition, &fAlpha, iA, iB, iC);
    }
    DrawBase(pTarget, pPosition, pfAlpha, iA, iB, iC);
}
