struct lua_State;
extern "C" const char* lua_tolstring(lua_State* L, int iIndex, unsigned int* puiLength);

// src: GUESS (confidence: low)
class Control_00680240 {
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
    virtual void PushInstance(lua_State* L);
};
// src: GUESS (confidence: low)
class Manager_00680240 {
public:
    // src: GUESS (confidence: low) [0x0067fcb0]
    Control_00680240* Find(const char* szName);
};
// src: GUESS (confidence: low) [0x02c5941c]
extern Manager_00680240* g_pkManager_00680240;

// src: GUESS (confidence: low) [0x00680240]
int Lua_Find_00680240(lua_State* L)
{
    Control_00680240* pkControl = g_pkManager_00680240->Find(lua_tolstring(L, 2, 0));
    if (pkControl)
    {
        pkControl->PushInstance(L);
        return 1;
    }
    return 0;
}
