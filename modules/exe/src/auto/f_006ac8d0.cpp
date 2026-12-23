// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Passes an input event on to the pieces of a turning control: each of its two sweeps has one piece, and a second one from
// half a turn on. The second sweep only counts with flag 0x400000. The control itself and its children come last.

// src: GUESS (confidence: low)
struct Point2_006ac8d0
{
    // src: GUESS (confidence: low)
    __forceinline Point2_006ac8d0() {}
    // src: GUESS (confidence: low)
    __forceinline Point2_006ac8d0(const Point2_006ac8d0& kOther) : x(kOther.x), y(kOther.y) {}
    // src: GUESS (confidence: low)
    __forceinline Point2_006ac8d0 operator+(const Point2_006ac8d0& kOther) const
    {
        Point2_006ac8d0 kSum(*this);
        kSum.x += kOther.x;
        kSum.y += kOther.y;
        return kSum;
    }
    // src: GUESS (confidence: low)
    __forceinline Point2_006ac8d0& operator+=(const Point2_006ac8d0& kOther)
    {
        x += kOther.x;
        y += kOther.y;
        return *this;
    }

    float x;
    float y;
};

// src: GUESS (confidence: low)
class Piece_006ac8d0
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused00();
    // src: GUESS (confidence: low)
    virtual void Unused01();
    // src: GUESS (confidence: low)
    virtual void Handle(int iEvent, const Point2_006ac8d0* pkPoint, const float* pfScale, int iArg4, int iArg5);

    char m_ac04[0x5c];
};

// src: GUESS (confidence: low)
class Control_006ac8d0
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused00();
    // src: GUESS (confidence: low) [0x0069ac40]
    void PassEvent(int iEvent, const Point2_006ac8d0* pkPoint, const float* pfScale, int iArg4, int iArg5);

    char m_ac04[0x28 - 0x04];
    Point2_006ac8d0 m_kOffset;  // +0x28
    char m_ac30[0x40 - 0x30];
    unsigned int m_uiFlags;  // +0x40
    float m_fScale;          // +0x44
    char m_ac48[0x9c - 0x48];
};
// src: GUESS (confidence: low)
class TurningControl_006ac8d0 : public Control_006ac8d0
{
public:
    // src: GUESS (confidence: low) [0x006ac8d0]
    void Handle(int iEvent, const Point2_006ac8d0* pkPoint, const float* pfScale, int iArg4, int iArg5);

    Point2_006ac8d0 m_kCenter;       // +0x09c
    char m_ac0a4[0xb0 - 0xa4];
    float m_fAngle;                   // +0x0b0
    float m_fAngle2;                  // +0x0b4
    Piece_006ac8d0 m_kExtra;         // +0x0b8
    Piece_006ac8d0 m_kMain;          // +0x118
    Piece_006ac8d0 m_kSecondExtra;   // +0x178
    Piece_006ac8d0 m_kSecond;        // +0x1d8
};

void TurningControl_006ac8d0::Handle(int iEvent, const Point2_006ac8d0* pkPoint, const float* pfScale, int iArg4,
                                     int iArg5)
{
    Point2_006ac8d0 kPoint = m_kOffset + *pkPoint;
    Point2_006ac8d0 kCenter = m_kCenter;
    kCenter += kPoint;
    float fScale = m_fScale * *pfScale;
    if (m_uiFlags & 0x400000)
    {
        m_kSecond.Handle(iEvent, &kCenter, &fScale, iArg4, iArg5);
        if (m_fAngle2 >= 3.141592653589793)
            m_kSecondExtra.Handle(iEvent, &kPoint, &fScale, iArg4, iArg5);
    }
    m_kMain.Handle(iEvent, &kCenter, &fScale, iArg4, iArg5);
    if (m_fAngle >= 3.141592653589793)
        m_kExtra.Handle(iEvent, &kPoint, &fScale, iArg4, iArg5);
    PassEvent(iEvent, pkPoint, pfScale, iArg4, iArg5);
}
