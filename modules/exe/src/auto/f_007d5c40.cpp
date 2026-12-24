// c5d-cflags: -/EHsc -/GL +/GS-
// c5d-pch: string
// c5d-review: std::string::empty is called through a member pointer, as the compiler otherwise puts it inline where the game calls the import
// Opens a game under a name. Without one it takes the name that is set for the game, the player's own name up to the
// '@', the player's name in the game's settings, or the computer's address, whichever there is first.
#include <string>

namespace Localization
{
// src: SDK
class String
{
public:
    // src: SDK
    __declspec(dllimport) String(const String& kOther);
    // src: SDK
    __declspec(dllimport) virtual ~String();
    // src: SDK
    __declspec(dllimport) const char* toUTF8();

    char m_ac04[0x4c];
};
// src: SDK
__declspec(dllimport) String Lookup(const char* szKey);
}

// src: GUESS (confidence: low)
class Game_007d5c40
{
public:
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    virtual void __stdcall v02();
    virtual void __stdcall v03();
    virtual void __stdcall v04();
    virtual void __stdcall v05();
    virtual void __stdcall v06();
    virtual void __stdcall v07();
    virtual void __stdcall v08();
    virtual void __stdcall v09();
    virtual void __stdcall v0a();
    virtual void __stdcall v0b();
    virtual void __stdcall v0c();
    virtual void __stdcall v0d();
    virtual void __stdcall v0e();
    virtual void __stdcall v0f();
    virtual void __stdcall v10();
    virtual void __stdcall v11();
    virtual void __stdcall v12();
    virtual void __stdcall v13();
    virtual void __stdcall v14();
    virtual void __stdcall v15();
    virtual void __stdcall v16();
    virtual void __stdcall v17();
    virtual void __stdcall v18();
    virtual void __stdcall v19();
    virtual void __stdcall v1a();
    virtual void __stdcall v1b();
    virtual void __stdcall v1c();
    virtual void __stdcall v1d();
    // src: GUESS (confidence: low)
    virtual std::string __stdcall GetGameName();
    virtual void __stdcall v1f();
    virtual void __stdcall v20();
    virtual void __stdcall v21();
    virtual void __stdcall v22();
    virtual void __stdcall v23();
    virtual void __stdcall v24();
    virtual void __stdcall v25();
    virtual void __stdcall v26();
    virtual void __stdcall v27();
    virtual void __stdcall v28();
    virtual void __stdcall v29();
    virtual void __stdcall v2a();
    virtual void __stdcall v2b();
    virtual void __stdcall v2c();
    virtual void __stdcall v2d();
    virtual void __stdcall v2e();
    virtual void __stdcall v2f();
    virtual void __stdcall v30();
    virtual void __stdcall v31();
    virtual void __stdcall v32();
    virtual void __stdcall v33();
    virtual void __stdcall v34();
    virtual void __stdcall v35();
    virtual void __stdcall v36();
    virtual void __stdcall v37();
    virtual void __stdcall v38();
    virtual void __stdcall v39();
    virtual void __stdcall v3a();
    virtual void __stdcall v3b();
    virtual void __stdcall v3c();
    virtual void __stdcall v3d();
    virtual void __stdcall v3e();
    virtual void __stdcall v3f();
    virtual void __stdcall v40();
    virtual void __stdcall v41();
    virtual void __stdcall v42();
    // src: GUESS (confidence: low)
    virtual std::string __stdcall GetSaveName();
    virtual void __stdcall v44();
    virtual void __stdcall v45();
    virtual void __stdcall v46();
    virtual void __stdcall v47();
    virtual void __stdcall v48();
    virtual void __stdcall v49();
    virtual void __stdcall v4a();
    virtual void __stdcall v4b();
    virtual void __stdcall v4c();
    virtual void __stdcall v4d();
    virtual void __stdcall v4e();
    virtual void __stdcall v4f();
    // src: GUESS (confidence: low)
    virtual std::string __stdcall GetNickname(int iPlayer);
    virtual void __stdcall v51();
    virtual void __stdcall v52();
    virtual void __stdcall v53();
    virtual void __stdcall v54();
    virtual void __stdcall v55();
    virtual void __stdcall v56();
    virtual void __stdcall v57();
    virtual void __stdcall v58();
    virtual void __stdcall v59();
    virtual void __stdcall v5a();
    virtual void __stdcall v5b();
    virtual void __stdcall v5c();
    virtual void __stdcall v5d();
    virtual void __stdcall v5e();
    virtual void __stdcall v5f();
    virtual void __stdcall v60();
    virtual void __stdcall v61();
    virtual void __stdcall v62();
    virtual void __stdcall v63();
    virtual void __stdcall v64();
    virtual void __stdcall v65();
    virtual void __stdcall v66();
    virtual void __stdcall v67();
    virtual void __stdcall v68();
    virtual void __stdcall v69();
    virtual void __stdcall v6a();
    virtual void __stdcall v6b();
    virtual void __stdcall v6c();
    virtual void __stdcall v6d();
    virtual void __stdcall v6e();
    virtual void __stdcall v6f();
    virtual void __stdcall v70();
    virtual void __stdcall v71();
    virtual void __stdcall v72();
    virtual void __stdcall v73();
    virtual void __stdcall v74();
    virtual void __stdcall v75();
    virtual void __stdcall v76();
    virtual void __stdcall v77();
    virtual void __stdcall v78();
    virtual void __stdcall v79();
    virtual void __stdcall v7a();
    virtual void __stdcall v7b();
    virtual void __stdcall v7c();
    virtual void __stdcall v7d();
    virtual void __stdcall v7e();
    virtual void __stdcall v7f();
    virtual void __stdcall v80();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetGameName(const std::string& strName);
};
// src: GUESS (confidence: low)
class GameHandle_007d5c40
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~GameHandle_007d5c40()
    {
        if (m_pGame)
            m_pGame->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Game_007d5c40* Detach()
    {
        Game_007d5c40* pGame = m_pGame;
        m_pGame = 0;
        return pGame;
    }
    Game_007d5c40* m_pGame;
};
// src: GUESS (confidence: low) [0x006c7ec0]
GameHandle_007d5c40 CreateGame_007d5c40();
// src: GUESS (confidence: low)
class GameRef_007d5c40
{
public:
    // src: GUESS (confidence: low)
    __forceinline explicit GameRef_007d5c40(Game_007d5c40* pGame) : m_pGame(pGame) {}
    // src: GUESS (confidence: low)
    __forceinline ~GameRef_007d5c40()
    {
        if (m_pGame)
            m_pGame->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Game_007d5c40* operator->() const { return m_pGame; }
    // src: GUESS (confidence: low)
    __forceinline operator bool() const { return m_pGame != 0; }
    Game_007d5c40* m_pGame;
};
// src: EXE [0x00a13f97]
extern "C" char aDefault_009dea08[];
// src: GUESS (confidence: low) [0x009c0ed6]
extern const char g_szEmpty_009c0ed6[];
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_007d5c40();
// A text that is freed by a function of its own.
// src: GUESS (confidence: low)
class Name_007d5c40
{
public:
    // src: GUESS (confidence: low) [0x004218f0]
    Name_007d5c40(const char* szText);
    // src: GUESS (confidence: low) [0x0040a6b0]
    ~Name_007d5c40();
    char* m_pszData;
};
// The computer's address in the network.
// src: GUESS (confidence: low)
class Address_007d5c40
{
public:
    // src: GUESS (confidence: low) [0x00422c70]
    Address_007d5c40(Name_007d5c40 strHost);
    // src: GUESS (confidence: low) [0x004224e0]
    ~Address_007d5c40();
    // src: GUESS (confidence: low) [0x004225b0]
    Name_007d5c40 GetText();
    int m_ai00[4];
};
// src: GUESS (confidence: low)
class String_007d5c40
{
public:
    // src: GUESS (confidence: low)
    struct Header
    {
        int m_iCapacity;
        int m_iLength;
        short m_sRefs;
        short m_sNoFree;
    };
    // src: GUESS (confidence: low)
    __forceinline String_007d5c40() { m_pszData = (char*)GetInitData_007d5c40() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline explicit String_007d5c40(const std::string& strText)
    {
        m_pszData = (char*)GetInitData_007d5c40() + 0x0c;
        Assign(strText.size(), strText.c_str(), 0);
    }
    // src: GUESS (confidence: low)
    __forceinline ~String_007d5c40()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData_007d5c40() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData_007d5c40() + 0x0c;
    }
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int* piUnused);
    // src: GUESS (confidence: low) [0x00422de0]
    String_007d5c40& operator=(const char* szText);
    // src: GUESS (confidence: low) [0x00492230]
    String_007d5c40& operator=(const std::string& strText);
    // src: GUESS (confidence: low) [0x00422d30]
    String_007d5c40& operator=(const Name_007d5c40& strText);
    // src: GUESS (confidence: low) [0x0045f7f0]
    int Find(char cWanted, int iFrom) const;
    // src: GUESS (confidence: low) [0x0045f3e0]
    void Truncate(int iLength);
    // src: GUESS (confidence: low)
    __forceinline void Set(const std::string& strText) { Assign(strText.size(), strText.c_str(), 0); }
    // src: GUESS (confidence: low)
    __forceinline bool IsEmpty() const { return ((const Header*)m_pszData - 1)->m_iLength == 0; }
    // src: GUESS (confidence: low)
    __forceinline const char* GetText() const { return m_pszData ? m_pszData : aDefault_009dea08; }
    char* m_pszData;
};
// src: GUESS (confidence: low)
class Text_007d5c40 : public std::string
{
public:
    // src: GUESS (confidence: medium) [0x006c8f80]
    bool IsEmptyOrNull() const;
};
// src: GUESS (confidence: low)
__forceinline bool HasText_007d5c40(const std::string& strText)
{
    bool (std::string::*pfnEmpty)() const = &std::string::empty;
    return !(strText.*pfnEmpty)() && strText.c_str() != 0;
}
// src: GUESS (confidence: low)
struct Player_007d5c40
{
    int m_ai00[2];
    int m_iId;                   // +0x08
};
// src: GUESS (confidence: low)
class Net_007d5c40
{
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0a();
    virtual void v0b();
    virtual void v0c();
    virtual void v0d();
    virtual void v0e();
    virtual void v0f();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v1a();
    virtual void v1b();
    virtual void v1c();
    virtual void v1d();
    virtual void v1e();
    virtual void v1f();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v2a();
    virtual void v2b();
    virtual void v2c();
    virtual void v2d();
    virtual void v2e();
    virtual void v2f();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v3a();
    virtual void v3b();
    virtual void v3c();
    virtual void v3d();
    virtual void v3e();
    virtual void v3f();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    // src: GUESS (confidence: low)
    virtual Player_007d5c40* GetLocalPlayer();
};
// src: GUESS (confidence: low)
class Lobby_007d5c40
{
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0a();
    virtual void v0b();
    virtual void v0c();
    virtual void v0d();
    // src: GUESS (confidence: low)
    virtual int Open(const String_007d5c40& strName, int iA, int iB);
};
// src: GUESS (confidence: low)
class Joiner_007d5c40
{
public:
    // src: GUESS (confidence: low) [0x004295d0]
    const char* GetName();
};
// src: GUESS (confidence: low) [0x007d5630]
void* AllocTrace_007d5c40();
// src: GUESS (confidence: low)
class Host_007d5c40
{
public:
    // src: GUESS (confidence: low) [0x007d5c40]
    int Open(String_007d5c40 strName, int iA, int iB);
    // src: GUESS (confidence: low) [0x007d30f0]
    Joiner_007d5c40* GetJoiner(int iPlayer);
    // src: GUESS (confidence: low) [0x007d3790]
    int GetLocalPlayer();
    // src: GUESS (confidence: low)
    __forceinline int GetLocalId() const { return m_pNet ? m_pNet->GetLocalPlayer()->m_iId : -1; }
    Net_007d5c40* m_pNet;
    int m_i04;
    Lobby_007d5c40* m_pLobby;        // +0x08
};

