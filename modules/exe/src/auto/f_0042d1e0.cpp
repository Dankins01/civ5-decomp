// c5d-cflags: -/GL -/EHsc
// Steam didn't answer when a server was asked for its details: logs it, tells the owner and forgets the server.
#include <stdlib.h>

// src: GUESS (confidence: low) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* p);
// The FireWorks free, inlined: small-object blocks go back to their allocator, the rest to free().
// src: GUESS (confidence: low)
inline void FireFree_0045dc20(void* p)
{
    // c5d-review: never read. The original has an 8-byte aligned frame here with nothing in it, so its
    // code has some aligned local that the compiler dropped; this stands for it.
    __declspec(align(8)) int iUnused = 0;
    if (!TryFreeSmallObject_0045dc20(p))
        free(p);
}
// src: GUESS (confidence: low)
struct FStringHeader_0040a6b0
{
    int m_iCapacity;    // src: GUESS (confidence: low)
    int m_iLength;      // src: GUESS (confidence: low)
    short m_sField08;   // src: GUESS (confidence: low)
    short m_sNoFree;    // src: GUESS (confidence: low)
};
// src: EXE [0x060274bc]
extern "C" FStringHeader_0040a6b0 s_FStringAInitData;
// A string that points at one shared empty block until it is set.
// src: GUESS (confidence: low)
struct Text_0042d1e0
{
    // src: GUESS (confidence: low)
    Text_0042d1e0() : m_pszData(reinterpret_cast<char*>(&s_FStringAInitData + 1)) {}
    // src: GUESS (confidence: low)
    ~Text_0042d1e0()
    {
        FStringHeader_0040a6b0* pHeader = reinterpret_cast<FStringHeader_0040a6b0*>(m_pszData) - 1;
        if (pHeader && pHeader != &s_FStringAInitData && !pHeader->m_sNoFree)
            FireFree_0045dc20(pHeader);
        m_pszData = reinterpret_cast<char*>(&s_FStringAInitData + 1);
    }
    char* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0045f8c0]
void Format_0042d1e0(Text_0042d1e0& kOut, const char* szFormat, ...);


// src: GUESS (confidence: low)
class FILogFile
{
public:
    virtual void v00();
    // src: GUESS (confidence: low)
    virtual void Msg(const char* fmt, ...);
};

// src: GUESS (confidence: low) [0x00444930]
struct Logger444930 {
    virtual void vf00() = 0;
    virtual void vf04() = 0;
    virtual void vf08() = 0;
    virtual FILogFile* openLog(const char* name, int a2, int a3) = 0;
    virtual void vf10() = 0;
    virtual void vf14() = 0;
    virtual void vf18() = 0;
    virtual bool isEnabled() = 0;
};

// src: GUESS (confidence: low) [0x00444930]
extern Logger444930* g_netLogger;

// src: GUESS (confidence: low)
static inline FILogFile* GetNetConnectionLog_0042d1e0()
{
    Logger444930* logger = g_netLogger;
    if (logger && logger->isEnabled())
        return logger->openLog("net_connection_debug.log", 0, 0);
    return 0;
}

// src: GUESS (confidence: low)
class Listener_0042d1e0
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused00();
    // src: GUESS (confidence: low)
    virtual void Unused01();
    // src: GUESS (confidence: low)
    virtual void Unused02();
    // src: GUESS (confidence: low)
    virtual void Unused03();
    // src: GUESS (confidence: low)
    virtual void Unused04();
    // src: GUESS (confidence: low)
    virtual void Unused05();
    // src: GUESS (confidence: low)
    virtual void Unused06();
    // src: GUESS (confidence: low)
    virtual void Unused07();
    // src: GUESS (confidence: low)
    virtual void Unused08();
    // src: GUESS (confidence: low)
    virtual void Unused09();
    // src: GUESS (confidence: low)
    virtual void Unused0a();
    // src: GUESS (confidence: low)
    virtual void Unused0b();
    // src: GUESS (confidence: low)
    virtual void Unused0c();
    // src: GUESS (confidence: low)
    virtual void Unused0d();
    // src: GUESS (confidence: low)
    virtual void Unused0e();
    // src: GUESS (confidence: low)
    virtual void Unused0f();
    // src: GUESS (confidence: low)
    virtual void Unused10();
    // src: GUESS (confidence: low)
    virtual void Unused11();
    // src: GUESS (confidence: low)
    virtual void Unused12();
    // src: GUESS (confidence: low)
    virtual void OnServerPinged(bool bFailed);
};
// src: GUESS (confidence: low)
struct Owner_0042d1e0
{
    char m_ac00[0x14];               // src: GUESS (confidence: low)
    Listener_0042d1e0* m_pListener;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class ServerPing_0042d1e0
{
public:
    // src: GUESS (confidence: low) [0x0042d1e0]
    void OnFailed();

    char m_ac00[8];              // src: GUESS (confidence: low)
    Owner_0042d1e0* m_pOwner;    // src: GUESS (confidence: low)
    int m_i0c;                   // src: GUESS (confidence: low)
    union
    {
        unsigned char m_aucAddress[4];  // src: GUESS (confidence: low)
        unsigned int m_uiAddress;       // src: GUESS (confidence: low)
    };
    unsigned int m_uiPort;       // src: GUESS (confidence: low)
};

void ServerPing_0042d1e0::OnFailed()
{
    if (GetNetConnectionLog_0042d1e0())
    {
        Text_0042d1e0 strAddress;
        Format_0042d1e0(strAddress, "%u.%u.%u.%u:%u", m_aucAddress[3], m_aucAddress[2], m_aucAddress[1], m_aucAddress[0], m_uiPort);
        GetNetConnectionLog_0042d1e0()->Msg("STEAM: Server Ping Failed, IP Address: %s", strAddress.m_pszData);
    }
    m_pOwner->m_pListener->OnServerPinged(true);
    m_uiAddress = 0;
    m_uiPort = 0;
}
