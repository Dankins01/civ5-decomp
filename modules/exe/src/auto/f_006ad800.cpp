// A pull-down opens and closes as a modal: when it is open (flag 0x400000) it clears the flag and
// pops itself off the UI manager's modal stack, otherwise it sets the flag and pushes itself.
// c5d-cflags: -/GL

// The modal stack's entries (as in f_00683a30.cpp).
// src: GUESS (confidence: low)
class LuaObject_0067f7e0 {
public:
    char m_pad0[0x40];  // src: GUESS (confidence: low)
    unsigned int m_uFlags;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class UIManager {
public:
    void PushModal(LuaObject_0067f7e0* pModal, bool bExclusive);  // src: GUESS (confidence: medium) [0x00683a30]
    void PopModal(LuaObject_0067f7e0* pModal);  // src: EXE [0x00683ab0]
};

// src: GUESS (confidence: low)
struct GlobalState_0055bbf0 : public UIManager {
};

// src: GUESS (confidence: medium) [0x02c5941c]
extern GlobalState_0055bbf0* g_pState_0055bbf0;

// src: GUESS (confidence: low)
class PoolObject_00b23560 : public LuaObject_0067f7e0 {
public:
    void ToggleOpen_006ad800();  // src: GUESS (confidence: low) [0x006ad800]
};

void PoolObject_00b23560::ToggleOpen_006ad800()
{
    if (m_uFlags & 0x400000)
    {
        m_uFlags &= ~0x400000u;
        g_pState_0055bbf0->PopModal(this);
    }
    else
    {
        m_uFlags |= 0x400000;
        g_pState_0055bbf0->PushModal(this, false);
    }
}
