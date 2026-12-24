// Asks Steam to create a lobby (for friends only, or public), unless that is already under way. 2 means
// the request went out, 4 that it did not. The call result's Set (0x0042d870) is a function of its own.

// src: GUESS (confidence: low)
class String_00422d30
{
public:
    // src: GUESS (confidence: low) [0x00422d30]
    String_00422d30& operator=(const String_00422d30& kOther);

private:
    char* m_pszText;  // src: GUESS (confidence: low)
};

// src: SDK
typedef unsigned __int64 SteamAPICall_t;

// src: SDK
class CCallbackBase
{
public:
    // src: SDK
    virtual void Run(void* pvParam) = 0;
    // src: SDK
    virtual void Run(void* pvParam, bool bIOFailure, SteamAPICall_t hSteamAPICall) = 0;
    // src: SDK
    virtual int GetCallbackSizeBytes() = 0;

protected:
    // src: SDK
    unsigned char m_nCallbackFlags;
    // src: SDK
    int m_iCallback;
};

// src: SDK
extern "C" __declspec(dllimport) void SteamAPI_RegisterCallResult(CCallbackBase* pCallback, SteamAPICall_t hAPICall);
// src: SDK
extern "C" __declspec(dllimport) void SteamAPI_UnregisterCallResult(CCallbackBase* pCallback, SteamAPICall_t hAPICall);

// src: SDK
template <class T, class P>
class CCallResult : private CCallbackBase
{
public:
    typedef void (T::*func_t)(P*, bool);

    // src: SDK [0x0042d870]
    void Set(SteamAPICall_t hAPICall, T* p, func_t func)
    {
        if (m_hAPICall)
            SteamAPI_UnregisterCallResult(this, m_hAPICall);
        m_hAPICall = hAPICall;
        m_pObj = p;
        m_Func = func;
        if (hAPICall)
            SteamAPI_RegisterCallResult(this, hAPICall);
    }

    // src: SDK
    bool IsActive() const { return m_hAPICall != 0; }

private:
    // src: SDK
    virtual void Run(void* pvParam);
    // src: SDK
    virtual void Run(void* pvParam, bool bIOFailure, SteamAPICall_t hSteamAPICall);
    // src: SDK
    virtual int GetCallbackSizeBytes();

    // src: SDK
    SteamAPICall_t m_hAPICall;
    // src: SDK
    T* m_pObj;
    // src: SDK
    func_t m_Func;
};

// src: SDK
struct LobbyCreated_t;

// Steamworks' matchmaking interface; only the slot used here is named.
// src: SDK
class ISteamMatchmaking
{
public:
    virtual void v00();  // src: GUESS (confidence: low)
    virtual void v01();  // src: GUESS (confidence: low)
    virtual void v02();  // src: GUESS (confidence: low)
    virtual void v03();  // src: GUESS (confidence: low)
    virtual void v04();  // src: GUESS (confidence: low)
    virtual void v05();  // src: GUESS (confidence: low)
    virtual void v06();  // src: GUESS (confidence: low)
    virtual void v07();  // src: GUESS (confidence: low)
    virtual void v08();  // src: GUESS (confidence: low)
    virtual void v09();  // src: GUESS (confidence: low)
    virtual void v10();  // src: GUESS (confidence: low)
    virtual void v11();  // src: GUESS (confidence: low)
    virtual void v12();  // src: GUESS (confidence: low)
    // src: SDK
    virtual SteamAPICall_t CreateLobby(int eLobbyType, int cMaxMembers) = 0;
};
// src: SDK [0x00939e50]
extern "C" __declspec(dllimport) ISteamMatchmaking* SteamMatchmaking();

// src: GUESS (confidence: low)
class SteamLobby_0042a5d0
{
public:
    // src: GUESS (confidence: low) [0x0042a5d0]
    int Create(const String_00422d30& strName, int iMaxMembers, bool bFriendsOnly);
    // src: GUESS (confidence: low) [0x0042bae0]
    void OnLobbyCreated(LobbyCreated_t* pResult, bool bFailed);

private:
    char m_ac00[0x38];   // src: GUESS (confidence: low)
    String_00422d30 m_strName;  // src: GUESS (confidence: low)
    char m_ac3c[0x12c];  // src: GUESS (confidence: low)
    CCallResult<SteamLobby_0042a5d0, LobbyCreated_t> m_kLobbyCreated;  // src: GUESS (confidence: low)
};

int SteamLobby_0042a5d0::Create(const String_00422d30& strName, int iMaxMembers, bool bFriendsOnly)
{
    ISteamMatchmaking* pMatchmaking = SteamMatchmaking();
    if (pMatchmaking != 0 && !m_kLobbyCreated.IsActive())
    {
        m_strName = strName;
        SteamAPICall_t hCall;
        if (bFriendsOnly)
            hCall = pMatchmaking->CreateLobby(1, iMaxMembers);
        else
            hCall = pMatchmaking->CreateLobby(2, iMaxMembers);
        m_kLobbyCreated.Set(hCall, this, &SteamLobby_0042a5d0::OnLobbyCreated);
        return 2;
    }
    return 4;
}
