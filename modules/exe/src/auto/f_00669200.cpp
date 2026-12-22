// c5d-cflags: -/EHsc
// Tells whether any of a list's entries refers to an object that is active.

// src: GUESS (confidence: low)
class IObject_00669200
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall V00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    virtual void __stdcall V02();
    virtual void __stdcall V03();
    virtual void __stdcall V04();
    virtual void __stdcall V05();
    virtual void __stdcall V06();
    virtual void __stdcall V07();
    virtual void __stdcall V08();
    virtual void __stdcall V09();
    virtual void __stdcall V10();
    virtual void __stdcall V11();
    virtual void __stdcall V12();
    virtual void __stdcall V13();
    virtual void __stdcall V14();
    virtual void __stdcall V15();
    virtual void __stdcall V16();
    virtual void __stdcall V17();
    virtual void __stdcall V18();
    virtual void __stdcall V19();
    virtual void __stdcall V20();
    virtual void __stdcall V21();
    virtual void __stdcall V22();
    virtual void __stdcall V23();
    virtual void __stdcall V24();
    virtual void __stdcall V25();
    virtual void __stdcall V26();
    virtual void __stdcall V27();
    virtual void __stdcall V28();
    virtual void __stdcall V29();
    virtual void __stdcall V30();
    virtual void __stdcall V31();
    virtual void __stdcall V32();
    virtual void __stdcall V33();
    virtual void __stdcall V34();
    virtual void __stdcall V35();
    virtual void __stdcall V36();
    virtual void __stdcall V37();
    virtual void __stdcall V38();
    virtual void __stdcall V39();
    virtual void __stdcall V40();
    virtual void __stdcall V41();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsActive();
};

// A counted reference to an object.
// src: GUESS (confidence: low)
class ObjectRef_00669200
{
public:
    // src: GUESS (confidence: low)
    ObjectRef_00669200(IObject_00669200* p) : m_p(p) {}
    // src: GUESS (confidence: low)
    ~ObjectRef_00669200() { if (m_p) m_p->Release(); }
    // src: GUESS (confidence: low)
    IObject_00669200* Detach() { IObject_00669200* p = m_p; m_p = 0; return p; }
    IObject_00669200* m_p;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Entry_00669200
{
    int m_iA;  // src: GUESS (confidence: low)
    int m_iB;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x006c8540]
ObjectRef_00669200 FindObject_006c8540(const Entry_00669200& kEntry);

// src: GUESS (confidence: low)
class List_00669200
{
public:
    // src: GUESS (confidence: low) [0x00669200]
    bool HasActive();
    char m_pad00[0xa8];
    Entry_00669200* m_pBegin;  // +0xa8, src: GUESS (confidence: low)
    Entry_00669200* m_pEnd;    // +0xac, src: GUESS (confidence: low)
};

bool List_00669200::HasActive()
{
    for (Entry_00669200* p = m_pBegin; p != m_pEnd; ++p)
    {
        ObjectRef_00669200 kObject(FindObject_006c8540(*p).Detach());
        if (kObject.m_p && kObject.m_p->IsActive())
            return true;
    }
    return false;
}
