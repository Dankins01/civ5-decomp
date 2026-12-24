// c5d-cflags: -/EHsc -/GL +/GS-
// c5d-pch: string
// c5d-review: std::string::empty is called through a member pointer, as the compiler otherwise puts it inline where the game calls the import
// Constructor: a message of type 0x16. When asked to, it takes along the list of the active packages and whether the
// game comes from a save.
#include <string>

// src: GUESS (confidence: low)
class Game_007cc3c0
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
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsFromSave();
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
class GameRef_007cc3c0
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~GameRef_007cc3c0()
    {
        if (m_pGame)
            m_pGame->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Game_007cc3c0* operator->() const { return m_pGame; }
    Game_007cc3c0* m_pGame;
};
// src: GUESS (confidence: low) [0x006c7ec0]
GameRef_007cc3c0 CreateGame_007cc3c0();
// src: GUESS (confidence: low)
class Unk_00b859ac
{
public:
    // src: GUESS (confidence: low) [0x00422ed0]
    Unk_00b859ac(int iType);
    // src: GUESS (confidence: low)
    virtual void Unused0();

    // src: GUESS (confidence: low)
    bool m_b04;
    // src: GUESS (confidence: low)
    bool m_b05;
    // src: GUESS (confidence: low)
    int m_i08;
    // src: GUESS (confidence: low)
    int m_i0c;
    // src: GUESS (confidence: low)
    int m_iType;
    // src: GUESS (confidence: low)
    int m_i14;
    // src: GUESS (confidence: low)
    int m_i18;
    // src: GUESS (confidence: low)
    int m_i1c;
    // src: GUESS (confidence: low)
    int m_i20;
    // src: GUESS (confidence: low)
    int m_i24;
    // src: GUESS (confidence: low)
    int m_i28;
    // src: GUESS (confidence: low)
    bool m_b2c;
};

// src: GUESS (confidence: low)
class Ids_007cc3c0
{
public:
    // src: GUESS (confidence: low) [0x006237d0]
    Ids_007cc3c0();
    // src: GUESS (confidence: low) [0x00623830]
    void Copy(const Ids_007cc3c0* pOther);
    int m_ai00[3];
};
// src: GUESS (confidence: low)
class Packages_007cc3c0
{
public:
    // src: GUESS (confidence: low) [0x007aec60]
    Ids_007cc3c0* GetActiveIds();
    int m_i00;
};
// src: GUESS (confidence: low)
struct Engine_007cc3c0
{
    char m_ac000[0xabc];
    Packages_007cc3c0 m_kPackages;   // +0xabc
};
// src: GUESS (confidence: low) [0x00b49338]
extern Engine_007cc3c0* g_pEngine_007cc3c0;

// src: GUESS (confidence: low)
__forceinline bool HasText_007cc3c0(const std::string& strText)
{
    bool (std::string::*pfnEmpty)() const = &std::string::empty;
    return !(strText.*pfnEmpty)() && strText.c_str() != 0;
}
// src: GUESS (confidence: low) [0x009c0924]
class Message_007cc3c0 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low) [0x007cc3c0]
    explicit Message_007cc3c0(bool bFill);
    // src: GUESS (confidence: low)
    virtual void Unused0();
    Ids_007cc3c0 m_kPackages;        // +0x30
    bool m_bFromSave;            // +0x3c
};

Message_007cc3c0::Message_007cc3c0(bool bFill) : Unk_00b859ac(0x16), m_bFromSave(false)
{
    if (bFill)
    {
        m_kPackages.Copy(g_pEngine_007cc3c0->m_kPackages.GetActiveIds());
        m_bFromSave = HasText_007cc3c0(CreateGame_007cc3c0()->GetSaveName()) || CreateGame_007cc3c0()->IsFromSave();
    }
}