int Host_007d5c40::Open(String_007d5c40 strName, int iA, int iB)
{
    int iResult = 4;
    if (m_pNet)
    {
        GameRef_007d5c40 pGame(CreateGame_007d5c40().Detach());
        if (strName.IsEmpty())
        {
            Joiner_007d5c40* pJoiner = GetJoiner(GetLocalId());
            if (pGame && HasText_007d5c40(pGame->GetSaveName()) && !static_cast<const Text_007d5c40&>(static_cast<const std::string&>(pGame->GetGameName())).IsEmptyOrNull()
                && pGame->GetGameName() != Localization::Lookup("TXT_KEY_DEFAULT_GAMENAME").toUTF8())
            {
                strName.Set(pGame->GetGameName());
            }
            else if (pJoiner)
            {
                strName = pJoiner->GetName();
                int iAt = strName.Find('@', 0);
                if (iAt != -1)
                    strName.Truncate(iAt);
            }
            else if (pGame)
            {
                strName = pGame->GetNickname(GetLocalPlayer());
            }
            else
            {
                Address_007d5c40 kAddress(g_szEmpty_009c0ed6);
                strName = kAddress.GetText();
            }
        }
        if (pGame)
            pGame->SetGameName(strName.GetText());
        iResult = m_pLobby->Open(strName, iA, iB);
        if (iResult == 2 || iResult == 1)
            AllocTrace_007d5c40();
    }
    return iResult;
}
