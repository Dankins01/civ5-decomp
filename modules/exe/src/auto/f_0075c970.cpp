// c5d-cflags: -/EHsc
// src: GUESS (confidence: low)
struct Unknown_0075c970
{
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
};

// src: GUESS (confidence: low)
struct ScriptSystem_0075c970 : Unknown_0075c970
{
    virtual void __stdcall s00();
    virtual void __stdcall s01();
    virtual void __stdcall s02();
    virtual void __stdcall s03();
    virtual void __stdcall s04();
    // src: GUESS (confidence: low)
    virtual void __stdcall Push(void* L, Unknown_0075c970* pObject);
};

// src: GUESS (confidence: low)
struct Game_0075c970 : Unknown_0075c970
{
    virtual void __stdcall g00();
    virtual void __stdcall g01();
    virtual void __stdcall g02();
    virtual void __stdcall g03();
    virtual void __stdcall g04();
    virtual void __stdcall g05();
    virtual void __stdcall g06();
    virtual void __stdcall g07();
    virtual void __stdcall g08();
    virtual void __stdcall g09();
    virtual void __stdcall g0a();
    virtual void __stdcall g0b();
    virtual void __stdcall g0c();
    virtual void __stdcall g0d();
    virtual void __stdcall g0e();
    virtual void __stdcall g0f();
    virtual void __stdcall g10();
    virtual void __stdcall g11();
    virtual void __stdcall g12();
    virtual void __stdcall g13();
    virtual void __stdcall g14();
    virtual void __stdcall g15();
    virtual void __stdcall g16();
    virtual void __stdcall g17();
    virtual void __stdcall g18();
    virtual void __stdcall g19();
    virtual void __stdcall g1a();
    virtual void __stdcall g1b();
    virtual void __stdcall g1c();
    virtual void __stdcall g1d();
    virtual void __stdcall g1e();
    virtual void __stdcall g1f();
    virtual void __stdcall g20();
    virtual void __stdcall g21();
    virtual void __stdcall g22();
    virtual void __stdcall g23();
    virtual void __stdcall g24();
    virtual void __stdcall g25();
    virtual void __stdcall g26();
    virtual void __stdcall g27();
    virtual void __stdcall g28();
    virtual void __stdcall g29();
    virtual void __stdcall g2a();
    virtual void __stdcall g2b();
    virtual void __stdcall g2c();
    virtual void __stdcall g2d();
    virtual void __stdcall g2e();
    virtual void __stdcall g2f();
    virtual void __stdcall g30();
    virtual void __stdcall g31();
    virtual void __stdcall g32();
    virtual void __stdcall g33();
    virtual void __stdcall g34();
    virtual void __stdcall g35();
    virtual void __stdcall g36();
    virtual void __stdcall g37();
    virtual void __stdcall g38();
    virtual void __stdcall g39();
    virtual void __stdcall g3a();
    virtual void __stdcall g3b();
    virtual void __stdcall g3c();
    virtual void __stdcall g3d();
    virtual void __stdcall g3e();
    virtual void __stdcall g3f();
    virtual void __stdcall g40();
    virtual void __stdcall g41();
    virtual void __stdcall g42();
    virtual void __stdcall g43();
    virtual void __stdcall g44();
    virtual void __stdcall g45();
    virtual void __stdcall g46();
    virtual void __stdcall g47();
    virtual void __stdcall g48();
    virtual void __stdcall g49();
    virtual void __stdcall g4a();
    virtual void __stdcall g4b();
    virtual void __stdcall g4c();
    virtual void __stdcall g4d();
    virtual void __stdcall g4e();
    virtual void __stdcall g4f();
    virtual void __stdcall g50();
    virtual void __stdcall g51();
    virtual void __stdcall g52();
    virtual void __stdcall g53();
    virtual void __stdcall g54();
    virtual void __stdcall g55();
    virtual void __stdcall g56();
    virtual void __stdcall g57();
    virtual void __stdcall g58();
    virtual void __stdcall g59();
    virtual void __stdcall g5a();
    virtual void __stdcall g5b();
    virtual void __stdcall g5c();
    // src: GUESS (confidence: low)
    virtual ScriptSystem_0075c970* __stdcall GetScriptSystem();
};

// src: GUESS (confidence: low)
struct Factory_0075c970 : Unknown_0075c970
{
    virtual void __stdcall f00();
    virtual void __stdcall f01();
    virtual void __stdcall f02();
    virtual void __stdcall f03();
    virtual void __stdcall f04();
    virtual void __stdcall f05();
    virtual void __stdcall f06();
    virtual void __stdcall f07();
    virtual void __stdcall f08();
    virtual void __stdcall f09();
    virtual void __stdcall f0a();
    virtual void __stdcall f0b();
    // src: GUESS (confidence: low)
    virtual Unknown_0075c970* __stdcall Wrap(void* pItem);
};

// src: GUESS (confidence: low)
struct Manager_0075c970
{
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0a();
    virtual void v0b();
    virtual void v0c();
    virtual void v0d();
    virtual void v0e();
    virtual void v0f();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    // src: GUESS (confidence: low)
    virtual void* GetCurrent();
};

// Owns a reference; the plain one allows for null.
// src: GUESS (confidence: low)
template <class T>
struct Handle_0075c970
{
    Handle_0075c970(T* p) : m_p(p) {}
    Handle_0075c970(const Handle_0075c970& kOther);
    ~Handle_0075c970()
    {
        if (m_p)
            m_p->Release();
    }
    T* operator->() const { return m_p; }
    operator T*() const { return m_p; }
    T* m_p;
};

// src: GUESS (confidence: low)
template <class T>
struct Ref_0075c970
{
    Ref_0075c970(T* p) : m_p(p) {}
    Ref_0075c970(const Ref_0075c970& kOther);
    ~Ref_0075c970() { m_p->Release(); }
    T* operator->() const { return m_p; }
    operator T*() const { return m_p; }
    T* m_p;
};

// src: GUESS (confidence: low) [0x006c7ea0]
Handle_0075c970<Game_0075c970> GetGame_0075c970();
// src: GUESS (confidence: low) [0x006c7f60]
Handle_0075c970<Factory_0075c970> GetFactory_0075c970();

// src: GUESS (confidence: low)
struct Engine_0075c970
{
    unsigned char m_pad00[0xd0];
    Manager_0075c970* m_pManager;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern Engine_0075c970* g_pEngine_0075c970;

// Lua: pushes the engine manager's current object, wrapped for scripts.
// src: GUESS (confidence: low) [0x0075c970]
int l_GetCurrent_0075c970(void* L)
{
    Ref_0075c970<ScriptSystem_0075c970> pScripts(GetGame_0075c970()->GetScriptSystem());
    void* pItem = g_pEngine_0075c970->m_pManager->GetCurrent();
    Handle_0075c970<Unknown_0075c970> pWrapped(GetFactory_0075c970()->Wrap(pItem));
    pScripts->Push(L, pWrapped);
    return 1;
}
