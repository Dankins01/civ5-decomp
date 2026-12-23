// c5d-cflags: -/EHsc -/GL
// Changes the limit on players: by way of the lobby where this player runs one, else directly where they may.

// src: GUESS (confidence: low)
class Lobby_007d9730
{
public:
    // src: GUESS (confidence: low) [0x00432250]
    bool IsReady();
    // src: GUESS (confidence: low)
    __forceinline int GetLimit() const { return m_iLimit; }
    int m_ai00[2];
    int m_iLimit;                // +0x08
};
// src: GUESS (confidence: low)
class Session_007d9730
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
    virtual void V0a();
    virtual void V0b();
    virtual void V0c();
    virtual void V0d();
    virtual void V0e();
    virtual void V0f();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V1a();
    virtual void V1b();
    virtual void V1c();
    virtual void V1d();
    virtual void V1e();
    virtual void V1f();
    virtual void V20();
    virtual void V21();
    virtual void V22();
    virtual void V23();
    virtual void V24();
    virtual void V25();
    virtual void V26();
    virtual void V27();
    virtual void V28();
    virtual void V29();
    virtual void V2a();
    virtual void V2b();
    virtual void V2c();
    virtual void V2d();
    virtual void V2e();
    virtual void V2f();
    virtual void V30();
    virtual void V31();
    virtual void V32();
    virtual void V33();
    virtual void V34();
    virtual void V35();
    virtual void V36();
    virtual void V37();
    virtual void V38();
    virtual void V39();
    virtual void V3a();
    virtual void V3b();
    virtual void V3c();
    virtual void V3d();
    virtual void V3e();
    virtual void V3f();
    virtual void V40();
    virtual void V41();
    virtual void V42();
    virtual void V43();
    virtual void V44();
    virtual void V45();
    virtual void V46();
    virtual void V47();
    virtual void V48();
    // src: GUESS (confidence: low)
    virtual Lobby_007d9730* GetLobby();
    virtual void V4a();
    virtual void V4b();
    virtual void V4c();
    virtual void V4d();
    virtual void V4e();
    virtual void V4f();
    virtual void V50();
    virtual void V51();
    virtual void V52();
    // src: GUESS (confidence: low)
    virtual bool IsHost();
};
// src: GUESS (confidence: low)
struct Screen_007d9730
{
    // src: GUESS (confidence: low)
    __forceinline bool IsKind(int iKind) const { return m_iKind == iKind; }
    int m_ai00[3];
    int m_iKind;                 // +0x0c
};
// src: GUESS (confidence: low)
struct EngineOwner_007d9730
{
    char m_ac00[0xc4];
    Screen_007d9730* m_pFirstScreen; // +0xc4
    char m_acc8[0x6f0 - 0xc8];
    Screen_007d9730* m_pScreen;      // +0x6f0
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_007d9730* g_pEngineOwner_007d9730;

// src: GUESS (confidence: low)
class Core_007d9730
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
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsActive();
};
// src: GUESS (confidence: low)
struct CoreHandle_007d9730
{
    // src: GUESS (confidence: low)
    __forceinline ~CoreHandle_007d9730()
    {
        if (m_pCore)
            m_pCore->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Core_007d9730* operator->() const { return m_pCore; }
    Core_007d9730* m_pCore;
};
// src: GUESS (confidence: low) [0x006c7ec0]
CoreHandle_007d9730 GetCore_007d9730();

// src: GUESS (confidence: low)
__forceinline bool IsKindNow_007d9730(int iKind)
{
    Screen_007d9730* pScreen = g_pEngineOwner_007d9730->m_pScreen;
    if (pScreen)
        return pScreen->IsKind(iKind);
    return false;
}

// src: GUESS (confidence: low)
class Settings_007d9730
{
public:
    // src: GUESS (confidence: low) [0x007d9730]
    void SetLimit(int iLimit);
    // src: GUESS (confidence: low) [0x007d8cf0]
    void SetOwnLimit(int iLimit);
    // src: GUESS (confidence: low) [0x007d3180]
    void SendToLobby(int iLimit, int iB);
    // src: GUESS (confidence: low)
    __forceinline int GetLimit() const { return m_pSession ? m_pSession->GetLobby()->GetLimit() : -1; }
    Session_007d9730* m_pSession;
};

void Settings_007d9730::SetLimit(int iLimit)
{
    int iNow = GetLimit();
    if (IsKindNow_007d9730(9))
    {
        if (iLimit != iNow)
            SetOwnLimit(iLimit);
    }
    else if (m_pSession && iLimit != iNow)
    {
        if (m_pSession->GetLobby()->IsReady() && m_pSession->IsHost())
            SendToLobby(iLimit, 0);
        else if (g_pEngineOwner_007d9730->m_pScreen == g_pEngineOwner_007d9730->m_pFirstScreen || GetCore_007d9730()->IsActive())
            SetOwnLimit(iLimit);
    }
}
