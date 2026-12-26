// c5d-cflags: -/EHsc -/GL
// Constructor of a slider: every number is 0 but one scale, two empty Lua references and an empty list.
// src: GUESS (confidence: low)
struct Pair_006b20d0
{
    Pair_006b20d0(float fX, float fY) : m_fX(fX), m_fY(fY) {}  // src: GUESS (confidence: low)

    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Quad_006b20d0
{
    // src: GUESS (confidence: low)
    Quad_006b20d0(float fX, float fY, float fZ, float fW) : m_fX(fX), m_fY(fY), m_fZ(fZ), m_fW(fW) {}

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
class LuaObject
{
public:
    // src: GUESS (confidence: medium) [0x0086ac60]
    LuaObject();

    void* m_L;  // src: GUESS (confidence: low)
    int m_iRef;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class PoolObject_00b239b8 : public PoolObject_00b22b20
{
public:
    // src: GUESS (confidence: low) [0x006b20d0]
    PoolObject_00b239b8();
    // src: GUESS (confidence: low)
    virtual ~PoolObject_00b239b8();

    Quad_006b20d0 m_k84;  // src: GUESS (confidence: low)
    Quad_006b20d0 m_k94;  // src: GUESS (confidence: low)
    float m_fa4;  // src: GUESS (confidence: low)
    float m_fa8;  // src: GUESS (confidence: low)
    float m_fac;  // src: GUESS (confidence: low)
    float m_fb0;  // src: GUESS (confidence: low)
    float m_fb4;  // src: GUESS (confidence: low)
    LuaObject m_kFirst;  // src: GUESS (confidence: low)
    LuaObject m_kSecond;  // src: GUESS (confidence: low)
    void* m_pkData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMax;  // src: GUESS (confidence: low)
};

PoolObject_00b239b8::PoolObject_00b239b8()
    : m_k84(0.0f, 0.0f, 0.0f, 0.0f),
      m_k94(0.0f, 0.0f, 0.0f, 0.0f),
      m_fa4(0.0f),
      m_fa8(1.0f),
      m_fac(0.0f),
      m_fb0(0.0f),
      m_fb4(0.0f),
      m_pkData(0), m_uiSize(0), m_uiMax(0)
{
}
