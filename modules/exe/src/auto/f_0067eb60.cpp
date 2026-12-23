struct lua_State;
extern "C" int lua_type(lua_State* L, int iIndex);
extern "C" const char* lua_typename(lua_State* L, int iType);
extern "C" int lua_gettop(lua_State* L);
extern "C" void lua_pushstring(lua_State* L, const char* szText);
extern "C" int lua_tointeger(lua_State* L, int iIndex);
extern "C" const char* lua_tolstring(lua_State* L, int iIndex, unsigned int* puiLength);
// src: GUESS (confidence: low) [0x0086a120]
void LogError_0067eb60(const char* szFormat, ...);

// src: GUESS (confidence: low)
class Control_0067eb60 {
public:
    virtual void Unused0();
    virtual void Unused1();
    virtual void Unused2();
    virtual void Unused3();
    virtual void Unused4();
    virtual void Unused5();
    virtual void Unused6();
    virtual void Unused7();
    virtual void Unused8();
    virtual void Unused9();
    virtual void Unused10();
    virtual void Unused11();
    virtual void Unused12();
    virtual void Unused13();
    virtual void Unused14();
    virtual void Unused15();
    virtual void Unused16();
    virtual void Unused17();
    virtual void Unused18();
    virtual void Unused19();
    virtual void Unused20();
    virtual void Unused21();
    virtual void Unused22();
    virtual void Unused23();
    virtual void Unused24();
    virtual void Unused25();
    virtual void Unused26();
    virtual void Unused27();
    virtual void Unused28();
    virtual void Unused29();
    virtual void Unused30();
    virtual void Unused31();
    virtual void Push(lua_State* L);
};
// src: GUESS (confidence: low)
class Context_0067eb60 {
public:
    // src: GUESS (confidence: low) [0x0067e5d0]
    Control_0067eb60* Find(const char* szName, int iIndex);
};
// src: GUESS (confidence: low) [0x02c5941c]
extern Context_0067eb60* g_pkContext_0067eb60;
// src: GUESS (confidence: low) [0x0067eb60]
int Lua_Find_0067eb60(lua_State* L)
{
    int iIndex = lua_tointeger(L, 3);
    Control_0067eb60* pkControl = g_pkContext_0067eb60->Find(lua_tolstring(L, 2, 0), iIndex);
    if (pkControl)
    {
        pkControl->Push(L);
        return 1;
    }
    return 0;
}
