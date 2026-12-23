// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// A UI control loads itself from its layout file (slot 0x44): the shared "Style" attribute
// (0x0069b350), then its embedded part (+0x108) loads from the same element and takes the offset
// kept at 0x05de5d70 (ControlBase::SetOffset, 0x00699f50), then what its base class loads (0x00694010).

// An element of the layout file.
// src: GUESS (confidence: low)
struct XmlNode_004e2b70;

// A 2D point passed by value.
// src: GUESS (confidence: medium)
struct Vector2
{
    Vector2(float x_, float y_) : x(x_), y(y_) {}
    Vector2(const Vector2& o) : x(o.x), y(o.y) {}
    float x, y;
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
    // src: GUESS (confidence: low)
    virtual void LoadV(XmlNode_004e2b70* pNode, int iContext);

    // src: EXE [0x00699f50]
    void SetOffset(Vector2 kOffset);
};

// src: GUESS (confidence: low)
class Control_0069b1b0 : public ControlBase
{
public:
    // src: GUESS (confidence: low) [0x0069b350]
    void LoadStyle(XmlNode_004e2b70* pNode, int iContext);

    char m_pad04[0x84 - 0x04];
};

// src: GUESS (confidence: low) [0x05de5d70]
extern Vector2 g_kPoint_05de5d70;

// src: GUESS (confidence: low)
class Base_006950c0 : public Control_0069b1b0
{
public:
    // src: GUESS (confidence: low) [0x00694010]
    void Load(XmlNode_004e2b70* pNode, int iContext);
};

// src: GUESS (confidence: low)
class PoolObject_00b22848 : public Base_006950c0
{
public:
    // src: GUESS (confidence: low) [0x00697190]
    void Load(XmlNode_004e2b70* pNode, int iContext);

    char m_pad84[0x108 - 0x84];
    // src: GUESS (confidence: low)
    Control_0069b1b0 m_kPart108; // +0x108
};

void PoolObject_00b22848::Load(XmlNode_004e2b70* pNode, int iContext)
{
    LoadStyle(pNode, iContext);
    m_kPart108.LoadV(pNode, iContext);
    m_kPart108.SetOffset(g_kPoint_05de5d70);
    Base_006950c0::Load(pNode, iContext);
}
