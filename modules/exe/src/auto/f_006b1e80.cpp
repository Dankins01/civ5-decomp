// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// A UI control's sizing pass (slot 0x4c): the base sizing (0x00699b10), then each of the three
// items it keeps at +0xc8, +0xcc and +0xd0 that it has reprocesses its anchoring (0x00699ac0).

// The UI control base class, under the name the Lua bindings give it.
// src: EXE
class ControlBase
{
public:
    virtual void v00();  // src: GUESS (confidence: low)

    // src: EXE [0x00699ac0]
    void ReprocessAnchoring();
};

// The same base with the members only this file's family names.
// src: GUESS (confidence: low)
class Control_0069b1b0 : public ControlBase
{
public:
    // src: GUESS (confidence: low) [0x00699b10]
    void UpdateSize();

    char m_pad04[0x84 - 0x04];
};

// src: GUESS (confidence: low)
class PoolObject_00b239b8 : public Control_0069b1b0
{
public:
    // src: GUESS (confidence: low) [0x006b1e80]
    void UpdateSize();

    char m_pad84[0xc8 - 0x84];
    // src: GUESS (confidence: low)
    Control_0069b1b0* m_pItemC8; // +0xc8
    // src: GUESS (confidence: low)
    Control_0069b1b0* m_pItemCC; // +0xcc
    // src: GUESS (confidence: low)
    Control_0069b1b0* m_pItemD0; // +0xd0
};

void PoolObject_00b239b8::UpdateSize()
{
    Control_0069b1b0::UpdateSize();
    if (m_pItemC8 != 0)
        m_pItemC8->ReprocessAnchoring();
    if (m_pItemCC != 0)
        m_pItemCC->ReprocessAnchoring();
    if (m_pItemD0 != 0)
        m_pItemD0->ReprocessAnchoring();
}
