// c5d-cflags: -/EHsc -/GL +/GS-
// c5d-pch: string
// Applies a network message that changes a player's values: lists the changed ones, writes each to the debug log, then
// reads the new values in.
#include <string>

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// The log's name, which the exe holds in more than one place.
// src: EXE [0x009bef58]
extern const char g_szLogName_007cd270[];

// src: GUESS (confidence: low)
class LogFile_007cd270
{
public:
    virtual void V0(const char* szFormat, ...);
    // src: GUESS (confidence: low)
    virtual void Write(const char* szFormat, ...);
};
// src: GUESS (confidence: low)
class LogFileMgr_007cd270
{
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    // src: GUESS (confidence: low)
    virtual LogFile_007cd270* GetLog(const char* szName, int iFlags, int iB);
};
// src: GUESS (confidence: low) [0x00468360]
LogFileMgr_007cd270* GetLogFileMgr_007cd270();
// src: GUESS (confidence: low)
__forceinline LogFile_007cd270* GetDebugLog_007cd270()
{
    static LogFileMgr_007cd270* s_pMgr = GetLogFileMgr_007cd270();
    return s_pMgr->GetLog(g_szLogName_007cd270, 0, 0);
}

// src: GUESS (confidence: low)
class Stream_007cd270
{
public:
    // src: GUESS (confidence: low) [0x0047e3b0]
    Stream_007cd270(const void* pData);
    // src: GUESS (confidence: low) [0x0047e450]
    ~Stream_007cd270();
    // src: GUESS (confidence: low) [0x0047e790]
    void Rewind();
    int m_ai[12];
};
// src: GUESS (confidence: low)
class Value_007cd270
{
public:
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual void V05();
    virtual void V06();
    virtual void V07();
    virtual void V08();
    virtual void V09();
    // src: GUESS (confidence: low)
    virtual std::string Describe(const void* pContext) const;
};
// src: GUESS (confidence: low)
struct ValueList_007cd270
{
    // src: GUESS (confidence: low)
    __forceinline ~ValueList_007cd270()
    {
        if (m_ppFirst)
            FStringFree(m_ppFirst);
        m_ppFirst = 0;
        m_ppLast = 0;
        m_ppEnd = 0;
    }
    // src: GUESS (confidence: low)
    __forceinline unsigned int GetSize() const { return m_ppLast - m_ppFirst; }
    int m_i0;
    Value_007cd270** m_ppFirst;        // +0x04
    Value_007cd270** m_ppLast;         // +0x08
    Value_007cd270** m_ppEnd;          // +0x0c
};
// src: GUESS (confidence: low)
class Values_007cd270
{
public:
    // The values that the stream has data for.
    // src: GUESS (confidence: low) [0x00489370]
    ValueList_007cd270 GetListed(Stream_007cd270& kStream);
    // src: GUESS (confidence: low) [0x00489320]
    void Read(Stream_007cd270& kStream);
};
// src: GUESS (confidence: low)
class Player_007cd270
{
public:
    virtual void __stdcall V00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    virtual void __stdcall V02();
    virtual void __stdcall V03();
    virtual void __stdcall V04();
    virtual void __stdcall V05();
    virtual void __stdcall V06();
    virtual void __stdcall V07();
    virtual void __stdcall V08();
    virtual void __stdcall V09();
    virtual void __stdcall V0a();
    virtual void __stdcall V0b();
    virtual void __stdcall V0c();
    virtual void __stdcall V0d();
    virtual void __stdcall V0e();
    virtual void __stdcall V0f();
    virtual void __stdcall V10();
    virtual void __stdcall V11();
    virtual void __stdcall V12();
    virtual void __stdcall V13();
    virtual void __stdcall V14();
    virtual void __stdcall V15();
    virtual void __stdcall V16();
    virtual void __stdcall V17();
    virtual void __stdcall V18();
    virtual void __stdcall V19();
    virtual void __stdcall V1a();
    virtual void __stdcall V1b();
    virtual void __stdcall V1c();
    virtual void __stdcall V1d();
    virtual void __stdcall V1e();
    virtual void __stdcall V1f();
    virtual void __stdcall V20();
    virtual void __stdcall V21();
    virtual void __stdcall V22();
    virtual void __stdcall V23();
    virtual void __stdcall V24();
    virtual void __stdcall V25();
    virtual void __stdcall V26();
    virtual void __stdcall V27();
    virtual void __stdcall V28();
    virtual void __stdcall V29();
    virtual void __stdcall V2a();
    virtual void __stdcall V2b();
    virtual void __stdcall V2c();
    virtual void __stdcall V2d();
    virtual void __stdcall V2e();
    virtual void __stdcall V2f();
    virtual void __stdcall V30();
    virtual void __stdcall V31();
    virtual void __stdcall V32();
    virtual void __stdcall V33();
    // src: GUESS (confidence: low)
    virtual Values_007cd270* __stdcall GetValues();
};
// src: GUESS (confidence: low)
struct PlayerHandle_007cd270
{
    // src: GUESS (confidence: low)
    __forceinline ~PlayerHandle_007cd270()
    {
        if (m_pPlayer)
            m_pPlayer->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Player_007cd270* Detach()
    {
        Player_007cd270* pPlayer = m_pPlayer;
        m_pPlayer = 0;
        return pPlayer;
    }
    Player_007cd270* m_pPlayer;
};
// src: GUESS (confidence: low) [0x006c7fd0]
PlayerHandle_007cd270 MakePlayer_007cd270(int iPlayer);
// src: GUESS (confidence: low)
struct PlayerRef_007cd270
{
    // src: GUESS (confidence: low)
    __forceinline explicit PlayerRef_007cd270(Player_007cd270* pPlayer) : m_pPlayer(pPlayer) {}
    // src: GUESS (confidence: low)
    __forceinline ~PlayerRef_007cd270() { m_pPlayer->Release(); }
    // src: GUESS (confidence: low)
    __forceinline Player_007cd270* operator->() const { return m_pPlayer; }
    Player_007cd270* m_pPlayer;
};

// src: GUESS (confidence: low)
class Message_007cd270
{
public:
    // src: GUESS (confidence: low) [0x007cd270]
    void Execute(int iUnused);
    char m_ac00[0x30];
    int m_iPlayer;               // +0x30
    char m_ac34[0x30];           // +0x34
    char m_ac64[4];              // +0x64
};

void Message_007cd270::Execute(int /*iUnused*/)
{
    PlayerRef_007cd270 kPlayer(MakePlayer_007cd270(m_iPlayer).Detach());
    Values_007cd270* pValues = kPlayer->GetValues();
    Stream_007cd270 kStream(m_ac34);
    kStream.Rewind();
    ValueList_007cd270 kList = pValues->GetListed(kStream);
    if (kList.GetSize() != 0)
    {
        LogFile_007cd270* pLog = GetDebugLog_007cd270();
        if (pLog)
        {
            for (Value_007cd270** ppValue = kList.m_ppFirst; ppValue != kList.m_ppLast; ++ppValue)
            {
                if (*ppValue)
                {
                        std::string strText = (*ppValue)->Describe(m_ac64);
                        pLog->Write(strText.c_str());
                }
            }
        }
        kStream.Rewind();
        pValues->Read(kStream);
    }
}
