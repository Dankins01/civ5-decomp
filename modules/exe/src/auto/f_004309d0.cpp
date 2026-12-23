// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// Network host: puts a peer's waiting unreliable commands into the packet being built, as many as fit. Some are
// dropped when the peer is throttled. Carries out a disconnection that was put off once nothing is left to send.

// src: GUESS (confidence: low)
struct Link_004309d0
{
    Link_004309d0* m_pkNext;
    Link_004309d0* m_pkPrevious;
};

// src: GUESS (confidence: low)
struct List_004309d0
{
    Link_004309d0 m_kEnd;
};

// src: GUESS (confidence: low)
struct Packet_004309d0
{
    int m_iRefs;
    unsigned int m_uiFlags;  // 4: the data isn't ours
    unsigned char* m_pucData;
    unsigned int m_uiLength;
    void (*m_pfnCleanup)(Packet_004309d0* pkPacket);
};

// src: GUESS (confidence: low)
struct Command_004309d0
{
    unsigned char m_ucKind;
    unsigned char m_ucChannel;
    unsigned short m_usNumber;
    int m_ai04[10];
};

// src: GUESS (confidence: low)
struct Outgoing_004309d0
{
    Link_004309d0 m_kLink;
    int m_ai08[6];
    Command_004309d0 m_kCommand;  // +0x20
    Packet_004309d0* m_pkPacket;  // +0x4c
};

// src: GUESS (confidence: low)
struct Buffer_004309d0
{
    unsigned int m_uiLength;
    void* m_pData;
};

// src: GUESS (confidence: low)
struct Host_004309d0
{
    int m_ai00[12];
    int m_bMoreToSend;                // +0x30
    unsigned int m_uiPacketSize;      // +0x34
    int m_i38;
    Command_004309d0 m_akCommands[32];      // +0x3c
    unsigned int m_uiCommands;        // +0x5bc
    Buffer_004309d0 m_akBuffers[65];        // +0x5c0
    unsigned int m_uiBuffers;         // +0x7c8
};

// src: GUESS (confidence: low)
struct Peer_004309d0
{
    int m_ai00[6];
    int m_eState;                     // +0x18
    int m_ai1c[17];
    unsigned int m_uiThrottle;        // +0x60
    int m_i64;
    unsigned int m_uiThrottleCount;   // +0x68
    int m_ai6c[10];
    unsigned short m_usMaxPacket;     // +0x94
    int m_ai98[5];
    List_004309d0 m_kSentReliable;          // +0xac
    List_004309d0 m_kSentUnreliable;        // +0xb4
    List_004309d0 m_kWaitingReliable;       // +0xbc
    List_004309d0 m_kWaitingUnreliable;     // +0xc4
    int m_aicc[33];
    unsigned int m_uiDisconnectData;  // +0x150
};

// src: GUESS (confidence: low) [0x00b48c8c]
extern void (*g_pfnFree_004309d0)(void*);
// src: GUESS (confidence: low) [0x00b41fc8]
extern const unsigned int g_auiCommandSizes_004309d0[];

// src: GUESS (confidence: low) [0x0043e3c0]
void Disconnect_004309d0(Peer_004309d0* pkPeer, unsigned int uiData);

// src: GUESS (confidence: low)
__forceinline void Remove_004309d0(Link_004309d0* pkLink)
{
    pkLink->m_pkPrevious->m_pkNext = pkLink->m_pkNext;
    pkLink->m_pkNext->m_pkPrevious = pkLink->m_pkPrevious;
}

// src: GUESS (confidence: low)
__forceinline void InsertBefore_004309d0(Link_004309d0* pkAt, void* pData)
{
    Link_004309d0* pkLink = (Link_004309d0*)pData;
    pkLink->m_pkPrevious = pkAt->m_pkPrevious;
    pkLink->m_pkNext = pkAt;
    pkLink->m_pkPrevious->m_pkNext = pkLink;
    pkAt->m_pkPrevious = pkLink;
}

