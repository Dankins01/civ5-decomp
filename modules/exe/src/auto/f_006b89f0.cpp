// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// A UI control's layout pass (slot 0x10): its embedded part (+0x108) lays itself out and the
// control takes the size it keeps at +0x138, then the layout runs as in f_00693c40.cpp.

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
    char m_pad38[0x84 - 0x38];
};

// src: GUESS (confidence: low)
struct Part_0069b1b0
{
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    // src: GUESS (confidence: low)
    virtual void Layout();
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

    // src: GUESS (confidence: low) [0x00693c40]
    void UpdateLayout();

    char m_pad84[0x104 - 0x84];
    // src: GUESS (confidence: low)
    int m_iValue; // +0x104
};

// src: GUESS (confidence: low)
class PoolObject_00b23e28 : public Base_006950c0
{
public:
    // src: GUESS (confidence: low) [0x006b89f0]
    void UpdateLayout();

    // src: GUESS (confidence: low)
    Part_0069b1b0 m_kPart108; // +0x108
    char m_pad10c[0x138 - 0x10c];
    // src: GUESS (confidence: low)
    Point2_0069b1b0 m_kSize138; // +0x138
};

void PoolObject_00b23e28::UpdateLayout()
{
    m_kPart108.Layout();
    m_kSize = m_kSize138;
    Base_006950c0::UpdateLayout();
}
