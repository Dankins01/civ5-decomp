// c5d-cflags: -/EHsc -/GL +/GS-
// c5d-pch: string
// c5d-review: std::string::empty is called through a member pointer, as the compiler otherwise puts it inline where the game calls the import
// Whether a player may still be taken for the game: not one who is in one of the two lists, and for the local player
// only while no saved game with a name is being loaded.
#include <string>

// src: GUESS (confidence: low)
class Game_007d5420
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
    virtual void __stdcall v1e();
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
};
// src: GUESS (confidence: low)
class GameHandle_007d5420
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~GameHandle_007d5420()
    {
        if (m_pGame)
            m_pGame->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Game_007d5420* Detach()
    {
        Game_007d5420* pGame = m_pGame;
        m_pGame = 0;
        return pGame;
    }
    Game_007d5420* m_pGame;
};
// src: GUESS (confidence: low) [0x006c7ec0]
GameHandle_007d5420 CreateGameHandle_007d5420();
// src: GUESS (confidence: low)
class GameRef_007d5420
{
public:
    // src: GUESS (confidence: low)
    __forceinline explicit GameRef_007d5420(Game_007d5420* pGame) : m_pGame(pGame) {}
    // src: GUESS (confidence: low)
    __forceinline ~GameRef_007d5420() { m_pGame->Release(); }
    // src: GUESS (confidence: low)
    __forceinline Game_007d5420* operator->() const { return m_pGame; }
    Game_007d5420* m_pGame;
};
// src: GUESS (confidence: low)
struct Player_007d5420
{
    int m_ai00[2];
    int m_iId;                   // +0x08
};
// src: GUESS (confidence: low)
class Net_007d5420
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
    virtual Player_007d5420* GetLocalPlayer();
};
// src: GUESS (confidence: low)
struct Load_007d5420
{
    int m_ai00[3];
    int m_iState;                // +0x0c
};
// src: GUESS (confidence: low)
struct Engine_007d5420
{
    // src: GUESS (confidence: low)
    __forceinline bool IsLoading() const
    {
        const Load_007d5420* pLoad = m_pLoad;
        return pLoad && pLoad->m_iState == 3;
    }
    char m_ac000[0x6f0];
    Load_007d5420* m_pLoad;          // +0x6f0
};
// src: GUESS (confidence: low) [0x00b49338]
extern Engine_007d5420* g_pEngine_007d5420;
// src: GUESS (confidence: low)
struct Ids_007d5420
{
    // src: GUESS (confidence: low)
    __forceinline bool Has(int iId) const
    {
        const int* pi = m_piFirst;
        const int* piEnd = m_piLast;
        for (; pi != piEnd; ++pi)
        {
            if (*pi == iId)
                break;
        }
        return pi != m_piLast;
    }
    int m_i00;
    int* m_piFirst;
    int* m_piLast;
    int* m_piEnd;
};

// src: GUESS (confidence: low)
__forceinline bool HasText_007d5420(const std::string& strText)
{
    bool (std::string::*pfnEmpty)() const = &std::string::empty;
    return !(strText.*pfnEmpty)() && strText.c_str() != 0;
}
// src: GUESS (confidence: low)
class Players_007d5420
{
public:
    // src: GUESS (confidence: low) [0x007d5420]
    bool CanTake(int iId);
    // src: GUESS (confidence: low)
    __forceinline int GetLocalId() const { return m_pNet ? m_pNet->GetLocalPlayer()->m_iId : -1; }
    Net_007d5420* m_pNet;
    char m_ac004[0x114 - 4];
    Ids_007d5420 m_kLeft;            // +0x114
    Ids_007d5420 m_kTaken;           // +0x124
};

bool Players_007d5420::CanTake(int iId)
{
    if (m_kTaken.Has(iId) || m_kLeft.Has(iId))
        return false;
    if (iId == GetLocalId())
    {
        GameRef_007d5420 pGame(CreateGameHandle_007d5420().Detach());
        if (HasText_007d5420(pGame->GetSaveName()) && g_pEngine_007d5420->IsLoading())
            return false;
    }
    return true;
}
