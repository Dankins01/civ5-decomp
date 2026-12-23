// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// The image control's layout pass (slot 0x10): the base layout (0x0069a930) runs first; a control with
// flag 0x400000 then sets its value at +0xc0 to 5. With no sizing mode (+0xe4) its two size records
// take the control's size; otherwise the size is set again under that mode (0x006a8f90). Its
// embedded part (+0x84) is updated last.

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
    char m_pad38[0x40 - 0x38];
    // src: GUESS (confidence: low)
    unsigned int m_uiFlags; // +0x40
    char m_pad44[0x7c - 0x44];
};

// src: GUESS (confidence: low)
struct ControlPart_006a96e0
{
    // src: GUESS (confidence: low)
    virtual void Update();
};

// The image control, under the name its Lua bindings give it.
// src: EXE
class ImageControl : public Control_0069b1b0
{
public:
    // src: GUESS (confidence: low) [0x006a9280]
    void UpdateLayout();
    // src: EXE [0x006a8f90]
    void Resize(float fWidth, float fHeight);

    char m_pad7c[0x84 - 0x7c];
    // src: GUESS (confidence: low)
    ControlPart_006a96e0 m_kPart84; // +0x84
    char m_pad88[0xa8 - 0x88];
    // src: GUESS (confidence: low)
    Point2_0069b1b0 m_kSizeA8; // +0xa8
    // src: GUESS (confidence: low)
    Point2_0069b1b0 m_kSizeB0; // +0xb0
    char m_padb8[0xc0 - 0xb8];
    // src: GUESS (confidence: low)
    int m_iC0; // +0xc0
    char m_padc4[0xe4 - 0xc4];
    // src: GUESS (confidence: low)
    int m_iSizeMode; // +0xe4
};

void ImageControl::UpdateLayout()
{
    Control_0069b1b0::UpdateLayout();
    if ((m_uiFlags & 0x400000) != 0)
        m_iC0 = 5;
    if (m_iSizeMode == 0)
    {
        m_kSizeA8 = m_kSize;
        m_kSizeB0 = m_kSize;
    }
    else
    {
        Resize(m_kSize.x, m_kSize.y);
    }
    m_kPart84.Update();
}
