// c5d-cflags: -/GL
// Handles a click on a check box: the first button switches it, and the click handler is called if there is one.

// src: GUESS (confidence: low)
class Handler_00696ce0
{
public:
    // src: GUESS (confidence: low) [0x0086b190]
    bool IsFunction() const;
    int m_ai[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Control_00696ce0
{
public:
    // src: GUESS (confidence: low) [0x00694c70]
    void OnClick(int iButton);
    // src: GUESS (confidence: low) [0x00694970]
    void CallHandler(int iEvent);
    // src: GUESS (confidence: low)
    __forceinline bool HasClickHandler() const { return m_i110 != 0 || m_i114 != 0 || m_kHandler.IsFunction(); }
    char m_pad000[0x40];
    unsigned int m_uiFlags;       // +0x40, src: GUESS (confidence: low)
    char m_pad044[0xc4];
    Handler_00696ce0 m_kHandler;  // +0x108, src: GUESS (confidence: low)
    int m_i110;                   // src: GUESS (confidence: low)
    int m_i114;                   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class CheckBox_00696ce0 : public Control_00696ce0
{
public:
    // src: GUESS (confidence: low) [0x00696ce0]
    void OnClick(int iButton);
    // src: GUESS (confidence: low) [0x006968b0]
    void SetAndCall(bool bCheck);
};

void CheckBox_00696ce0::OnClick(int iButton)
{
    if (iButton == 0)
    {
        if (m_uiFlags & 0x8000000)
            SetAndCall(false);
        else
            SetAndCall(true);
    }
    if (!(m_uiFlags & 0x2000000) && HasClickHandler())
        CallHandler(2);
    Control_00696ce0::OnClick(iButton);
}
