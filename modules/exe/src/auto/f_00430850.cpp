// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Network host: puts a peer's waiting acknowledgements into the packet being built, as many as fit. After the one for a
// disconnection the peer is done.
// src: GUESS (confidence: low)
struct Link_004309d0
{
    Link_004309d0* m_pkNext;  // src: GUESS (confidence: low)
    Link_004309d0* m_pkPrevious;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct List_004309d0
{
    Link_004309d0 m_kEnd;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Packet_004309d0
{
    int m_iRefs;  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
    unsigned char* m_pucData;  // src: GUESS (confidence: low)
    unsigned int m_uiLength;  // src: GUESS (confidence: low)
    void (*m_pfnCleanup)(Packet_004309d0* pkPacket);  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Command_004309d0
{
    unsigned char m_ucKind;  // src: GUESS (confidence: low)
    unsigned char m_ucChannel;  // src: GUESS (confidence: low)
    unsigned short m_usNumber;  // src: GUESS (confidence: low)
    int m_ai04[10];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Acknowledgement_004309d0
{
    Link_004309d0 m_kLink;  // src: GUESS (confidence: low)
    unsigned int m_uiSentTime;  // src: GUESS (confidence: low)
    Command_004309d0 m_kCommand;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct AckCommand_004309d0
{
    unsigned char m_ucKind;  // src: GUESS (confidence: low)
    unsigned char m_ucChannel;  // src: GUESS (confidence: low)
    unsigned short m_usNumber;  // src: GUESS (confidence: low)
    unsigned short m_usReceived;  // src: GUESS (confidence: low)
    unsigned short m_usSentTime;  // src: GUESS (confidence: low)
    int m_ai08[9];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Channel_004309d0
{
    unsigned short m_usReliable;  // src: GUESS (confidence: low)
    unsigned short m_usUnreliable;  // src: GUESS (confidence: low)
    unsigned short m_usUsedWindows;  // src: GUESS (confidence: low)
    unsigned short m_ausWindows[16];  // src: GUESS (confidence: low)
    unsigned short m_usIncoming;  // src: GUESS (confidence: low)
    List_004309d0 m_kIncomingReliable;  // src: GUESS (confidence: low)
    List_004309d0 m_kIncomingUnreliable;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Address_004309d0
{
    unsigned int m_uiHost;  // src: GUESS (confidence: low)
    unsigned short m_usPort;  // src: GUESS (confidence: low)
};
struct Host_004309d0;
// src: GUESS (confidence: low)
struct Peer_004309d0
{
    Host_004309d0* m_pkHost;  // src: GUESS (confidence: low)
    unsigned short m_usOutgoingId;  // src: GUESS (confidence: low)
    unsigned short m_usIncomingId;  // src: GUESS (confidence: low)
    unsigned int m_uiSession;  // src: GUESS (confidence: low)
    Address_004309d0 m_kAddress;  // src: GUESS (confidence: low)
    void* m_pvData;  // src: GUESS (confidence: low)
    int m_eState;  // src: GUESS (confidence: low)
    Channel_004309d0* m_pkChannels;  // src: GUESS (confidence: low)
    unsigned int m_uiChannels;  // src: GUESS (confidence: low)
    unsigned int m_uiIncomingBandwidth;  // src: GUESS (confidence: low)
    unsigned int m_uiOutgoingBandwidth;  // src: GUESS (confidence: low)
    unsigned int m_uiIncomingEpoch;  // src: GUESS (confidence: low)
    unsigned int m_uiOutgoingEpoch;  // src: GUESS (confidence: low)
    unsigned int m_uiIncomingTotal;  // src: GUESS (confidence: low)
    unsigned int m_uiOutgoingTotal;  // src: GUESS (confidence: low)
    int m_ai3c[9];  // src: GUESS (confidence: low)
    unsigned int m_uiThrottle;  // src: GUESS (confidence: low)
    unsigned int m_uiThrottleLimit;  // src: GUESS (confidence: low)
    unsigned int m_uiThrottleCount;  // src: GUESS (confidence: low)
    unsigned int m_uiThrottleEpoch;  // src: GUESS (confidence: low)
    unsigned int m_uiAcceleration;  // src: GUESS (confidence: low)
    unsigned int m_uiDeceleration;  // src: GUESS (confidence: low)
    unsigned int m_uiInterval;  // src: GUESS (confidence: low)
    int m_ai7c[6];  // src: GUESS (confidence: low)
    unsigned short m_usMaxPacket;  // src: GUESS (confidence: low)
    unsigned int m_uiWindow;  // src: GUESS (confidence: low)
    unsigned int m_uiInTransit;  // src: GUESS (confidence: low)
    unsigned short m_usReliable;  // src: GUESS (confidence: low)
    List_004309d0 m_kAcknowledgements;  // src: GUESS (confidence: low)
    List_004309d0 m_kSentReliable;  // src: GUESS (confidence: low)
    List_004309d0 m_kSentUnreliable;  // src: GUESS (confidence: low)
    List_004309d0 m_kWaitingReliable;  // src: GUESS (confidence: low)
    List_004309d0 m_kWaitingUnreliable;  // src: GUESS (confidence: low)
    unsigned short m_usIncomingGroup;  // src: GUESS (confidence: low)
    unsigned short m_usOutgoingGroup;  // src: GUESS (confidence: low)
    unsigned int m_auiGroups[32];  // src: GUESS (confidence: low)
    unsigned int m_uiDisconnectData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Buffer_004309d0
{
    unsigned int m_uiLength;  // src: GUESS (confidence: low)
    void* m_pData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Host_004309d0
{
    int m_iSocket;  // src: GUESS (confidence: low)
    Address_004309d0 m_kAddress;  // src: GUESS (confidence: low)
    unsigned int m_uiIncomingBandwidth;  // src: GUESS (confidence: low)
    unsigned int m_uiOutgoingBandwidth;  // src: GUESS (confidence: low)
    unsigned int m_uiThrottleEpoch;  // src: GUESS (confidence: low)
    int m_i18;  // src: GUESS (confidence: low)
    int m_bNewLimits;  // src: GUESS (confidence: low)
    Peer_004309d0* m_pkPeers;  // src: GUESS (confidence: low)
    unsigned int m_uiPeers;  // src: GUESS (confidence: low)
    unsigned int m_uiServiceTime;  // src: GUESS (confidence: low)
    int m_i2c;  // src: GUESS (confidence: low)
    int m_bMoreToSend;  // src: GUESS (confidence: low)
    unsigned int m_uiPacketSize;  // src: GUESS (confidence: low)
    unsigned int m_uiHeaderFlags;  // src: GUESS (confidence: low)
    Command_004309d0 m_akCommands[32];  // src: GUESS (confidence: low)
    unsigned int m_uiCommands;  // src: GUESS (confidence: low)
    Buffer_004309d0 m_akBuffers[65];  // src: GUESS (confidence: low)
    unsigned int m_uiBuffers;  // src: GUESS (confidence: low)
    Address_004309d0 m_kReceivedAddress;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b48c8c]
extern void (*g_pfnFree_004309d0)(void*);
// src: LIB
extern "C" __declspec(dllimport) unsigned short __stdcall htons(unsigned short);
// src: GUESS (confidence: low)
class LogFile_0042f320
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused00();
    // src: GUESS (confidence: low)
    virtual void __cdecl Log(const char* szFormat, ...);
};
// src: GUESS (confidence: low)
class LogFileMgr_0042f320
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused00();
    // src: GUESS (confidence: low)
    virtual void Unused01();
    // src: GUESS (confidence: low)
    virtual void Unused02();
    // src: GUESS (confidence: low)
    virtual LogFile_0042f320* GetLog(const char* szName, int iFlags, int iUnknown);
};
// src: GUESS (confidence: low) [0x00468360]
LogFileMgr_0042f320* GetLogFileMgr_0042f320();
// src: GUESS (confidence: low)
__forceinline void Remove_004309d0(Link_004309d0* pkLink)
{
    pkLink->m_pkPrevious->m_pkNext = pkLink->m_pkNext;
    pkLink->m_pkNext->m_pkPrevious = pkLink->m_pkPrevious;
}
// src: GUESS (confidence: low) [0x00430850]
void SendAcknowledgements_00430850(Host_004309d0* pkHost, Peer_004309d0* pkPeer)
{
    Command_004309d0* pkCommand = &pkHost->m_akCommands[pkHost->m_uiCommands];
    Buffer_004309d0* pkBuffer = &pkHost->m_akBuffers[pkHost->m_uiBuffers];
    Link_004309d0* pkAt = pkPeer->m_kAcknowledgements.m_kEnd.m_pkNext;
    while (pkAt != &pkPeer->m_kAcknowledgements.m_kEnd)
    {
        if (pkCommand >= &pkHost->m_akCommands[32] || pkBuffer >= &pkHost->m_akBuffers[65]
            || pkPeer->m_usMaxPacket - pkHost->m_uiPacketSize < 8)
        {
            pkHost->m_bMoreToSend = 1;
            break;
        }
        Acknowledgement_004309d0* pkAcknowledgement = (Acknowledgement_004309d0*)pkAt;
        pkAt = pkAt->m_pkNext;
        pkBuffer->m_pData = pkCommand;
        pkBuffer->m_uiLength = 8;
        pkHost->m_uiPacketSize += pkBuffer->m_uiLength;
        AckCommand_004309d0* pkAck = (AckCommand_004309d0*)pkCommand;
        pkAck->m_ucKind = 1;
        pkAck->m_ucChannel = pkAcknowledgement->m_kCommand.m_ucChannel;
        pkAck->m_usReceived = htons(pkAcknowledgement->m_kCommand.m_usNumber);
        pkAck->m_usSentTime = htons((unsigned short)pkAcknowledgement->m_uiSentTime);
        if ((pkAcknowledgement->m_kCommand.m_ucKind & 15) == 4)
        {
            static LogFileMgr_0042f320* s_pManager = GetLogFileMgr_0042f320();
            LogFile_0042f320* pLog = s_pManager->GetLog("net_message_debug.log", 0, 0);
            pLog->Log("*** ENET_PROTOCOL_COMMAND_DISCONNECT");
            pkPeer->m_eState = 9;
        }
        Remove_004309d0(&pkAcknowledgement->m_kLink);
        g_pfnFree_004309d0(pkAcknowledgement);
        ++pkCommand;
        ++pkBuffer;
    }
    pkHost->m_uiCommands = pkCommand - pkHost->m_akCommands;
    pkHost->m_uiBuffers = pkBuffer - pkHost->m_akBuffers;
}
