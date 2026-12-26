// c5d-cflags: -/EHsc -/GL
// Constructor of a pull-down control: its button, its slider and its list of entries.
// src: GUESS (confidence: low)
struct Pair_006b00b0
{
    Pair_006b00b0(float fX, float fY) : m_fX(fX), m_fY(fY) {}  // src: GUESS (confidence: low)

    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Quad_006b00b0
{
    // src: GUESS (confidence: low)
    Quad_006b00b0(float fX, float fY, float fZ, float fW) : m_fX(fX), m_fY(fY), m_fZ(fZ), m_fW(fW) {}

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
struct Range_006b00b0
{
    Range_006b00b0() : m_pkData(0), m_uiSize(0) {}  // src: GUESS (confidence: low)

    void* m_pkData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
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
class PoolObject_00b22fa0
{
public:
    // src: GUESS (confidence: low) [0x006a5770]
    PoolObject_00b22fa0();

    int m_ai00[159];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class PoolObject_00b239b8
{
public:
    // src: GUESS (confidence: low) [0x006b20d0]
    PoolObject_00b239b8();

    int m_ai00[53];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class StackControl_006b6a30
{
public:
    // src: GUESS (confidence: low) [0x006b6a30]
    StackControl_006b6a30();

    int m_ai00[40];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Numbers_00687450
{
    Numbers_00687450() { Init(); }
    // src: GUESS (confidence: low) [0x006769e0]
    void Init();

    int m_ai00[3];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class PoolObject_00b23560 : public PoolObject_00b22b20
{
public:
    // src: GUESS (confidence: low) [0x006b00b0]
    PoolObject_00b23560();
    // src: GUESS (confidence: low)
    virtual ~PoolObject_00b23560();

    LuaObject m_kLua;  // src: GUESS (confidence: low)
    Range_006b00b0 m_kRange;  // src: GUESS (confidence: low)
    unsigned int m_uiMax;  // src: GUESS (confidence: low)
    PoolObject_00b22fa0 m_kButton;  // src: GUESS (confidence: low)
    PoolObject_00b239b8 m_kSlider;  // src: GUESS (confidence: low)
    StackControl_006b6a30 m_kStack;  // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
    int m_i48c;  // src: GUESS (confidence: low)
    float m_f490;  // src: GUESS (confidence: low)
    int m_i494;  // src: GUESS (confidence: low)
    int m_i498;  // src: GUESS (confidence: low)
    Pair_006b00b0 m_k49c;  // src: GUESS (confidence: low)
    Pair_006b00b0 m_k4a4;  // src: GUESS (confidence: low)
    Pair_006b00b0 m_k4ac;  // src: GUESS (confidence: low)
    Numbers_00687450 m_kEntries;  // src: GUESS (confidence: low)
};

PoolObject_00b23560::PoolObject_00b23560()
    : m_uiMax(0), m_iHeight(100), m_f490(0.0f), m_k49c(1.0f, 0.0f),
      m_k4a4(0.0f, 0.0f),
      m_k4ac(0.0f, 0.0f)
{
}
