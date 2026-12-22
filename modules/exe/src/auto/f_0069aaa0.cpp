// c5d-cflags: -/GL
// A UI control locks or unlocks its mouse-over state (flag 0x20000). Locking it while the mouse
// is over the control ends the mouse-over first: the flag is cleared, the global UI state drops
// the control from its list (0x00682b40) and the show/hide lists are reset (0x00699d80).

class Control_0069b1b0;

// src: GUESS (confidence: low)
struct GlobalState_0055bbf0
{
    // src: GUESS (confidence: low) [0x00682b40]
    void RemoveHovered(Control_0069b1b0* pControl);
};

// src: GUESS (confidence: low) [0x02c5941c]
extern GlobalState_0055bbf0* g_pState_0055bbf0;

// src: GUESS (confidence: low)
class Control_0069b1b0
{
public:
    // src: GUESS (confidence: low) [0x0069aaa0]
    void LockMouseOver(bool bLock);
    // src: GUESS (confidence: low) [0x00699d80]
    void ApplyMouseOver(bool bOver);

    char m_pad00[0x40 - 0x00];
    // src: GUESS (confidence: low)
    unsigned int m_uiFlags; // +0x40
};

void Control_0069b1b0::LockMouseOver(bool bLock)
{
    if (bLock)
    {
        m_uiFlags |= 0x20000;
        if ((m_uiFlags & 0x10000) != 0)
        {
            m_uiFlags &= ~0x10000;
            g_pState_0055bbf0->RemoveHovered(this);
            ApplyMouseOver(false);
        }
    }
    else
    {
        m_uiFlags &= ~0x20000;
    }
}
