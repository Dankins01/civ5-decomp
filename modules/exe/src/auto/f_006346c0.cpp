// src: GUESS (confidence: low)
struct Message_006346c0 {
    int m_iKind;  // src: GUESS (confidence: low)
    class Panel_006346c0* m_pkOwner;  // src: GUESS (confidence: low)
    void (*m_pfnHandler)();
};
// src: GUESS (confidence: low) [0x004c7650]
void Post_006346c0(Message_006346c0* pkMessage);
// src: GUESS (confidence: low) [0x0062dc10]
void Handle_006346c0();

// src: GUESS (confidence: low)
class Record_006346c0 {
public:
    // src: GUESS (confidence: low) [0x005e43b0]
    void Reset(void* pTarget);
};
// src: GUESS (confidence: low) [0x01891c1c]
extern Record_006346c0 g_kRecord_006346c0;

// src: GUESS (confidence: low)
class Panel_006346c0 {
public:
    // src: GUESS (confidence: low) [0x006346c0]
    void Reset();
private:
    void Notify()
    {
        Message_006346c0 kMessage;
        kMessage.m_pfnHandler = Handle_006346c0;
        kMessage.m_pkOwner = this;
        Post_006346c0(&kMessage);
    }
    int m_ai0[10];  // src: GUESS (confidence: low)
    int m_iTarget;  // src: GUESS (confidence: low)
};

void Panel_006346c0::Reset()
{
    g_kRecord_006346c0.Reset(&m_iTarget);
    Notify();
}
