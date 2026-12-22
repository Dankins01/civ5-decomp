// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// A UI control clears its mouse-over state (slot 0x90): its value slot (0xc4) is set to 3 while
// mouse-over is locked (flag 0x20000) and to 0 otherwise, its state becomes 6 (0x00694880), and
// the base clears the mouse-over flags (0x0069ab10).

// src: GUESS (confidence: low)
class Control_0069b1b0
{
public:
    virtual void v00();

    // src: GUESS (confidence: low) [0x0069ab10]
    void ClearMouseOver();

    char m_pad04[0x40 - 0x04];
    // src: GUESS (confidence: low)
    unsigned int m_uiFlags; // +0x40
    char m_pad44[0x84 - 0x44];
};

// src: GUESS (confidence: low)
class Base_006950c0 : public Control_0069b1b0
{
public:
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
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    // src: GUESS (confidence: low)
    virtual void SetValue(int iValue);

    // src: GUESS (confidence: low) [0x00694d80]
    void ClearMouseOver();
    // src: GUESS (confidence: low) [0x00694880]
    void SetState(int iState);
};

void Base_006950c0::ClearMouseOver()
{
    if ((m_uiFlags & 0x20000) != 0)
    {
        SetValue(3);
        SetState(6);
    }
    else
    {
        SetValue(0);
        SetState(6);
    }
    Control_0069b1b0::ClearMouseOver();
}
