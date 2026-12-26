// c5d-cflags: -/EHsc -/GL
// Shows the tip of the control under the mouse, or hides the tip, and keeps it beside the mouse.
// src: GUESS (confidence: low)
struct Vector2
{
    Vector2(const Vector2& kOther) : x(kOther.x), y(kOther.y) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class ControlBase
{
public:
    // src: GUESS (confidence: low) [0x00699f50]
    void SetOffset(Vector2 vOffset);
};
// src: GUESS (confidence: low)
class Control_0069a090
{
public:
    // src: GUESS (confidence: low) [0x0069a090]
    void ShowTip();
};
// src: GUESS (confidence: low)
class Control_0067c060
{
public:
    virtual void Func000();
    virtual void Func004();
    virtual void Func008();
    virtual void Func00c();
    virtual void Func010();
    virtual void Func014();
    virtual void Func018();
    virtual void Func01c();
    virtual void Func020();
    virtual void Func024();
    virtual void Func028();
    virtual void Func02c();
    virtual void Func030();
    virtual void Func034();
    virtual void Func038();
    virtual void Func03c();
    virtual void Func040();
    virtual void Func044();
    virtual void Func048();
    virtual void Func04c();
    virtual void SetHidden(bool bHidden);
    virtual void Arrange();
};
// src: GUESS (confidence: low)
class UIManager_004d3970
{
public:
    __forceinline Vector2 GetMouse() const { return m_vMouse; }
    char m_ac000[0x654];  // src: GUESS (confidence: low)
    Vector2 m_vMouse;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c5941c]
extern UIManager_004d3970* g_pUI_004d3970;
// src: GUESS (confidence: low)
class ToolTips_0067c060
{
public:
    // src: GUESS (confidence: low) [0x0067c520]
    void Update();
    // src: GUESS (confidence: low) [0x0067c060]
    void Place();
    char m_ac000[0x5a0];  // src: GUESS (confidence: low)
    Control_0069a090* m_pkCurrent;  // src: GUESS (confidence: low)
    Control_0069a090* m_pkShown;  // src: GUESS (confidence: low)
    Control_0067c060* m_pkParent;  // src: GUESS (confidence: low)
    char m_ac5ac[0x10];  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
};

void ToolTips_0067c060::Update()
{
    if (m_uiFlags & 2)
    {
        if (m_pkCurrent != m_pkShown)
        {
            m_pkShown = m_pkCurrent;
            if (m_pkShown)
            {
                m_uiFlags |= 1;
                m_pkShown->ShowTip();
                m_pkParent->SetHidden(false);
                m_pkParent->Arrange();
            }
            else
            {
                m_pkParent->SetHidden(true);
                m_uiFlags &= ~1;
            }
        }
        m_pkCurrent = 0;
        if (m_uiFlags & 1)
        {
            ((ControlBase*)m_pkParent)->SetOffset(g_pUI_004d3970->GetMouse());
            Place();
        }
    }
}
