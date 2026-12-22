// The PoolObject_00b22b20 constructor: the base part, ten zeroed numbers, a scale of 1, an empty
// Lua reference, and a part that points back at the field at +0x40.
// c5d-cflags: -/GL -/EHsc -/arch:SSE2 +/arch:SSE

// src: LIB
struct lua_State;

// A value kept in the Lua registry.
// src: GUESS (confidence: medium)
class LuaObject {
public:
    LuaObject();  // src: GUESS (confidence: medium) [0x0086ac60]
    ~LuaObject();  // src: GUESS (confidence: medium) [0x0086b230]

    lua_State* m_L;  // src: GUESS (confidence: medium)
    int m_ref;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Class_004c2cc0 {
public:
    Class_004c2cc0();  // src: GUESS (confidence: high) [0x004c2cc0]
    virtual void v00();  // src: GUESS (confidence: low)

    int m_f4;  // src: GUESS (confidence: low)
    int m_f8;  // src: GUESS (confidence: low)
    int m_fc;  // src: GUESS (confidence: low)
};

// A part of the object that points back at one of its fields.
// src: GUESS (confidence: low)
class Part_0069b1b0 : public Class_004c2cc0 {
public:
    explicit Part_0069b1b0(int* pOwnerField) : m_pOwnerField(pOwnerField) {}  // src: GUESS (confidence: low)
    virtual void v00();  // src: GUESS (confidence: low)

    int* m_pOwnerField;  // src: GUESS (confidence: low)
};

// Ten numbers that start at 0.
// src: GUESS (confidence: low)
struct Numbers_00699990 {
    Numbers_00699990()  // src: GUESS (confidence: low)
        : m_f00(0.0f), m_f04(0.0f), m_f08(0.0f), m_f0c(0.0f), m_f10(0.0f), m_f14(0.0f), m_f18(0.0f), m_f1c(0.0f), m_f20(0.0f), m_f24(0.0f) {}

    float m_f00;  // src: GUESS (confidence: low)
    float m_f04;  // src: GUESS (confidence: low)
    float m_f08;  // src: GUESS (confidence: low)
    float m_f0c;  // src: GUESS (confidence: low)
    float m_f10;  // src: GUESS (confidence: low)
    float m_f14;  // src: GUESS (confidence: low)
    float m_f18;  // src: GUESS (confidence: low)
    float m_f1c;  // src: GUESS (confidence: low)
    float m_f20;  // src: GUESS (confidence: low)
    float m_f24;  // src: GUESS (confidence: low)
};

// Two numbers that start at 0.
// src: GUESS (confidence: low)
struct Point_00699990 {
    Point_00699990() : m_fX(0.0f), m_fY(0.0f) {}  // src: GUESS (confidence: low)

    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class PoolObject_00b22b20 : public Class_004c2cc0 {
public:
    PoolObject_00b22b20();  // src: GUESS (confidence: low) [0x00699990]
    virtual void v00();  // src: GUESS (confidence: low)

    Numbers_00699990 m_kNumbers;  // src: GUESS (confidence: low)
    int m_i38;  // src: GUESS (confidence: low)
    int m_i3c;  // src: GUESS (confidence: low)
    int m_i40;  // src: GUESS (confidence: low)
    float m_fAlpha;  // src: GUESS (confidence: low)
    int m_i48;  // src: GUESS (confidence: low)
    LuaObject m_kLua;  // src: GUESS (confidence: low)
    int m_i54;  // src: GUESS (confidence: low)
    int m_i58;  // src: GUESS (confidence: low)
    Part_0069b1b0 m_kPart;  // src: GUESS (confidence: low)
    Point_00699990 m_kPoint;  // src: GUESS (confidence: low)
    int m_i78;  // src: GUESS (confidence: low)
    int m_i7c;  // src: GUESS (confidence: low)
    int m_i80;  // src: GUESS (confidence: low)
};

PoolObject_00b22b20::PoolObject_00b22b20()
    : m_i38(0), m_i3c(0), m_i40(0), m_fAlpha(1.0f), m_i48(0), m_i54(0), m_i58(0),
      m_kPart(&m_i40), m_i78(0), m_i7c(0), m_i80(0)
{
}
