// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// The base layout of a UI control: updates its place, its extent and its bounds, then lays out its
// children and widens the bounds so that they hold those of every child.
#include <math.h>

// src: GUESS (confidence: low)
struct Vec2_0069a930
{
    // src: GUESS (confidence: low)
    float x, y;

    Vec2_0069a930() {}
    Vec2_0069a930(const Vec2_0069a930& o) { x = o.x; y = o.y; }

    // Takes its operand by value and adds into that copy, as the engine's vector type does.
    Vec2_0069a930 operator+(Vec2_0069a930 o) const { o.x = x + o.x; o.y = y + o.y; return o; }
};

inline const float& GetLower_0069a930(const float& a, const float& b) { return a > b ? b : a; }
inline const float& GetHigher_0069a930(const float& a, const float& b) { return b > a ? b : a; }

// src: GUESS (confidence: low)
struct Box_0069a930
{
    // src: GUESS (confidence: low)
    Vec2_0069a930 m_kMin;
    // src: GUESS (confidence: low)
    Vec2_0069a930 m_kMax;

    void SetPlace(float fX, float fY) { m_kMin.x = fX; m_kMin.y = fY; }
    void SetSize(const Vec2_0069a930& kSize) { m_kMax = m_kMin + kSize; }
    void Add(const Box_0069a930& o)
    {
        m_kMin.x = GetLower_0069a930(m_kMin.x, o.m_kMin.x);
        m_kMin.y = GetLower_0069a930(m_kMin.y, o.m_kMin.y);
        m_kMax.x = GetHigher_0069a930(m_kMax.x, o.m_kMax.x);
        m_kMax.y = GetHigher_0069a930(m_kMax.y, o.m_kMax.y);
    }
};

class Control_0069a930;

// src: GUESS (confidence: low)
struct ControlList_0069a930
{
    void* m_pvVtable;
    // src: GUESS (confidence: low)
    Control_0069a930** m_ppData;
    // src: GUESS (confidence: low)
    unsigned int m_uiCount;

    Control_0069a930** Begin() const { return m_ppData; }
    Control_0069a930** End() const { return m_ppData + m_uiCount; }
};

// Only the slots used here are named; the others keep the vtable layout.
// src: GUESS (confidence: low)
class Control_0069a930
{
public:
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    // src: GUESS (confidence: low)
    virtual void UpdateLayout();
    virtual void V05();
    virtual void V06();
    virtual void V07();
    virtual void V08();
    virtual void V09();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    // src: GUESS (confidence: low)
    virtual void UpdatePlace();

    // src: GUESS (confidence: low) [0x0069a930]
    void UpdateLayoutBase();

    char m_pad04[0x10 - 0x04];
    // src: GUESS (confidence: low)
    Box_0069a930 m_kBounds;               // +0x10
    // src: GUESS (confidence: low)
    Vec2_0069a930 m_kExtent;              // +0x20
    // src: GUESS (confidence: low)
    Vec2_0069a930 m_kPlace;               // +0x28
    // src: GUESS (confidence: low)
    Vec2_0069a930 m_kSize;                // +0x30
    char m_pad38[0x40 - 0x38];
    // src: GUESS (confidence: low)
    unsigned int m_uiFlags;               // +0x40
    char m_pad44[0x70 - 0x44];
    // src: GUESS (confidence: low)
    Vec2_0069a930 m_kOffset;              // +0x70
    // src: GUESS (confidence: low)
    ControlList_0069a930* m_pChildren;    // +0x78
};

void Control_0069a930::UpdateLayoutBase()
{
    m_uiFlags |= 1;
    UpdatePlace();
    m_kExtent.x = fabs(m_kOffset.x) + m_kSize.x;
    m_kExtent.y = fabs(m_kOffset.y) + m_kSize.y;
    m_kBounds.SetPlace(m_kPlace.x, m_kPlace.y);
    m_kBounds.SetSize(m_kSize);
    if (m_pChildren)
    {
        Control_0069a930** ppEnd = m_pChildren->End();
        for (Control_0069a930** ppChild = m_pChildren->Begin(); ppChild != ppEnd; ++ppChild)
        {
            (*ppChild)->UpdateLayout();
            m_kBounds.Add((*ppChild)->m_kBounds);
        }
    }
}
