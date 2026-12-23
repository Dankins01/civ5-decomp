// c5d-cflags: -/EHsc -/GL
// src: GUESS (confidence: low)
struct Message_00668160 {
    virtual void __stdcall AddRef();
    virtual void __stdcall Release();
    virtual void __stdcall Reset();
    virtual int __stdcall GetValue();
};
// src: GUESS (confidence: low)
struct Handle_00668160 {
    ~Handle_00668160()
    {
        if (m_pkMessage)
            m_pkMessage->Release();
    }
    Message_00668160* Detach()
    {
        Message_00668160* pkMessage = m_pkMessage;
        m_pkMessage = 0;
        return pkMessage;
    }
    Message_00668160* m_pkMessage;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7f30]
Handle_00668160 CreateHandle_00668160();
// src: GUESS (confidence: low)
class NetMessage_00668160 {
public:
    // src: GUESS (confidence: low) [0x007befb0]
    NetMessage_00668160(int iA, int iB, int iC, int iD);
    int m_ai00[16];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Names_00668160 {
public:
    // src: GUESS (confidence: low) [0x007d3080]
    void Send(const NetMessage_00668160& kMessage);
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Names_00668160* g_pkNames_00668160;
// src: GUESS (confidence: low) [0x00668160]
void __stdcall Send_00668160(int iA, int iB, int iC)
{
    Message_00668160* pkMessage = CreateHandle_00668160().Detach();
    Names_00668160* pkNames = g_pkNames_00668160;
    pkNames->Send(NetMessage_00668160(iA, iB, pkMessage->GetValue(), iC));
    pkMessage->Release();
}
