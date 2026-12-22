// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// Moves the control to whole-pixel coordinates (floored) and, when that changes its offset,
// updates its extent and bounds. (ControlBase::SetOffset without the notification.)
#include <math.h>

// src: GUESS (confidence: medium)
struct Vector2
{
    float x;  // src: GUESS (confidence: medium)
    float y;  // src: GUESS (confidence: medium)
};

// Only the slots used here are named; the others keep the vtable layout.
// src: GUESS (confidence: low)
class Control_006c55c0
{
public:
    // src: GUESS (confidence: low)
    virtual void V00();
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
    // src: GUESS (confidence: low)
    virtual void UpdateBounds();

    // src: GUESS (confidence: low) [0x006c55c0]
    void SetOffset(Vector2 vOffset);

    char m_pad04[0x1c];
    Vector2 m_vExtent;  // +0x20, src: GUESS (confidence: low)
    char m_pad28[0x08];
    Vector2 m_vSize;    // +0x30, src: GUESS (confidence: medium)
    char m_pad38[0x38];
    Vector2 m_vOffset;  // +0x70, src: GUESS (confidence: medium)
};

void Control_006c55c0::SetOffset(Vector2 vOffset)
{
    if (m_vOffset.x != vOffset.x || m_vOffset.y != vOffset.y)
    {
        Vector2* pOffset = &m_vOffset;
        pOffset->x = floor(vOffset.x);
        pOffset->y = floor(vOffset.y);
        m_vExtent.x = fabs(m_vOffset.x) + m_vSize.x;
        m_vExtent.y = fabs(m_vOffset.y) + m_vSize.y;
        UpdateBounds();
    }
}
