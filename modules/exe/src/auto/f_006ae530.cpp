// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Passes an input event on to the parts of a control that scrolls its content: to the button inside it, to its
// attached control and to the children. While the control is held (flag 0x400000), they get the values from the
// moment before, else the given ones, which are kept.

// src: GUESS (confidence: low)
struct Point2_006ae530
{
    // src: GUESS (confidence: low)
    __forceinline Point2_006ae530() {}
    // src: GUESS (confidence: low)
    __forceinline Point2_006ae530(const Point2_006ae530& kOther) : x(kOther.x), y(kOther.y) {}
    // Takes its operand by value and adds into that copy, as the engine's vector type does.
    // src: GUESS (confidence: low)
    __forceinline Point2_006ae530 operator+(Point2_006ae530 kOther) const
    {
        kOther.x += x;
        kOther.y += y;
        return kOther;
    }

    float x;
    float y;
};

// src: GUESS (confidence: low)
class Control_006ae530
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused00();
    // src: GUESS (confidence: low)
    virtual void Unused01();
    // src: GUESS (confidence: low)
    virtual void Unused02();
    // src: GUESS (confidence: low)
    virtual void Unused03();
    // src: GUESS (confidence: low)
    virtual void Unused04();
    // src: GUESS (confidence: low)
    virtual void Unused05();
    // src: GUESS (confidence: low)
    virtual void Unused06();
    // src: GUESS (confidence: low)
    virtual void OnEvent(int iEvent, const Point2_006ae530* pkPoint, const float* pfScale, float* pfFirst,
                         float* pfSecond);
    // src: GUESS (confidence: low)
    virtual void Unused08();
    // src: GUESS (confidence: low)
    virtual void OnHeldEvent(int iEvent, const Point2_006ae530* pkPoint, const float* pfScale, float* pfFirst,
                             float* pfSecond, void* pState);
    // src: GUESS (confidence: low) [0x0069ad50]
    void PassEvent(int iEvent, const Point2_006ae530* pkPoint, const float* pfScale, float* pfFirst, float* pfSecond);

    char m_ac04[0x28 - 0x04];
    Point2_006ae530 m_kOffset;  // +0x28
    char m_ac30[0x40 - 0x30];
    unsigned int m_uiFlags;      // +0x40
    float m_fScale;              // +0x44
    char m_ac48[0x94 - 0x48];
};

// src: GUESS (confidence: low)
class Button_006ae530
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused00();
    // src: GUESS (confidence: low)
    virtual void Unused01();
    // src: GUESS (confidence: low)
    virtual void Unused02();
    // src: GUESS (confidence: low)
    virtual void Unused03();
    // src: GUESS (confidence: low)
    virtual void Unused04();
    // src: GUESS (confidence: low)
    virtual void Unused05();
    // src: GUESS (confidence: low)
    virtual void Unused06();
    // src: GUESS (confidence: low)
    virtual void OnEvent(int iEvent, const Point2_006ae530* pkPoint, const float* pfScale, float* pfFirst,
                         float* pfSecond);

    char m_ac04[0x3f8];
};

// src: GUESS (confidence: low)
class Holder_006ae530 : public Control_006ae530
{
public:
    // src: GUESS (confidence: low) [0x006ae530]
    void HandleSecondEvent(int iEvent, const Point2_006ae530* pkPoint, const float* pfScale, const float& fFirst,
                          const float& fSecond);

    Control_006ae530* m_pAttached;  // +0x094
    Button_006ae530 m_kButton;      // +0x098
    Point2_006ae530 m_kKeptPoint;   // +0x494
    float m_fKeptFirst;              // +0x49c
    float m_fKeptSecond;             // +0x4a0
    int m_iState;                    // +0x4a4
};

void Holder_006ae530::HandleSecondEvent(int iEvent, const Point2_006ae530* pkPoint, const float* pfScale, const float& fFirst,
                                      const float& fSecond)
{
    Point2_006ae530 kSum;
    Point2_006ae530 kPoint;
    float fPassFirst;
    float fPassSecond;
    if (m_uiFlags & 0x400000)
    {
        kSum = m_kOffset + m_kKeptPoint;
        kPoint = m_kKeptPoint;
        fPassFirst = m_fKeptFirst;
        fPassSecond = m_fKeptSecond;
    }
    else
    {
        kSum = *pkPoint + m_kOffset;
        kPoint = *pkPoint;
        fPassFirst = m_fKeptFirst;
        fPassSecond = fSecond;
        m_kKeptPoint = *pkPoint;
        m_fKeptFirst = fFirst;
        m_fKeptSecond = fSecond;
    }
    if (m_uiFlags & 0x400000)
    {
        float fScale = m_fScale * *pfScale;
        m_kButton.OnEvent(iEvent, &kSum, &fScale, &fPassFirst, &fPassSecond);
    }
    if ((m_uiFlags & 0x800000) && (m_uiFlags & 0x400000))
    {
        float fScale = m_fScale * *pfScale;
        m_pAttached->OnHeldEvent(iEvent, &kSum, &fScale, &fPassFirst, &fPassSecond, &m_iState);
    }
    else
    {
        float fScale = m_fScale * *pfScale;
        m_pAttached->OnEvent(iEvent, &kSum, &fScale, &fPassFirst, &fPassSecond);
    }
    PassEvent(iEvent, &kPoint, pfScale, &fPassFirst, &fPassSecond);
}
