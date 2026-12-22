// Steamworks CCallResult<T, P>::Set for one call result of the game's: drops the pending call (if
// any), stores the new call, target and handler, and registers the new call (if any). Declared here
// on its own so the file doesn't depend on SteamApi.h's later additions; the target and result
// types are stand-ins.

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

    // src: SDK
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

// src: GUESS (confidence: low)
class Target_004af240
{
};
// src: GUESS (confidence: low)
struct Result_004af240;

// src: SDK [0x004af240]
template void CCallResult<Target_004af240, Result_004af240>::Set(SteamAPICall_t, Target_004af240*,
                                                                 void (Target_004af240::*)(Result_004af240*, bool));
