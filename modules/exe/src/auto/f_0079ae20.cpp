// c5d-cflags: -/EHsc -/GL +/GS-
// Saves the game under the quick save's name and tells the player so, unless a mod has turned quick saves off.

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x004605d0]
void* GetInitData_0079ae20();
// src: GUESS (confidence: low) [0x004a4a70]
const wchar_t* GetSaveFileExtension_0079ae20();
// src: GUESS (confidence: low)
class WideString_0079ae20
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
    __forceinline WideString_0079ae20() { m_pszData = (wchar_t*)((char*)GetInitData_0079ae20() + 0x0c); }
    // src: GUESS (confidence: low)
    __forceinline ~WideString_0079ae20()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData_0079ae20() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = (wchar_t*)((char*)GetInitData_0079ae20() + 0x0c);
    }
    // src: GUESS (confidence: low) [0x00461610]
    void SetUTF8(const char* szText);
    // src: GUESS (confidence: low) [0x00461930]
    void Append(const wchar_t* szText);
    wchar_t* m_pszData;
};
// src: GUESS (confidence: low)
class Path_0079ae20
{
public:
    // src: GUESS (confidence: low) [0x004d6e50]
    Path_0079ae20(const wchar_t* szPath);
    // src: GUESS (confidence: low) [0x00496290]
    ~Path_0079ae20();
    // src: GUESS (confidence: low) [0x004d6ec0]
    void Append(const wchar_t* szPart);
    int m_ai[0x86];
};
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
class Game_0079ae20
{
public:
    virtual void __stdcall V00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    virtual void __stdcall V02();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetActivePlayer();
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
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsNetworkGame();
};
// src: GUESS (confidence: low)
struct GameHandle_0079ae20
{
    // src: GUESS (confidence: low)
    __forceinline ~GameHandle_0079ae20()
    {
        if (m_pGame)
            m_pGame->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Game_0079ae20* Detach()
    {
        Game_0079ae20* pGame = m_pGame;
        m_pGame = 0;
        return pGame;
    }
    Game_0079ae20* m_pGame;
};
// src: GUESS (confidence: low) [0x006c7f30]
GameHandle_0079ae20 MakeGame_0079ae20();
// src: GUESS (confidence: low)
struct GameRef_0079ae20
{
    // src: GUESS (confidence: low)
    __forceinline explicit GameRef_0079ae20(Game_0079ae20* pGame) : m_pGame(pGame) {}
    // src: GUESS (confidence: low)
    __forceinline ~GameRef_0079ae20() { m_pGame->Release(); }
    // src: GUESS (confidence: low)
    __forceinline Game_0079ae20* operator->() const { return m_pGame; }
    Game_0079ae20* m_pGame;
};
// src: GUESS (confidence: low)
class Texts_0079ae20
{
public:
    virtual void __stdcall W00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    virtual void __stdcall W02();
    virtual void __stdcall W03();
    virtual void __stdcall W04();
    virtual void __stdcall W05();
    virtual void __stdcall W06();
    virtual void __stdcall W07();
    virtual void __stdcall W08();
    virtual void __stdcall W09();
    virtual void __stdcall W0a();
    virtual void __stdcall W0b();
    virtual void __stdcall W0c();
    virtual void __stdcall W0d();
    virtual void __stdcall W0e();
    virtual void __stdcall W0f();
    virtual void __stdcall W10();
    virtual void __stdcall W11();
    virtual void __stdcall W12();
    virtual void __stdcall W13();
    virtual void __stdcall W14();
    virtual void __stdcall W15();
    virtual void __stdcall W16();
    virtual void __stdcall W17();
    virtual void __stdcall W18();
    virtual void __stdcall W19();
    virtual void __stdcall W1a();
    virtual void __stdcall W1b();
    virtual void __stdcall W1c();
    virtual void __stdcall W1d();
    virtual void __stdcall W1e();
    virtual void __stdcall W1f();
    virtual void __stdcall W20();
    virtual void __stdcall W21();
    virtual void __stdcall W22();
    virtual void __stdcall W23();
    virtual void __stdcall W24();
    virtual void __stdcall W25();
    virtual void __stdcall W26();
    virtual void __stdcall W27();
    virtual void __stdcall W28();
    virtual void __stdcall W29();
    virtual void __stdcall W2a();
    virtual void __stdcall W2b();
    virtual void __stdcall W2c();
    virtual void __stdcall W2d();
    virtual void __stdcall W2e();
    virtual void __stdcall W2f();
    virtual void __stdcall W30();
    virtual void __stdcall W31();
    virtual void __stdcall W32();
    virtual void __stdcall W33();
    virtual void __stdcall W34();
    virtual void __stdcall W35();
    virtual void __stdcall W36();
    virtual void __stdcall W37();
    virtual void __stdcall W38();
    virtual void __stdcall W39();
    virtual void __stdcall W3a();
    virtual void __stdcall W3b();
    virtual void __stdcall W3c();
    virtual void __stdcall W3d();
    virtual void __stdcall W3e();
    virtual void __stdcall W3f();
    virtual void __stdcall W40();
    virtual void __stdcall W41();
    // src: GUESS (confidence: low)
    virtual void __stdcall GetText(char* szResult, int iSize, const char* szKey, bool bB);
};
// src: GUESS (confidence: low)
struct TextsHandle_0079ae20
{
    // src: GUESS (confidence: low)
    __forceinline ~TextsHandle_0079ae20()
    {
        if (m_pTexts)
            m_pTexts->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Texts_0079ae20* operator->() const { return m_pTexts; }
    Texts_0079ae20* m_pTexts;
};
// src: GUESS (confidence: low) [0x006c7ea0]
TextsHandle_0079ae20 MakeTexts_0079ae20();

// The text "1", which the exe holds in more than one place.
// src: EXE [0x009a73dc]
extern const char g_sz1_009a73dc[];
// src: GUESS (confidence: low)
class Mods_0079ae20
{
public:
    // src: GUESS (confidence: low) [0x00408ff0]
    bool HasActivatedModProperty(const char* szName, const char* szValue);
    // src: GUESS (confidence: low) [0x00408110]
    bool HasActivatedMods();
};
// src: GUESS (confidence: low)
class Folders_0079ae20
{
public:
    // src: GUESS (confidence: low) [0x00477420]
    const wchar_t* GetFolder(int iFolder);
};
// src: GUESS (confidence: low)
class Interface_0079ae20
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
    // src: GUESS (confidence: low)
    virtual void AddMessage(int iA, int iPlayer, int iB, int iKind, const char* szText, int iC, int iD, int iE, int iF, int iG, int iH, int iI, int iJ);
    // src: GUESS (confidence: low)
    __forceinline void AddText(int iA, int iPlayer, int iB, int iKind, const char* szText) { AddMessage(iA, iPlayer, iB, iKind, szText, 0, 0, 0, -1, -1, -1, 0, 0); }
};
// src: GUESS (confidence: low)
struct EngineOwner_0079ae20
{
    // src: GUESS (confidence: low)
    __forceinline Mods_0079ae20* GetMods() { return &m_kMods; }
    // src: GUESS (confidence: low)
    __forceinline Folders_0079ae20* GetFolders() { return &m_kFolders; }
    // src: GUESS (confidence: low)
    __forceinline Interface_0079ae20* GetInterface() const { return m_pInterface; }
    char m_ac000[0x30];
    Folders_0079ae20 m_kFolders;       // +0x030
    char m_ac031[0xd0 - 0x31];
    Interface_0079ae20* m_pInterface;  // +0x0d0
    char m_ac0d4[0xabc - 0xd4];
    Mods_0079ae20 m_kMods;             // +0xabc
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0079ae20* g_pEngineOwner_0079ae20;

// src: GUESS (confidence: low)
__forceinline void ShowMessage_0079ae20(int iPlayer, int iKind, const char* szText)
{
    g_pEngineOwner_0079ae20->m_pInterface->AddMessage(0, iPlayer, 0, iKind, szText, 0, 0, 0, -1, -1, -1, 0, 0);
}

// src: GUESS (confidence: low)
class Saver_0079ae20
{
public:
    // src: GUESS (confidence: low) [0x0079ae20]
    void QuickSave();
    // src: GUESS (confidence: low) [0x0079ad20]
    bool Save(const Path_0079ae20& kPath, int iKind);
};

void Saver_0079ae20::QuickSave()
{
    if (g_pEngineOwner_0079ae20->GetMods()->HasActivatedModProperty("DisableQuickSave", g_sz1_009a73dc))
        return;
    GameRef_0079ae20 kGame(MakeGame_0079ae20().Detach());
    if (!kGame->IsNetworkGame())
    {
        int iFolder = g_pEngineOwner_0079ae20->GetMods()->HasActivatedMods() ? 17 : 8;
        Path_0079ae20 kPath(g_pEngineOwner_0079ae20->GetFolders()->GetFolder(iFolder));
        char szName[0x200] = { 0 };
        MakeTexts_0079ae20()->GetText(szName, 0x200, "QUICKSAVE", true);
        WideString_0079ae20 strFile;
        strFile.SetUTF8(szName);
        strFile.Append(GetSaveFileExtension_0079ae20());
        kPath.Append(strFile.m_pszData);
        if (Save(kPath, 2))
        {
            Localization::String strText = Localization::Lookup("TXT_KEY_QUICKSAVING");
            g_pEngineOwner_0079ae20->GetInterface()->AddMessage(0, kGame->GetActivePlayer(), 0, 3, strText.toUTF8(), 0, 0, 0, -1, -1, -1, 0, 0);
        }
    }
}
