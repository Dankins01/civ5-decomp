// c5d-cflags: -/arch:SSE2 +/arch:SSE -/EHsc -/GL +/GS-
// c5d-pch: string
// c5d-review: std::string::empty is called through a member pointer, as the compiler otherwise puts it inline where the game calls the import
// Brings the game's view of a player slot up to date with the network: a slot in use gets its name and
// is marked as taken, while a slot that was taken but has emptied is either kept for a rejoining player
// or opened again. The newer game interface, where there is one, is told as well.
#include <string>

// src: GUESS (confidence: low)
struct Guid_006c9f00
{
    int m_i0;
    int m_i1;
    int m_i2;
    int m_i3;
};
// src: GUESS (confidence: low) [0x00985460]
extern const Guid_006c9f00 g_kGameInterface_00985460;

// The newer interface of the game.
// src: GUESS (confidence: low)
class Game2_006c9f00
{
public:
    virtual void __stdcall v00();
    virtual void __stdcall v01();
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
    virtual void __stdcall v95();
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
    virtual void __stdcall va6();
    virtual void __stdcall va7();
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
    virtual void __stdcall vb2();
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
    virtual void __stdcall vc0();
    virtual void __stdcall vc1();
    virtual void __stdcall vc2();
    virtual void __stdcall vc3();
    virtual void __stdcall vc4();
    virtual void __stdcall vc5();
    virtual void __stdcall vc6();
    virtual void __stdcall vc7();
    virtual void __stdcall vc8();
    virtual void __stdcall vc9();
    virtual void __stdcall vca();
    virtual void __stdcall vcb();
    virtual void __stdcall vcc();
    virtual void __stdcall vcd();
    virtual void __stdcall vce();
    virtual void __stdcall vcf();
    virtual void __stdcall vd0();
    virtual void __stdcall vd1();
    virtual void __stdcall vd2();
    virtual void __stdcall vd3();
    virtual void __stdcall vd4();
    virtual void __stdcall vd5();
    virtual void __stdcall vd6();
    // src: GUESS (confidence: low)
    virtual void __stdcall OnSlotChanged(int iSlot);
};

// The game.
// src: GUESS (confidence: low)
class Game_006c9f00
{
public:
    // src: GUESS (confidence: low)
    virtual Game2_006c9f00* __stdcall GetInterface(Guid_006c9f00 kId);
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
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsHotSeat();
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
    virtual void __stdcall v95();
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
    // src: GUESS (confidence: low)
    virtual void __stdcall SetSlotName(int iSlot, const std::string& strName);
    virtual void __stdcall va1();
    virtual void __stdcall va2();
    virtual void __stdcall va3();
    virtual void __stdcall va4();
    virtual void __stdcall va5();
    virtual void __stdcall va6();
    virtual void __stdcall va7();
    virtual void __stdcall va8();
    virtual void __stdcall va9();
    virtual void __stdcall vaa();
    virtual void __stdcall vab();
    virtual void __stdcall vac();
    virtual void __stdcall vad();
    virtual void __stdcall vae();
    virtual void __stdcall vaf();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetSlotClaim(int iSlot, int iClaim);
    // src: GUESS (confidence: low)
    virtual void __stdcall SetSlotStatus(int iSlot, int iStatus);
    virtual void __stdcall vb2();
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
    // src: GUESS (confidence: low)
    virtual int __stdcall GetSlotClaim(int iSlot);
    // src: GUESS (confidence: low)
    virtual int __stdcall GetSlotStatus(int iSlot);
};

// What the function below returns.
// src: GUESS (confidence: low)
struct GameHandle_006c9f00
{
    GameHandle_006c9f00(const GameHandle_006c9f00& kOther);
    __forceinline ~GameHandle_006c9f00()
    {
        if (m_pGame)
            m_pGame->Release();
    }
    __forceinline Game_006c9f00* Detach()
    {
        Game_006c9f00* pGame = m_pGame;
        m_pGame = 0;
        return pGame;
    }
    Game_006c9f00* m_pGame;
};
// src: GUESS (confidence: low) [0x006c7ec0]
GameHandle_006c9f00 CreateGameHandle_006c9f00();

// Releases the game object at the end of its scope.
// src: GUESS (confidence: low)
struct GameRef_006c9f00
{
    __forceinline explicit GameRef_006c9f00(Game_006c9f00* pGame) : m_pGame(pGame) {}
    __forceinline ~GameRef_006c9f00()
    {
        if (m_pGame)
            m_pGame->Release();
    }
    __forceinline Game_006c9f00* operator->() const { return m_pGame; }
    Game_006c9f00* m_pGame;
};

// A player on the network.
// src: GUESS (confidence: low)
class Class_007e0b40
{
public:
    // src: GUESS (confidence: low) [0x004295d0]
    char* GetOffset();
};
// src: GUESS (confidence: low)
class Host_005e88c0
{
public:
    // src: GUESS (confidence: low) [0x007d30f0]
    int IsSlotReady(int iSlot);
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Host_005e88c0* g_netHost_02c712e4;
// src: EXE [0x00a13f97]
extern "C" char aDefault_009dea08[];

// src: GUESS (confidence: low)
__forceinline bool HasText_006c9f00(const std::string& strText)
{
    bool (std::string::*pfnEmpty)() const = &std::string::empty;
    return !(strText.*pfnEmpty)() && strText.c_str() != 0;
}

// src: GUESS (confidence: low) [0x006c9f00]
void __stdcall UpdateSlot_006c9f00(int iSlot)
{
    GameRef_006c9f00 pGame(CreateGameHandle_006c9f00().Detach());
    Game2_006c9f00* pGame2 = pGame->GetInterface(g_kGameInterface_00985460);
    Class_007e0b40* pPlayer = reinterpret_cast<Class_007e0b40*>(g_netHost_02c712e4->IsSlotReady(iSlot));
    if (pPlayer)
    {
        const char* szName = pPlayer->GetOffset();
        if (!szName)
            szName = aDefault_009dea08;
        {
            std::string strName(szName);
            pGame->SetSlotName(iSlot, strName);
        }
        if (pGame->GetSlotStatus(iSlot) != 3 && pGame->GetSlotStatus(iSlot) != 4)
            pGame->SetSlotStatus(iSlot, 3);
        if (pGame->GetSlotClaim(iSlot) == 0)
            pGame->SetSlotClaim(iSlot, 2);
    }
    else if (pGame->GetSlotStatus(iSlot) == 3)
    {
        if (pGame->IsHotSeat() || HasText_006c9f00(pGame->GetSaveName()))
            pGame->SetSlotStatus(iSlot, 1);
        else
            pGame->SetSlotStatus(iSlot, 0);
    }
    if (pGame2)
        pGame2->OnSlotChanged(iSlot);
}
