// The Control_0068bea0 constructor: the PoolObject_00b22b20 part (f_00699990.cpp), then its
// numbers (a scale of 1 and a 2 among zeros), a flag set to 1, a zeroed field and an empty Lua
// reference.

// src: LIB
struct lua_State;

// A value kept in the Lua registry.
// src: GUESS (confidence: medium)
class LuaObject {
public:
    LuaObject();  // src: GUESS (confidence: medium) [0x0086ac60]

    lua_State* m_L;  // src: GUESS (confidence: medium)
    int m_ref;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Class_004c2cc0
{
public:
    virtual void v00();  // src: GUESS (confidence: low)

    int m_f4;  // src: GUESS (confidence: low)
    int m_f8;  // src: GUESS (confidence: low)
    int m_fc;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class PoolObject_00b22b20 : public Class_004c2cc0
{
public:
    PoolObject_00b22b20();  // src: GUESS (confidence: low) [0x00699990]

    char m_ac10[0x74];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Control_0068bea0 : public PoolObject_00b22b20
{
public:
    Control_0068bea0();  // src: GUESS (confidence: low) [0x0068bea0]
    virtual void v00();  // src: GUESS (confidence: low)

    float m_f84;  // src: GUESS (confidence: low)
    float m_f88;  // src: GUESS (confidence: low)
    float m_f8c;  // src: GUESS (confidence: low)
    float m_f90;  // src: GUESS (confidence: low)
    float m_f94;  // src: GUESS (confidence: low)
    float m_f98;  // src: GUESS (confidence: low)
    int m_i9c;  // src: GUESS (confidence: low)
    int m_ia0;  // src: GUESS (confidence: low)
    LuaObject m_kLua;  // src: GUESS (confidence: low)
};

Control_0068bea0::Control_0068bea0()
    : m_f84(0.0f), m_f88(1.0f), m_f8c(0.0f), m_f90(0.0f), m_f94(0.0f), m_f98(2.0f), m_i9c(1), m_ia0(0)
{
}
