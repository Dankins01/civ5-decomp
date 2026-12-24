// c5d-cflags: -/EHsc -/GL +/GS-
// A player's seat is given up: forgets what was known of it, and the host tells that player how all the seats stand, or
// everybody that the own seat is free.

// src: GUESS (confidence: low) [0x007cb630]
void* AllocTrace_007cb630();
// src: GUESS (confidence: low) [0x007d5810]
void* AllocTrace_007d5810();
// src: GUESS (confidence: low)
class SentMessage_007d9840
{
public:
    // src: GUESS (confidence: low) [0x00422ed0]
    explicit SentMessage_007d9840(int iKind);
    // src: GUESS (confidence: low)
    __forceinline ~SentMessage_007d9840() {}
    // src: GUESS (confidence: low)
    virtual void V00();
    bool m_b04;
    int m_ai08[10];
};
// src: GUESS (confidence: low)
class SeatsMessage_007d9840
{
public:
    // src: GUESS (confidence: low) [0x007c5d30]
    SeatsMessage_007d9840();
    // src: GUESS (confidence: low) [0x007c5d80]
    ~SeatsMessage_007d9840();
    int m_ai00[13];
};
// src: GUESS (confidence: low)
class SeatMessage_007d9840
{
public:
    // src: GUESS (confidence: low) [0x007ce000]
    explicit SeatMessage_007d9840(int iPlayer);
    // src: GUESS (confidence: low) [0x004adc70]
    ~SeatMessage_007d9840();
    int m_ai00[0x60];
};
// src: GUESS (confidence: low)
class ReadyMessage_007d9840
{
public:
    // src: GUESS (confidence: low) [0x007bfc50]
    ReadyMessage_007d9840(int iPlayer, bool bReady);
    int m_ai00[14];
};
// src: GUESS (confidence: low)
class LeftMessage_007d9840 : public SentMessage_007d9840
{
public:
    // src: GUESS (confidence: low) [0x007bfbe0]
    explicit LeftMessage_007d9840(int iPlayer);
    // src: GUESS (confidence: low)
    virtual void V00();
    int m_iPlayer;
};
// src: GUESS (confidence: low)
class Stream_007d9840
{
public:
    // src: GUESS (confidence: low) [0x0047e410]
    Stream_007d9840();
    // src: GUESS (confidence: low) [0x0047e450]
    ~Stream_007d9840();
    int m_ai00[12];
};
// src: GUESS (confidence: low)
class FlaggedMessage_007d9840 : public SentMessage_007d9840
{
public:
    // src: GUESS (confidence: low)
    __forceinline explicit FlaggedMessage_007d9840(int iKind) : SentMessage_007d9840(iKind) { m_b04 = true; }
};
// Several messages in one.
// src: GUESS (confidence: low)
class Batch_007d9840 : public FlaggedMessage_007d9840
{
public:
    // src: GUESS (confidence: low)
    __forceinline Batch_007d9840() : FlaggedMessage_007d9840(0x3f3) { m_iMessages = 0; }
    // src: GUESS (confidence: low)
    virtual void V00();
    // src: GUESS (confidence: low) [0x00429380]
    Batch_007d9840* Add(const void* pMessage);
    int m_iMessages;             // +0x30
    Stream_007d9840 m_kStream;   // +0x34
};
// src: GUESS (confidence: low)
class Lobby_007d9840
{
public:
    // src: GUESS (confidence: low) [0x00432250]
    bool IsReady();
    int m_ai00[2];
    int m_iId;                   // +0x08
};
// src: GUESS (confidence: low)
class Net_007d9840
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
    virtual void SendTo(const void* pMessage, int iPlayer, int iHow);
    // src: GUESS (confidence: low)
    virtual void Unused12();
    // src: GUESS (confidence: low)
    virtual void Send(const void* pMessage, int iHow);
    // src: GUESS (confidence: low)
    virtual void Unused14();
    // src: GUESS (confidence: low)
    virtual void Unused15();
    // src: GUESS (confidence: low)
    virtual void Unused16();
    // src: GUESS (confidence: low)
    virtual void Unused17();
    // src: GUESS (confidence: low)
    virtual void Unused18();
    // src: GUESS (confidence: low)
    virtual void Unused19();
    // src: GUESS (confidence: low)
    virtual void Unused1a();
    // src: GUESS (confidence: low)
    virtual void Unused1b();
    // src: GUESS (confidence: low)
    virtual void Unused1c();
    // src: GUESS (confidence: low)
    virtual void Unused1d();
    // src: GUESS (confidence: low)
    virtual void Unused1e();
    // src: GUESS (confidence: low)
    virtual void Unused1f();
    // src: GUESS (confidence: low)
    virtual void Unused20();
    // src: GUESS (confidence: low)
    virtual void Unused21();
    // src: GUESS (confidence: low)
    virtual void Unused22();
    // src: GUESS (confidence: low)
    virtual void Unused23();
    // src: GUESS (confidence: low)
    virtual void Unused24();
    // src: GUESS (confidence: low)
    virtual int IsConnected(int iPlayer);
    // src: GUESS (confidence: low)
    virtual void Unused26();
    // src: GUESS (confidence: low)
    virtual void Unused27();
    // src: GUESS (confidence: low)
    virtual void Unused28();
    // src: GUESS (confidence: low)
    virtual void Unused29();
    // src: GUESS (confidence: low)
    virtual void Unused2a();
    // src: GUESS (confidence: low)
    virtual void Unused2b();
    // src: GUESS (confidence: low)
    virtual void Unused2c();
    // src: GUESS (confidence: low)
    virtual void Unused2d();
    // src: GUESS (confidence: low)
    virtual void Unused2e();
    // src: GUESS (confidence: low)
    virtual void Unused2f();
    // src: GUESS (confidence: low)
    virtual void Unused30();
    // src: GUESS (confidence: low)
    virtual void Unused31();
    // src: GUESS (confidence: low)
    virtual bool IsHost();
    // src: GUESS (confidence: low)
    virtual void Unused33();
    // src: GUESS (confidence: low)
    virtual void Unused34();
    // src: GUESS (confidence: low)
    virtual void Unused35();
    // src: GUESS (confidence: low)
    virtual void Unused36();
    // src: GUESS (confidence: low)
    virtual void Unused37();
    // src: GUESS (confidence: low)
    virtual void Unused38();
    // src: GUESS (confidence: low)
    virtual void Unused39();
    // src: GUESS (confidence: low)
    virtual void Unused3a();
    // src: GUESS (confidence: low)
    virtual void Unused3b();
    // src: GUESS (confidence: low)
    virtual void Unused3c();
    // src: GUESS (confidence: low)
    virtual void Unused3d();
    // src: GUESS (confidence: low)
    virtual void Unused3e();
    // src: GUESS (confidence: low)
    virtual void Unused3f();
    // src: GUESS (confidence: low)
    virtual void Unused40();
    // src: GUESS (confidence: low)
    virtual void Unused41();
    // src: GUESS (confidence: low)
    virtual void Unused42();
    // src: GUESS (confidence: low)
    virtual void Unused43();
    // src: GUESS (confidence: low)
    virtual void Unused44();
    // src: GUESS (confidence: low)
    virtual void Unused45();
    // src: GUESS (confidence: low)
    virtual void Unused46();
    // src: GUESS (confidence: low)
    virtual void Unused47();
    // src: GUESS (confidence: low)
    virtual void Unused48();
    // src: GUESS (confidence: low)
    virtual Lobby_007d9840* GetLobby();
};
// src: GUESS (confidence: low)
class Seats_007d9840
{
public:
    // src: GUESS (confidence: low) [0x007d9840]
    void OnPlayerLeft(int iPlayer);
    // src: GUESS (confidence: low) [0x007d9730]
    void SetLimit(int iPlayer);
    // src: GUESS (confidence: low)
    __forceinline int GetOwnId() const { return m_pNet ? m_pNet->GetLobby()->m_iId : -1; }
    // src: GUESS (confidence: low)
    __forceinline bool IsSeat(int iPlayer) const { if (iPlayer < 0) return false; if (iPlayer >= 64) return false; return true; }
    // src: GUESS (confidence: low)
    __forceinline void Clear(int iPlayer)
    {
        if (IsSeat(iPlayer))
        {
            m_abFirst[iPlayer] = false;
            m_abReady[iPlayer] = false;
            m_aiFirst[iPlayer] = -1;
            m_aiSecond[iPlayer] = -1;
        }
    }
    // src: GUESS (confidence: low)
    __forceinline bool IsReady(int iPlayer) const { return iPlayer >= 0 && iPlayer < 64 && m_abReady[iPlayer]; }
    Net_007d9840* m_pNet;
    char m_ac04[0x188];
    bool m_abFirst[64];          // +0x18c
    bool m_abReady[64];          // +0x1cc
    int m_aiFirst[64];           // +0x20c
    int m_aiSecond[64];          // +0x30c
};

