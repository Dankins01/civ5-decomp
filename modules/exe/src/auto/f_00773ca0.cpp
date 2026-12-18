// c5d-cflags: -/EHsc
// Starts a new game session: resets the game, seeds its two random generators (from the game's
// own seeds when set, else the clock), resets two more parts and applies the user's settings.
#include <windows.h>

// src: GUESS (confidence: low)
class UserConfig_00773ca0;

// src: GUESS (confidence: low)
class Game_00773ca0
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
    virtual void __stdcall v43();
    // src: GUESS (confidence: low)
    virtual void __stdcall ApplyUserConfig(UserConfig_00773ca0* pConfig);
    virtual void __stdcall v45();
    // src: GUESS (confidence: low)
    virtual unsigned int __stdcall GetSyncRandSeed();
    virtual void __stdcall v47();
    virtual void __stdcall v48();
    virtual void __stdcall v49();
    virtual void __stdcall v4a();
    virtual void __stdcall v4b();
    virtual void __stdcall v4c();
    virtual void __stdcall v4d();
    virtual void __stdcall v4e();
    virtual void __stdcall v4f();
    virtual void __stdcall v50();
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
    // src: GUESS (confidence: low)
    virtual void __stdcall Reset16C();
    virtual void __stdcall v5c();
    virtual void __stdcall v5d();
    virtual void __stdcall v5e();
    // src: GUESS (confidence: low)
    virtual void __stdcall Reset17C();
    // src: GUESS (confidence: low)
    virtual void __stdcall Reset180();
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
    virtual void __stdcall v81();
    virtual void __stdcall v82();
    virtual void __stdcall v83();
    virtual void __stdcall v84();
    virtual void __stdcall v85();
    virtual void __stdcall v86();
    virtual void __stdcall v87();
    virtual void __stdcall v88();
    virtual void __stdcall v89();
    virtual void __stdcall v8a();
    virtual void __stdcall v8b();
    virtual void __stdcall v8c();
    virtual void __stdcall v8d();
    virtual void __stdcall v8e();
    virtual void __stdcall v8f();
    virtual void __stdcall v90();
    virtual void __stdcall v91();
    virtual void __stdcall v92();
    virtual void __stdcall v93();
    virtual void __stdcall v94();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetSyncRandSeed(unsigned int uiSeed);
    virtual void __stdcall v96();
    virtual void __stdcall v97();
    virtual void __stdcall v98();
    virtual void __stdcall v99();
    virtual void __stdcall v9a();
    virtual void __stdcall v9b();
    virtual void __stdcall v9c();
    virtual void __stdcall v9d();
    virtual void __stdcall v9e();
    virtual void __stdcall v9f();
    virtual void __stdcall va0();
    virtual void __stdcall va1();
    virtual void __stdcall va2();
    virtual void __stdcall va3();
    virtual void __stdcall va4();
    virtual void __stdcall va5();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetFlag298(bool b);
    // src: GUESS (confidence: low)
    virtual void __stdcall SetFlag29C(bool b);
    virtual void __stdcall va8();
    virtual void __stdcall va9();
    virtual void __stdcall vaa();
    virtual void __stdcall vab();
    virtual void __stdcall vac();
    virtual void __stdcall vad();
    virtual void __stdcall vae();
    virtual void __stdcall vaf();
    virtual void __stdcall vb0();
    virtual void __stdcall vb1();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetMapRandSeed(unsigned int uiSeed);
    virtual void __stdcall vb3();
    virtual void __stdcall vb4();
    virtual void __stdcall vb5();
    virtual void __stdcall vb6();
    virtual void __stdcall vb7();
    virtual void __stdcall vb8();
    virtual void __stdcall vb9();
    virtual void __stdcall vba();
    virtual void __stdcall vbb();
    virtual void __stdcall vbc();
    virtual void __stdcall vbd();
    virtual void __stdcall vbe();
    virtual void __stdcall vbf();
    // src: GUESS (confidence: low)
    virtual unsigned int __stdcall GetMapRandSeed();
};
// src: GUESS (confidence: low)
struct GameHandle_00773ca0
{
    GameHandle_00773ca0(const GameHandle_00773ca0& other);
    ~GameHandle_00773ca0()
    {
        if (m_p)
            m_p->Release();
    }
    Game_00773ca0* operator->() const { return m_p; }

    Game_00773ca0* m_p;
};

// src: GUESS (confidence: low) [0x006c7ec0]
GameHandle_00773ca0 GetGame_00773ca0();

// src: GUESS (confidence: low) [0x00492d00]
struct EngineOwner_00773ca0
{
    // src: GUESS (confidence: low) [0x00492d00]
    UserConfig_00773ca0* GetUserConfig() const;
};

// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_00773ca0* g_pEngineOwner_00773ca0;
// src: GUESS (confidence: low) [0x00b4f61c]
extern bool g_bFlag298_00773ca0;
// src: GUESS (confidence: low) [0x00b4f61d]
extern bool g_bFlag29C_00773ca0;

// src: GUESS (confidence: low) [0x00773ca0]
int StartGameSession_00773ca0()
{
    GetGame_00773ca0()->Reset180();
    unsigned int uiMapSeed = GetGame_00773ca0()->GetMapRandSeed() ? GetGame_00773ca0()->GetMapRandSeed() : timeGetTime();
    unsigned int uiSyncSeed = GetGame_00773ca0()->GetSyncRandSeed() ? GetGame_00773ca0()->GetSyncRandSeed() : timeGetTime();
    GetGame_00773ca0()->Reset16C();
    GetGame_00773ca0()->Reset17C();
    UserConfig_00773ca0* pConfig = g_pEngineOwner_00773ca0->GetUserConfig();
    if (pConfig)
    {
        GetGame_00773ca0()->ApplyUserConfig(pConfig);
    }
    else
    {
        GetGame_00773ca0()->SetMapRandSeed(uiMapSeed);
        GetGame_00773ca0()->SetSyncRandSeed(uiSyncSeed);
    }
    GetGame_00773ca0()->SetFlag298(g_bFlag298_00773ca0);
    GetGame_00773ca0()->SetFlag29C(g_bFlag29C_00773ca0);
    return 0;
}
