// c5d-cflags: -/GL +/GS-
// Sets up an interface control that a script can listen to.
#include <string.h>
// src: GUESS (confidence: low)
class LuaObject
{
public:
    // src: GUESS (confidence: low) [0x0086ac60]
    LuaObject();

    // src: GUESS (confidence: low)
    void* m_L;
    // src: GUESS (confidence: low)
    int m_iRef;
};
// src: GUESS (confidence: low)
class PoolObject_00b22b20
{
public:
    // src: GUESS (confidence: low) [0x00699990]
    PoolObject_00b22b20();
    // src: GUESS (confidence: low)
    virtual void Update();

    // src: GUESS (confidence: low)
    char m_ac04[0x3c];
    // src: GUESS (confidence: low)
    unsigned int m_uiFlags;
    // src: GUESS (confidence: low)
    char m_ac44[0x40];
};
// src: GUESS (confidence: low)
struct Handler_006947d0
{
    // src: GUESS (confidence: low)
    Handler_006947d0() : m_pfn(0), m_pData(0) {}
    // src: GUESS (confidence: low)
    void* m_pfn;
    // src: GUESS (confidence: low)
    void* m_pData;
};
// src: GUESS (confidence: low)
struct Vec2_006947d0
{
    Vec2_006947d0() : x(0.0f), y(0.0f) {}
    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
};
// src: GUESS (confidence: low)
class Base_00691de0 : public PoolObject_00b22b20
{
public:
    // src: GUESS (confidence: low) [0x006947d0]
    Base_00691de0();
    // src: GUESS (confidence: low)
    virtual void Update();

    // src: GUESS (confidence: low)
    LuaObject m_akScripts[7];
    // src: GUESS (confidence: low)
    Handler_006947d0 m_akHandlers[7];
    // src: GUESS (confidence: low)
    int m_iF4;
    // src: GUESS (confidence: low)
    int m_iF8;
    // src: GUESS (confidence: low)
    Vec2_006947d0 m_kFc;
    // src: GUESS (confidence: low)
    int m_i104;
};

// src: GUESS (confidence: low) [0x006947d0]
Base_00691de0::Base_00691de0()
    : m_iF4(0), m_iF8(0), m_i104(0)
{
    memset(m_akHandlers, 0, sizeof(m_akHandlers));
    m_uiFlags |= 0x8000;
}
