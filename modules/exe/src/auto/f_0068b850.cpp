// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// A UI control's layout pass (slot 0x10): its attached item (+0xac) takes the control's size
// in both of its size records and is updated; then the layout runs as in f_0068b450.cpp.

// src: GUESS (confidence: low)
struct Point2_0069b1b0
{
    float x, y;
};

// src: GUESS (confidence: low)
class Control_0069b1b0
{
public:
    virtual void v00();
    // src: GUESS (confidence: low) [0x0069a930]
    void UpdateLayout();

    char m_pad04[0x30 - 0x04];
    // src: GUESS (confidence: low)
    Point2_0069b1b0 m_kSize; // +0x30
    // src: GUESS (confidence: low)
    Control_0069b1b0* m_pParent; // +0x38
    char m_pad3c[0x70 - 0x3c];
    // src: GUESS (confidence: low)
    Point2_0069b1b0 m_kOriginalOffset; // +0x70
    char m_pad78[0x84 - 0x78];
};

// src: GUESS (confidence: low)
struct Item_0068b850
{
    // src: GUESS (confidence: low)
    virtual void Update();

    char m_pad04[0x24 - 0x04];
    // src: GUESS (confidence: low)
    Point2_0069b1b0 m_kSize24; // +0x24
    // src: GUESS (confidence: low)
    Point2_0069b1b0 m_kSize2c; // +0x2c
};

// src: GUESS (confidence: low)
class Control_0068d3b0 : public Control_0069b1b0
{
public:
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual void V05();
    virtual void V06();
    virtual void V07();
    virtual void V08();
    virtual void V09();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V20();
    virtual void V21();
    virtual void V22();
    virtual void V23();
    virtual void V24();
    virtual void V25();
    virtual void V26();
    virtual void V27();
    virtual void V28();
    virtual void V29();
    virtual void V30();
    virtual void V31();
    virtual void V32();
    virtual void V33();
    virtual void V34();
    virtual void V35();
    virtual void V36();
    virtual void V37();
    virtual void V38();
    virtual void V39();
    virtual void V40();
    virtual void V41();
    virtual void V42();
    virtual void V43();
    virtual void V44();
    virtual void V45();
    virtual void V46();
    // src: GUESS (confidence: low)
    virtual void SetValue(float fValue);

    // src: GUESS (confidence: low) [0x0068b850]
    void UpdateLayout();

    char m_pad84[0x8c - 0x84];
    // src: GUESS (confidence: low)
    float m_f8c; // +0x8c
    char m_pad90[0x94 - 0x90];
    // src: GUESS (confidence: low)
    float m_f94; // +0x94
    char m_pad98[0xac - 0x98];
    // src: GUESS (confidence: low)
    Item_0068b850* m_pItem; // +0xac
};

void Control_0068d3b0::UpdateLayout()
{
    if (m_pItem != 0)
    {
        m_pItem->m_kSize24 = m_kSize;
        m_pItem->m_kSize2c = m_kSize;
        m_pItem->Update();
    }
    Control_0069b1b0::UpdateLayout();
    m_f94 = m_f8c;
    SetValue(0.0f);
}
