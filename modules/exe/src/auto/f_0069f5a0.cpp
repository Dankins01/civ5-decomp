// c5d-cflags: -/EHsc -/GL
// Destroys a scripted control: takes it out of everything that knows it, detaches its children and frees what it owns.

class Control_0069f5a0;
// src: GUESS (confidence: low)
class Listed_0069f5a0
{
public:
    // src: GUESS (confidence: low)
    virtual void Destroy();
    // src: GUESS (confidence: low) [0x0077dde0]
    ~Listed_0069f5a0();
    int m_ai04[3];
};
// src: GUESS (confidence: low)
class LuaReference_0069f5a0
{
public:
    // src: GUESS (confidence: low) [0x0086b230]
    ~LuaReference_0069f5a0();
    int m_ai00[2];
};
// src: GUESS (confidence: low)
class Owned_0069f5a0
{
public:
    // src: GUESS (confidence: low)
    virtual void Destroy();
    // src: GUESS (confidence: low)
    virtual void Release();
};
// src: GUESS (confidence: low)
class Children_0069f5a0
{
public:
    // src: GUESS (confidence: low)
    virtual void Destroy();
    // src: GUESS (confidence: low)
    Control_0069f5a0** begin() { return m_ppData; }
    // src: GUESS (confidence: low)
    Control_0069f5a0** end() { return m_ppData + m_uiSize; }
    // src: GUESS (confidence: low)
    void clear() { m_uiSize = 0; }

    Control_0069f5a0** m_ppData;
    unsigned int m_uiSize;  // +0x08
};
// src: GUESS (confidence: low)
class Pointers_0069f5a0
{
public:
    // src: GUESS (confidence: low) [0x0067b2f0]
    void Clear(void* p);
};
// src: GUESS (confidence: low)
class Manager_0069f5a0
{
public:
    // src: GUESS (confidence: low) [0x00683ab0]
    void PopModal(Control_0069f5a0* pControl);
    char m_ac00[0x28];
    Pointers_0069f5a0 m_kPointers;  // +0x28
};
// src: GUESS (confidence: low) [0x02c5941c]
extern Manager_0069f5a0* g_pManager_0069f5a0;
// An object and the function to call with it.
// src: GUESS (confidence: low)
struct Delegate_0069f5a0
{
    // src: GUESS (confidence: low)
    Delegate_0069f5a0(Control_0069f5a0* pObject, void (*pfnCall)())
    {
        m_pfnCall = pfnCall;
        m_pObject = pObject;
    }
    int m_i00;
    Control_0069f5a0* m_pObject;
    void (*m_pfnCall)();
};
// src: GUESS (confidence: low) [0x00699a40]
void OnSized_0069f5a0();
// src: GUESS (confidence: low) [0x0049a510]
void Unregister_0069f5a0(const Delegate_0069f5a0& kDelegate);

// src: GUESS (confidence: low)
class Control_0069f5a0 : public Listed_0069f5a0
{
public:
    // src: GUESS (confidence: low)
    virtual void Destroy();
    // src: GUESS (confidence: low)
    virtual void V01();
    // src: GUESS (confidence: low)
    virtual void V02();
    // src: GUESS (confidence: low)
    virtual void V03();
    // src: GUESS (confidence: low)
    virtual void V04();
    // src: GUESS (confidence: low)
    virtual void V05();
    // src: GUESS (confidence: low)
    virtual void V06();
    // src: GUESS (confidence: low)
    virtual void V07();
    // src: GUESS (confidence: low)
    virtual void V08();
    // src: GUESS (confidence: low)
    virtual void V09();
    // src: GUESS (confidence: low)
    virtual void V10();
    // src: GUESS (confidence: low)
    virtual void V11();
    // src: GUESS (confidence: low)
    virtual void V12();
    // src: GUESS (confidence: low)
    virtual void V13();
    // src: GUESS (confidence: low)
    virtual void V14();
    // src: GUESS (confidence: low)
    virtual void V15();
    // src: GUESS (confidence: low)
    virtual void V16();
    // src: GUESS (confidence: low)
    virtual void V17();
    // src: GUESS (confidence: low)
    virtual void V18();
    // src: GUESS (confidence: low)
    virtual void V19();
    // src: GUESS (confidence: low)
    virtual void V20();
    // src: GUESS (confidence: low)
    virtual void V21();
    // src: GUESS (confidence: low)
    virtual void V22();
    // src: GUESS (confidence: low)
    virtual void V23();
    // src: GUESS (confidence: low)
    virtual void V24();
    // src: GUESS (confidence: low)
    virtual void V25();
    // src: GUESS (confidence: low)
    virtual void V26();
    // src: GUESS (confidence: low)
    virtual void V27();
    // src: GUESS (confidence: low)
    virtual void V28();
    // src: GUESS (confidence: low)
    virtual void V29();
    // src: GUESS (confidence: low)
    virtual void V30();
    // src: GUESS (confidence: low)
    virtual void V31();
    // src: GUESS (confidence: low)
    virtual void V32();
    // src: GUESS (confidence: low)
    virtual void Detach();
    // src: GUESS (confidence: low) [0x0069f5a0]
    ~Control_0069f5a0();

    char m_ac10[0x30];
    unsigned int m_uiFlags;    // +0x40
    char m_ac44[8];
    LuaReference_0069f5a0 m_kLua;       // +0x4c
    Owned_0069f5a0* m_pFirst;           // +0x54
    Owned_0069f5a0* m_pLast;            // +0x58
    Listed_0069f5a0 m_kPart;            // +0x5c
    char m_ac6c[0xc];
    Children_0069f5a0* m_pChildren;     // +0x78
    Owned_0069f5a0* m_p7c;
    Owned_0069f5a0* m_p80;
};

Control_0069f5a0::~Control_0069f5a0()
{
    if ((m_uiFlags & 0x80000) && g_pManager_0069f5a0)
        g_pManager_0069f5a0->PopModal(this);
    if (m_pFirst)
        m_pFirst->Release();
    if (g_pManager_0069f5a0)
        g_pManager_0069f5a0->m_kPointers.Clear(this);
    if (m_uiFlags & 0x300000)
        Unregister_0069f5a0(Delegate_0069f5a0(this, OnSized_0069f5a0));
    m_uiFlags = 0;
    if (m_pChildren)
    {
        Control_0069f5a0** ppEnd = m_pChildren->end();
        for (Control_0069f5a0** ppChild = m_pChildren->begin(); ppChild != ppEnd; ++ppChild)
        {
            if ((*ppChild)->m_uiFlags & 8)
                (*ppChild)->Detach();
        }
        m_pChildren->clear();
        m_pChildren->Destroy();
    }
    if (m_p7c)
        m_p7c->Destroy();
    if (m_p80)
        m_p80->Destroy();
    if (m_pLast)
        m_pLast->Release();
}
