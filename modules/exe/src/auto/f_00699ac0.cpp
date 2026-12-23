// c5d-cflags: -/GL
// ControlBase::ReprocessAnchoring: a UI control runs its two layout slots (0x4c, then 0x94) and
// then does the same for every child, depth first.
class ControlBase;

// src: GUESS (confidence: low)
struct ControlList_0069b1b0
{
    void* m_pVtbl;
    // src: GUESS (confidence: low)
    ControlBase** m_ppData; // +0x04
    // src: GUESS (confidence: low)
    unsigned int m_uiCount; // +0x08

    ControlBase** Begin() const { return m_ppData; }
    ControlBase** End() const { return m_ppData + m_uiCount; }
};

// The UI control base class, under the name the Lua bindings give it.
// src: EXE
class ControlBase
{
public:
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
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v1a();
    virtual void v1b();
    virtual void v1c();
    virtual void v1d();
    virtual void v1e();
    virtual void v1f();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();

    // src: EXE [0x00699ac0]
    void ReprocessAnchoring();

    char m_pad04[0x78 - 0x04];
    // src: GUESS (confidence: low)
    ControlList_0069b1b0* m_pChildren; // +0x78
};

void ControlBase::ReprocessAnchoring()
{
    v13();
    v25();
    if (m_pChildren != 0)
    {
        ControlBase** ppEnd = m_pChildren->End();
        for (ControlBase** pp = m_pChildren->Begin(); pp != ppEnd; ++pp)
            (*pp)->ReprocessAnchoring();
    }
}
