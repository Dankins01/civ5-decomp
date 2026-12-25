// c5d-cflags: -/EHsc -/GL -/arch:SSE2
// Starts a service that only receives: makes its socket and its receiver and passes the caller's options on.
#include <string.h>

// src: GUESS (confidence: low)
class FieldOwner_00454710
{
public:
    // src: GUESS (confidence: low) [0x007bbf00]
    void SetField58(int iValue);
};
// src: GUESS (confidence: low)
class Base_007bbec0
{
public:
    // src: GUESS (confidence: low)
    virtual ~Base_007bbec0();
    int m_ai4[18];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_007bbec0 : public Base_007bbec0
{
public:
    // src: GUESS (confidence: low) [0x007bbec0]
    Object_007bbec0();
    // src: GUESS (confidence: low)
    virtual ~Object_007bbec0();
    int m_ai4c[11];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Receiver_007bb880
{
public:
    // src: GUESS (confidence: low) [0x007bbdd0]
    Receiver_007bb880();
    // src: GUESS (confidence: low)
    virtual void Unused00();
    // src: GUESS (confidence: low)
    virtual void Start();
    char m_ac04[0x1b04];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Address_007baee0
{
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    int m_i0c;  // src: GUESS (confidence: low)
    int m_i10;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Options_007bb880
{
    // src: GUESS (confidence: low)
    __forceinline void Clear() { memset(this, 0, sizeof(*this)); }
    Address_007baee0 m_kAddress;  // src: GUESS (confidence: low)
    int m_i14;                    // src: GUESS (confidence: low)
    int m_iFlags;                 // src: GUESS (confidence: low)
    int m_i1c;                    // src: GUESS (confidence: low)
    void(__cdecl* m_pfnNotify)();  // src: GUESS (confidence: low)
    void* m_pContext;             // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Service_007bb880
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused00();
    // src: GUESS (confidence: low)
    virtual int Open(Options_007bb880* pOptions, int iArg);
    // src: GUESS (confidence: low) [0x007baee0]
    int StartReceiving(const Address_007baee0* pAddress, int iArg);

    int m_iState;                            // src: GUESS (confidence: low)
    FieldOwner_00454710* m_pSendSocket;      // src: GUESS (confidence: low)
    void* m_pSender;                         // src: GUESS (confidence: low)
    FieldOwner_00454710* m_pReceiveSocket;   // src: GUESS (confidence: low)
    Receiver_007bb880* m_pReceiver;          // src: GUESS (confidence: low)
};

int Service_007bb880::StartReceiving(const Address_007baee0* pAddress, int iArg)
{
    m_pReceiveSocket = reinterpret_cast<FieldOwner_00454710*>(new Object_007bbec0);
    m_pReceiver = new Receiver_007bb880;
    m_pReceiver->Start();
    m_pReceiveSocket->SetField58((int)m_pReceiver);
    Options_007bb880 kOptions;
    kOptions.Clear();
    kOptions.m_kAddress = *pAddress;
    kOptions.m_i14 = -1;
    kOptions.m_iFlags = 1;
    return Open(&kOptions, iArg);
}
