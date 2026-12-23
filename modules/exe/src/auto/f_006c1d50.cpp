// c5d-cflags: -/EHsc -/GL
// Constructor of a screen object with two sets of drawing settings, one for each state.
// src: GUESS (confidence: low)
class Params_0068c400
{
public:
    // src: GUESS (confidence: low) [0x006c37d0]
    Params_0068c400();
    // src: GUESS (confidence: low)
    int m_ai00[15];
    // src: GUESS (confidence: low)
    int m_iStates;
    // src: GUESS (confidence: low)
    int m_ai40[8];
};
// src: GUESS (confidence: low)
class PoolObject_00b22b20
{
public:
    // src: GUESS (confidence: low) [0x00699990]
    PoolObject_00b22b20();
    // src: GUESS (confidence: low)
    virtual ~PoolObject_00b22b20();
    // src: GUESS (confidence: low)
    int m_ai04[32];
};
// src: GUESS (confidence: low)
struct Point2_006c1d50
{
    // src: GUESS (confidence: low)
    Point2_006c1d50(float fX, float fY) : x(fX), y(fY) {}
    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
};
// src: GUESS (confidence: low)
struct Color_006c1d50
{
    // src: GUESS (confidence: low)
    Color_006c1d50(float fR, float fG, float fB, float fA) : r(fR), g(fG), b(fB), a(fA) {}
    // src: GUESS (confidence: low)
    float r;
    // src: GUESS (confidence: low)
    float g;
    // src: GUESS (confidence: low)
    float b;
    // src: GUESS (confidence: low)
    float a;
};
// src: GUESS (confidence: low)
class PoolObject_00b24108 : public PoolObject_00b22b20
{
public:
    // src: GUESS (confidence: low) [0x006c1d50]
    PoolObject_00b24108();
    // src: GUESS (confidence: low)
    virtual ~PoolObject_00b24108();
    // src: GUESS (confidence: low)
    float m_fOffsetX;
    // src: GUESS (confidence: low)
    float m_fOffsetY;
    // src: GUESS (confidence: low)
    Params_0068c400 m_kNormal;
    // src: GUESS (confidence: low)
    Params_0068c400 m_kActive;
    // src: GUESS (confidence: low)
    Point2_006c1d50 m_k14c;
    // src: GUESS (confidence: low)
    Point2_006c1d50 m_k154;
    // src: GUESS (confidence: low)
    Point2_006c1d50 m_k15c;
    // src: GUESS (confidence: low)
    Color_006c1d50 m_kColor;
    // src: GUESS (confidence: low)
    int m_i174;
};

PoolObject_00b24108::PoolObject_00b24108()
    : m_fOffsetX(0.0f), m_fOffsetY(0.0f), m_k14c(0.0f, 0.0f), m_k154(0.0f, 0.0f), m_k15c(0.0f, 0.0f),
      m_kColor(1.0f, 1.0f, 1.0f, 0.5f)
{
    m_kNormal.m_iStates = 9;
    m_kActive.m_iStates = 9;
    m_i174 = 3;
}
