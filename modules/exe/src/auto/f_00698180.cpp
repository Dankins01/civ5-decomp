// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// A UI control that draws a filled rectangle: unless it is hidden from drawing (flag 0x400000)
// or its colour is fully transparent, it adds a rectangle record (size, position, colour and
// three scale values) to the draw list passed in the first argument, then passes the slot
// on to its children (0x0069ad50).

// src: GUESS (confidence: low)
struct Point2_0069ad50
{
    float x, y;

    Point2_0069ad50() {}
    Point2_0069ad50(float fX, float fY) : x(fX), y(fY) {}
    Point2_0069ad50(const Point2_0069ad50& o) : x(o.x), y(o.y) {}

    // Takes its operand by value and adds into that copy, as the engine's vector type does.
    Point2_0069ad50 operator+(Point2_0069ad50 o) const
    {
        o.x += x;
        o.y += y;
        return o;
    }
};

// src: GUESS (confidence: low)
struct Color_00698180
{
    // src: GUESS (confidence: low)
    float r, g, b, a;
};

// src: GUESS (confidence: low)
struct RectRecord_00698180
{
    // src: GUESS (confidence: low)
    Point2_0069ad50 m_kSize; // +0x00
    // src: GUESS (confidence: low)
    Point2_0069ad50 m_kPos; // +0x08
    char m_pad10[0x30 - 0x10];
    // src: GUESS (confidence: low)
    Color_00698180 m_kColor; // +0x30
    char m_pad40[0x4c - 0x40];
    // src: GUESS (confidence: low)
    float m_afScale[3]; // +0x4c

    void SetRect(float fW, float fH, float fX, float fY)
    {
        m_kSize.x = fW;
        m_kSize.y = fH;
        m_kPos.x = fX;
        m_kPos.y = fY;
    }
};

// src: GUESS (confidence: low)
struct Unk_00688820
{
    // src: GUESS (confidence: low) [0x00688820]
    int Advance_00688820(int n);
    // src: GUESS (confidence: low) [0x00688e80]
    void Submit(int iArg1, int iArg2, int iArg3, int iArg4, int iArg5);
};

// src: GUESS (confidence: low) [0x00a0b4ec]
extern float g_minPositive_00a0b4ec;

// src: GUESS (confidence: low)
class Control_0069ad50
{
public:
    virtual void v00();

    // src: GUESS (confidence: low) [0x0069ad50]
    void PassEvent1C(int iEvent, const Point2_0069ad50* pPoint, const float* pfScale, int iArg4, int iArg5);

    char m_pad04[0x28 - 0x04];
    // src: GUESS (confidence: low)
    Point2_0069ad50 m_kOffset; // +0x28
    // src: GUESS (confidence: low)
    Point2_0069ad50 m_kSize; // +0x30
    char m_pad38[0x40 - 0x38];
    // src: GUESS (confidence: low)
    unsigned int m_uiFlags; // +0x40
    char m_pad44[0x7c - 0x44];
};

// src: GUESS (confidence: low)
class Control_00698180 : public Control_0069ad50
{
public:
    // src: GUESS (confidence: low) [0x00698180]
    void PassEvent1C(int iEvent, const Point2_0069ad50* pPoint, const float* pfScale, int iArg4, int iArg5);

    char m_pad7c[0x84 - 0x7c];
    // src: GUESS (confidence: low)
    Color_00698180 m_kColor; // +0x84
};

void Control_00698180::PassEvent1C(int iEvent, const Point2_0069ad50* pPoint, const float* pfScale, int iArg4, int iArg5)
{
    if ((m_uiFlags & 0x400000) == 0 && m_kColor.a > g_minPositive_00a0b4ec)
    {
        Unk_00688820* pList = (Unk_00688820*)iEvent;
        RectRecord_00698180* pRect = (RectRecord_00698180*)pList->Advance_00688820(0xf0);
        pRect->SetRect(m_kSize.x, m_kSize.y, m_kOffset.x + pPoint->x, pPoint->y + m_kOffset.y);
        pRect->m_kColor = m_kColor;
        pRect->m_afScale[0] = *pfScale;
        pRect->m_afScale[1] = *(const float*)iArg5;
        pRect->m_afScale[2] = *(const float*)iArg4;
        pList->Submit(0, 0, 0, 0, 1);
    }
    Control_0069ad50::PassEvent1C(iEvent, pPoint, pfScale, iArg4, iArg5);
}
