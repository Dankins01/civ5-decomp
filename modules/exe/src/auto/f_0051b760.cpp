// c5d-cflags: -/arch:SSE2 +/arch:SSE -/GL
// Copies the current view rectangle and a shared 2D point into this object.

// src: GUESS (confidence: low) [0x00c1657c]
extern float g_fViewLeft_00651ea0;
// src: GUESS (confidence: low) [0x00c16580]
extern float g_fViewBottom_00651ea0;
// src: GUESS (confidence: low) [0x00c16588]
extern float g_fViewRight_00651ea0;
// src: GUESS (confidence: low) [0x00c1658c]
extern float g_fViewTop_00651ea0;
// src: GUESS (confidence: low) [0x00c168d4]
extern float g_fPointX_0051b760;
// src: GUESS (confidence: low) [0x00c168d8]
extern float g_fPointY_0051b760;

// src: GUESS (confidence: low)
struct Rect_0051b760
{
    Rect_0051b760(float fLeft, float fBottom, float fRight, float fTop)
        : m_fLeft(fLeft), m_fBottom(fBottom), m_fRight(fRight), m_fTop(fTop) {}

    float m_fLeft;
    float m_fBottom;
    float m_fRight;
    float m_fTop;
};

// src: GUESS (confidence: low)
struct Point_0051b760
{
    Point_0051b760(float fX, float fY) : m_fX(fX), m_fY(fY) {}

    float m_fX;
    float m_fY;
};

// src: GUESS (confidence: low)
class ViewState_0051b760
{
public:
    // src: GUESS (confidence: low) [0x0051b760]
    void CaptureView();

    char m_pad0000[0x406c];
    // src: GUESS (confidence: low)
    Point_0051b760 m_kPoint;        // +0x406c
    // src: GUESS (confidence: low)
    Rect_0051b760 m_kView;          // +0x4074
};

void ViewState_0051b760::CaptureView()
{
    m_kView = Rect_0051b760(g_fViewLeft_00651ea0, g_fViewBottom_00651ea0, g_fViewRight_00651ea0, g_fViewTop_00651ea0);
    m_kPoint = Point_0051b760(g_fPointX_0051b760, g_fPointY_0051b760);
}
