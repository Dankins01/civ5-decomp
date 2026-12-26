// c5d-cflags: -/EHsc -/GL
// Constructor of a line control: its colour is white, its width a half, and it has four ends.
// src: GUESS (confidence: low)
struct Pair_006abfb0
{
    Pair_006abfb0(float fX, float fY) : m_fX(fX), m_fY(fY) {}  // src: GUESS (confidence: low)

    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Quad_006abfb0
{
    // src: GUESS (confidence: low)
    Quad_006abfb0(float fX, float fY, float fZ, float fW) : m_fX(fX), m_fY(fY), m_fZ(fZ), m_fW(fW) {}

    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    float m_fZ;  // src: GUESS (confidence: low)
    float m_fW;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class PoolObject_00b22b20
{
public:
    // src: GUESS (confidence: low) [0x00699990]
    PoolObject_00b22b20();
    // src: GUESS (confidence: low)
    virtual ~PoolObject_00b22b20();

    char m_ac04[0x80];
};

// src: GUESS (confidence: low)
class Params_006c37d0
{
public:
    // src: GUESS (confidence: low) [0x006c37d0]
    Params_006c37d0();
    // src: GUESS (confidence: low)
    virtual void Unknown0();

    int m_ai04[23];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class PoolObject_00b233f0 : public PoolObject_00b22b20
{
public:
    // src: GUESS (confidence: low) [0x006abfb0]
    PoolObject_00b233f0();
    // src: GUESS (confidence: low)
    virtual ~PoolObject_00b233f0();

    Quad_006abfb0 m_k84;  // src: GUESS (confidence: low)
    Quad_006abfb0 m_k94;  // src: GUESS (confidence: low)
    float m_fa4;  // src: GUESS (confidence: low)
    float m_fa8;  // src: GUESS (confidence: low)
    float m_fac;  // src: GUESS (confidence: low)
    float m_fb0;  // src: GUESS (confidence: low)
    float m_fb4;  // src: GUESS (confidence: low)
    Params_006c37d0 m_kFirst;  // src: GUESS (confidence: low)
    Params_006c37d0 m_kSecond;  // src: GUESS (confidence: low)
    Params_006c37d0 m_kThird;  // src: GUESS (confidence: low)
    Params_006c37d0 m_kFourth;  // src: GUESS (confidence: low)
};

PoolObject_00b233f0::PoolObject_00b233f0()
    : m_k84(1.0f, 1.0f, 1.0f, 1.0f),
      m_k94(0.0f, 0.0f, 0.0f, 0.0f),
      m_fa4(0.5f),
      m_fa8(0.0f),
      m_fac(0.0f),
      m_fb0(0.0f),
      m_fb4(0.0f)
{
}
