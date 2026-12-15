// src: GUESS (confidence: low)
struct InputState_00699110
{
    int m_00;
};

// src: GUESS (confidence: low)
struct GlobalState_0055bbf0
{
    char m_pad0[0x654];
    // src: GUESS (confidence: low)
    InputState_00699110 m_input;   // +0x654
};

// src: GUESS (confidence: low) [0x02c5941c]
extern GlobalState_0055bbf0* g_pState_0055bbf0;

// src: GUESS (confidence: low)
struct Point_00695fc0
{
    Point_00695fc0() {}
    Point_00695fc0(float fX, float fY) : m_fX(fX), m_fY(fY) {}
    Point_00695fc0(const Point_00695fc0& o) : m_fX(o.m_fX), m_fY(o.m_fY) {}
    Point_00695fc0 operator+(Point_00695fc0 o) const { o.m_fX += m_fX; o.m_fY += m_fY; return o; }
    Point_00695fc0 Plus(const Point_00695fc0& o) const { return Point_00695fc0(m_fX + o.m_fX, m_fY + o.m_fY); }

    float m_fX;
    float m_fY;
};

// src: GUESS (confidence: low)
class Layer_00695fc0
{
public:
    virtual void V00(); virtual void V01(); virtual void V02(); virtual void V03();
    virtual void V04(); virtual void V05(); virtual void V06(); virtual void V07();
    virtual void V08(); virtual void V09(); virtual void V10(); virtual void V11();
    virtual void V12();
    // src: GUESS (confidence: low)
    virtual bool HitTest(InputState_00699110* pInput, const Point_00695fc0* pPoint, int iParam);  // +0x34
};

// src: GUESS (confidence: low)
class Control_00695fc0
{
public:
    // Hit-tests a point (relative to this control) against both layers.
    // src: GUESS (confidence: low) [0x00695fc0]
    int HitTest(int iUnused, const Point_00695fc0& kIn, int iParam);

    char m_pad00[0x28];
    // src: GUESS (confidence: low)
    Point_00695fc0 m_kOffset;       // +0x28
    char m_pad30[0x148];
    // src: GUESS (confidence: low)
    Layer_00695fc0 m_kFront;        // +0x178
    char m_pad17c[0x178];
    // src: GUESS (confidence: low)
    Layer_00695fc0 m_kBack;         // +0x2f4
};

int Control_00695fc0::HitTest(int iUnused, const Point_00695fc0& kIn, int iParam)
{
    Point_00695fc0 kPoint = kIn + m_kOffset;
    if (m_kFront.HitTest(&g_pState_0055bbf0->m_input, &kPoint, iParam) ||
        m_kBack.HitTest(&g_pState_0055bbf0->m_input, &kPoint, iParam))
        return 1;
    return 0;
}
