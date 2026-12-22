// src: GUESS (confidence: low)
struct Message_0079ac90 {
    int m_iKind;  // src: GUESS (confidence: low)
    class Panel_0079ac90* m_pkOwner;  // src: GUESS (confidence: low)
    void (*m_pfnHandler)();
};
// src: GUESS (confidence: low) [0x0079ab90]
void Post_0079ac90(Message_0079ac90* pkMessage);
// src: GUESS (confidence: low) [0x0079ab40]
void Handle_0079ac90();

// src: GUESS (confidence: low)
class Part_0079ac90 {
public:
    // src: GUESS (confidence: low) [0x00496290]
    void Close();
};
// src: GUESS (confidence: low)
class Panel_0079ac90 {
public:
    // src: GUESS (confidence: low) [0x0079ac90]
    void Close();
private:
    void Notify()
    {
        Message_0079ac90 kMessage;
        kMessage.m_pfnHandler = Handle_0079ac90;
        kMessage.m_pkOwner = this;
        Post_0079ac90(&kMessage);
    }
    int m_ai0[3];  // src: GUESS (confidence: low)
    Part_0079ac90 m_kPart;  // src: GUESS (confidence: low)
};

void Panel_0079ac90::Close()
{
    Notify();
    m_kPart.Close();
}