// src: GUESS (confidence: low)
__forceinline void Destroy_004309d0(Packet_004309d0* pkPacket)
{
    if (pkPacket->m_pfnCleanup != 0)
        pkPacket->m_pfnCleanup(pkPacket);
    if ((pkPacket->m_uiFlags & 4) == 0 && pkPacket->m_pucData != 0)
        g_pfnFree_004309d0(pkPacket->m_pucData);
    g_pfnFree_004309d0(pkPacket);
}

// src: GUESS (confidence: low)
__forceinline bool IsEmpty_004309d0(const List_004309d0* pkList) { return pkList->m_kEnd.m_pkNext == &pkList->m_kEnd; }

// src: GUESS (confidence: low) [0x004309d0]
void SendUnreliable_004309d0(Host_004309d0* pkHost, Peer_004309d0* pkPeer)
{
    Command_004309d0* pkCommand = &pkHost->m_akCommands[pkHost->m_uiCommands];
    Buffer_004309d0* pkBuffer = &pkHost->m_akBuffers[pkHost->m_uiBuffers];
    Link_004309d0* pkAt = pkPeer->m_kWaitingUnreliable.m_kEnd.m_pkNext;
    while (pkAt != &pkPeer->m_kWaitingUnreliable.m_kEnd)
    {
        Outgoing_004309d0* pkOutgoing = (Outgoing_004309d0*)pkAt;
        unsigned int uiSize = g_auiCommandSizes_004309d0[pkOutgoing->m_kCommand.m_ucKind & 15];
        if (pkCommand >= &pkHost->m_akCommands[32] || pkBuffer + 1 >= &pkHost->m_akBuffers[65]
            || pkPeer->m_usMaxPacket - pkHost->m_uiPacketSize < uiSize
            || (pkOutgoing->m_pkPacket != 0
                && pkPeer->m_usMaxPacket - pkHost->m_uiPacketSize < uiSize + pkOutgoing->m_pkPacket->m_uiLength))
        {
            pkHost->m_bMoreToSend = 1;
            break;
        }

        pkAt = pkAt->m_pkNext;
        if (pkOutgoing->m_pkPacket != 0)
        {
            pkPeer->m_uiThrottleCount += 7;
            pkPeer->m_uiThrottleCount %= 32;
            if (pkPeer->m_uiThrottleCount > pkPeer->m_uiThrottle)
            {
                --pkOutgoing->m_pkPacket->m_iRefs;
                if (pkOutgoing->m_pkPacket->m_iRefs == 0)
                    Destroy_004309d0(pkOutgoing->m_pkPacket);
                Remove_004309d0(&pkOutgoing->m_kLink);
                g_pfnFree_004309d0(pkOutgoing);
                continue;
            }
        }

        pkBuffer->m_pData = pkCommand;
        pkBuffer->m_uiLength = uiSize;
        pkHost->m_uiPacketSize += pkBuffer->m_uiLength;
        *pkCommand = pkOutgoing->m_kCommand;
        Remove_004309d0(&pkOutgoing->m_kLink);
        if (pkOutgoing->m_pkPacket != 0)
        {
            ++pkBuffer;
            pkBuffer->m_pData = pkOutgoing->m_pkPacket->m_pucData;
            pkBuffer->m_uiLength = pkOutgoing->m_pkPacket->m_uiLength;
            pkHost->m_uiPacketSize += pkBuffer->m_uiLength;
            InsertBefore_004309d0(&pkPeer->m_kSentUnreliable.m_kEnd, pkOutgoing);
        }
        else
        {
            g_pfnFree_004309d0(pkOutgoing);
        }
        ++pkCommand;
        ++pkBuffer;
    }

    pkHost->m_uiCommands = pkCommand - pkHost->m_akCommands;
    pkHost->m_uiBuffers = pkBuffer - pkHost->m_akBuffers;
    if (pkPeer->m_eState == 6 && IsEmpty_004309d0(&pkPeer->m_kWaitingReliable) && IsEmpty_004309d0(&pkPeer->m_kWaitingUnreliable)
        && IsEmpty_004309d0(&pkPeer->m_kSentReliable))
        Disconnect_004309d0(pkPeer, pkPeer->m_uiDisconnectData);
}
