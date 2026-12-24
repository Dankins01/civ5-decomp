// c5d-cflags: -/EHsc -/GL
// Hands a value to one of a switch's controls, found by its name.
#include <string.h>

struct lua_State;
// src: GUESS (confidence: low)
class LuaObject
{
public:
    // src: GUESS (confidence: low) [0x0086b230]
    ~LuaObject();
    lua_State* m_pState;  // src: GUESS (confidence: low)
    int m_iRef;           // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Crc32_00830890
{
public:
    // src: GUESS (confidence: low) [0x0047e030]
    unsigned int Update(const unsigned char* data, unsigned int length, unsigned int crc) const;

    unsigned int m_table[256];
};
// src: GUESS (confidence: low) [0x00b48858]
extern Crc32_00830890 g_kCrc32_00b48858;

// src: GUESS (confidence: low)
class Control_0067bf80
{
public:
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual void V05();
    virtual void V06();
    virtual void V07();
    virtual void V08();
    virtual void V09();
    virtual void V0a();
    virtual void V0b();
    virtual void V0c();
    virtual void V0d();
    virtual void V0e();
    virtual void V0f();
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
    virtual void SetValue(const LuaObject& kValue, int iFlags);
};

// The controls by the checksum of their names.
// src: GUESS (confidence: low)
struct Position_0067bf80
{
    void* m_pNode;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Controls_0067bf80
{
public:
    // src: GUESS (confidence: low) [0x00669f00]
    Position_0067bf80 find(const unsigned int& uiKey);
    // src: GUESS (confidence: low) [0x00678d90]
    Control_0067bf80*& Get(const unsigned int& uiKey);
    int m_i00;
    void* m_pHead;  // src: GUESS (confidence: low)
    int m_i08;
};

// src: GUESS (confidence: low)
class ControlSwitch_0067c000
{
public:
    // src: GUESS (confidence: low) [0x0067bf80]
    void SetValue(const char* szName, LuaObject kValue);

    char m_ac000[0x594];
    Controls_0067bf80 m_kControls;  // +0x594, src: GUESS (confidence: low)
};

void ControlSwitch_0067c000::SetValue(const char* szName, LuaObject kValue)
{
    unsigned int uiKey = g_kCrc32_00b48858.Update((const unsigned char*)szName, szName ? (unsigned int)strlen(szName) : 0, 0xffffffff);
    if (m_kControls.find(uiKey).m_pNode != m_kControls.m_pHead)
        m_kControls.Get(uiKey)->SetValue(kValue, 0);
}
