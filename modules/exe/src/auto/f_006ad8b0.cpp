// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// A UI control locks or unlocks its mouse-over state (slot 0x88): the item it keeps at +0x94, when
// it has one, does the same, then the control itself (0x0069aaa0).

// src: GUESS (confidence: low)
class Control_0069b1b0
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
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    // src: GUESS (confidence: low)
    virtual void LockMouseOverV(bool bLock);

    // src: GUESS (confidence: low) [0x0069aaa0]
    void LockMouseOver(bool bLock);

    char m_pad04[0x84 - 0x04];
};

// src: GUESS (confidence: low)
class PoolObject_00b23560 : public Control_0069b1b0
{
public:
    // src: GUESS (confidence: low) [0x006ad8b0]
    void LockMouseOver(bool bLock);

    char m_pad84[0x94 - 0x84];
    // src: GUESS (confidence: low)
    Control_0069b1b0* m_pItem94; // +0x94
};

void PoolObject_00b23560::LockMouseOver(bool bLock)
{
    if (m_pItem94 != 0)
        m_pItem94->LockMouseOverV(bLock);
    Control_0069b1b0::LockMouseOver(bLock);
}
