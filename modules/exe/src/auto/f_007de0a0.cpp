// c5d-cflags: -/EHsc -/arch:SSE2 +/arch:SSE
// Asks a mail server to go over to an encrypted connection, and starts one when it agrees.
#include <string.h>

// src: GUESS (confidence: low)
struct Slot_007de030
{
    int m_iType;    // src: GUESS (confidence: low)
    int m_ai04[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b2a740]
extern Slot_007de030 g_akSlots_007de030[16];

// src: GUESS (confidence: low)
inline Slot_007de030* FindSlot_007de030(int iType)
{
    Slot_007de030* pkSlot = 0;
    for (unsigned int i = 0; i < 16; ++i)
    {
        if (g_akSlots_007de030[i].m_iType == iType)
        {
            pkSlot = &g_akSlots_007de030[i];
            break;
        }
    }
    return pkSlot;
}
// src: GUESS (confidence: low) [0x007dc290]
bool HasCommandLineOption_007dc290(const char* szText, const char* szOption);

// src: GUESS (confidence: low)
class SecureSocket_007dc8b0
{
public:
    // src: GUESS (confidence: low) [0x007dc8b0]
    void Handshake();
};
// src: GUESS (confidence: low)
class Task_007de030
{
public:
    // src: GUESS (confidence: low) [0x007de0a0]
    void StartEncryption();

private:
    // src: GUESS (confidence: low) [0x007ddab0]
    void Begin(Slot_007de030* pkSlot);
    // src: GUESS (confidence: low) [0x007ddd50]
    void Run(Slot_007de030* pkSlot);
    int m_ai00[81];             // src: GUESS (confidence: low)
    char* m_szCommand;          // src: GUESS (confidence: low)
    const char* m_szReply;      // src: GUESS (confidence: low)
};

void Task_007de030::StartEncryption()
{
    if (!HasCommandLineOption_007dc290(m_szReply, "STARTTLS"))
        throw 0x1a0;
    Slot_007de030* pkSlot = FindSlot_007de030(15);
    strcpy(m_szCommand, "STARTTLS\r\n");
    Begin(pkSlot);
    Run(pkSlot);
    reinterpret_cast<SecureSocket_007dc8b0*>(this)->Handshake();
}
