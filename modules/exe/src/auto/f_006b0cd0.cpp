// src: GUESS (confidence: low)
struct Message_006b0cd0 {
    int m_iKind;  // src: GUESS (confidence: low)
    class Panel_006b0cd0* m_pkOwner;  // src: GUESS (confidence: low)
    void (*m_pfnHandler)();
};
// src: GUESS (confidence: low) [0x006b0c20]
void Post_006b0cd0(Message_006b0cd0* pkMessage);
// src: GUESS (confidence: low) [0x006b01e0]
void Handle_006b0cd0();

// src: GUESS (confidence: low)
class Panel_006b0cd0 {
public:
    // src: GUESS (confidence: low) [0x006b0cd0]
    void Close();
private:
    void Notify()
    {
        Message_006b0cd0 kMessage;
        kMessage.m_pfnHandler = Handle_006b0cd0;
        kMessage.m_pkOwner = this;
        Post_006b0cd0(&kMessage);
    }
    // src: GUESS (confidence: low) [0x00695690]
    void CloseInner();
};

void Panel_006b0cd0::Close()
{
    Notify();
    CloseInner();
}