void Seats_007d9840::OnPlayerLeft(int iPlayer)
{
    AllocTrace_007cb630();
    if (GetOwnId() == iPlayer)
        AllocTrace_007d5810();
    Clear(iPlayer);
    if (m_pNet && (m_pNet->IsHost() || (m_pNet->GetLobby() && m_pNet->GetLobby()->IsReady())))
    {
        if (iPlayer != GetOwnId())
        {
            if (m_pNet->IsConnected(iPlayer))
            {
                    Batch_007d9840 kBatch;
                    SeatsMessage_007d9840 kSeats;
                    kBatch.Add(&kSeats);
                    for (int i = 0; i < 63; i++)
                    {
                        SeatMessage_007d9840 kSeat(i);
                        kBatch.Add(&kSeat);
                        if (IsReady(i))
                        {
                            ReadyMessage_007d9840 kReady(i, false);
                            kBatch.Add(&kReady);
                        }
                    }
                    LeftMessage_007d9840 kLeft(iPlayer);
                    kBatch.Add(&kLeft);
                    if (m_pNet)
                        m_pNet->SendTo(&kBatch, iPlayer, 1);
            }
        }
        else
        {
            ReadyMessage_007d9840 kReady(iPlayer, true);
            if (m_pNet)
                m_pNet->Send(&kReady, 1);
        }
    }
    SetLimit(iPlayer);
}
