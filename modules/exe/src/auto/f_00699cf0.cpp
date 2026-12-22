// A UI control passes the frame update (the time since the last frame) on to each of its
// children that isn't hidden or disabled (flags 0x2002). The control's own Update (0x006786e0)
// calls this after running its Lua update callback.

class Control_0069b1b0;

// src: GUESS (confidence: low)
struct ControlList_0069b1b0
{
    void* m_pVtbl;
    // src: GUESS (confidence: low)
    Control_0069b1b0** m_ppData; // +0x04
    // src: GUESS (confidence: low)
    unsigned int m_uiCount; // +0x08

    Control_0069b1b0** Begin() const { return m_ppData; }
    Control_0069b1b0** End() const { return m_ppData + m_uiCount; }
};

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
    virtual void v0a();
    virtual void v0b();
    virtual void v0c();
    virtual void v0d();
    virtual void v0e();
    virtual void v0f();
    // src: GUESS (confidence: medium)
    virtual void Update(float fDeltaTime);

    // src: GUESS (confidence: medium) [0x00699cf0]
    void UpdateChildren(float fDeltaTime);

    char m_pad04[0x40 - 0x04];
    // src: GUESS (confidence: low)
    unsigned int m_uiFlags; // +0x40
    char m_pad44[0x78 - 0x44];
    // src: GUESS (confidence: low)
    ControlList_0069b1b0* m_pChildren; // +0x78
};

void Control_0069b1b0::UpdateChildren(float fDeltaTime)
{
    if (m_pChildren != 0 && m_pChildren->m_uiCount > 0)
    {
        Control_0069b1b0** ppEnd = m_pChildren->End();
        for (Control_0069b1b0** pp = m_pChildren->Begin(); pp != ppEnd; ++pp)
        {
            Control_0069b1b0* pChild = *pp;
            if ((pChild->m_uiFlags & 0x2002) == 0)
                pChild->Update(fDeltaTime);
        }
    }
}
