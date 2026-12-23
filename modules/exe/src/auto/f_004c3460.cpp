// c5d-cflags: -/EHsc -/GL
// Debug menu: switches the hex debug text to the previous player who is alive, and shows that player's number.

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_0045e5c0();

// src: GUESS (confidence: low)
class String_004c3460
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
    __forceinline String_004c3460() { Init(); }
    // src: GUESS (confidence: low)
    __forceinline ~String_004c3460()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData_0045e5c0() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        Init();
    }
    // src: GUESS (confidence: low)
    __forceinline void Init() { m_pszData = (char*)GetInitData_0045e5c0() + 0x0c; }
    // src: GUESS (confidence: low) [0x0045f8c0]
    void __cdecl Format(const char* szFormat, ...);

    char* m_pszData;
};

// src: GUESS (confidence: low)
class Player_004c3460
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused02();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused03();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused04();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused05();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused06();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused07();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused08();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused09();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused10();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused11();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused12();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused13();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused14();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused15();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused16();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused17();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused18();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused19();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsAlive();
};

// src: GUESS (confidence: low)
struct PlayerHandle_004c3460
{
    // src: GUESS (confidence: low)
    PlayerHandle_004c3460(const PlayerHandle_004c3460& kOther);
    // src: GUESS (confidence: low)
    __forceinline ~PlayerHandle_004c3460()
    {
        if (m_p != 0)
            m_p->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Player_004c3460* Detach()
    {
        Player_004c3460* p = m_p;
        m_p = 0;
        return p;
    }

    Player_004c3460* m_p;
};
// src: GUESS (confidence: low) [0x006c7fd0]
PlayerHandle_004c3460 CreatePlayerHandle_004c3460(int iPlayer);

// src: GUESS (confidence: low)
class Label_004c3460
{
public:
    // src: GUESS (confidence: low) [0x006be5d0]
    void SetText(const char* szText);
};

// src: GUESS (confidence: low)
class Menu_004c3460
{
public:
    // src: GUESS (confidence: low) [0x00679750]
    Label_004c3460* FindLabel(const char* szPath);

    int m_i00;
};

// src: GUESS (confidence: low)
class Views_004c3460
{
public:
    // src: GUESS (confidence: low) [0x0067b1e0]
    void Hide(unsigned int uiView);
    // src: GUESS (confidence: low) [0x0067ade0]
    void SetPlayer(unsigned int uiView, int iPlayer);
    // src: GUESS (confidence: low) [0x0067adc0]
    void Update(unsigned int uiView);
};

// src: GUESS (confidence: low)
class GameViewState_004c3460
{
public:
    // src: GUESS (confidence: low) [0x004c3460]
    void SelectPreviousPlayer(int iEvent, void* pData);

    char m_ac000[0x40];
    Views_004c3460* m_pViews;  // +0x040
    char m_ac044[0x1c4 - 0x44];
    Menu_004c3460 m_kMenu;     // +0x1c4
    char m_ac1c8[0x87c - 0x1c8];
    int m_iDebugPlayer;         // +0x87c
};

// src: GUESS (confidence: low) [0x0094e130]
extern const char g_szLabel_004c3460[];
// src: GUESS (confidence: low) [0x0094e164]
extern const char g_szFormat_004c3460[];

void GameViewState_004c3460::SelectPreviousPlayer(int, void*)
{
    bool bFound = false;
    int iPlayer = m_iDebugPlayer;
    do
    {
        if (--iPlayer < 0)
            break;
        Player_004c3460* pPlayer = CreatePlayerHandle_004c3460(iPlayer).Detach();
        if (pPlayer->IsAlive())
        {
            bFound = true;
            m_iDebugPlayer = iPlayer;
            Label_004c3460* pLabel = m_kMenu.FindLabel(g_szLabel_004c3460);
            String_004c3460 kNumber;
            kNumber.Format(g_szFormat_004c3460, iPlayer);
            pLabel->SetText(kNumber.m_pszData);
            m_pViews->Hide(0);
            m_pViews->SetPlayer(0, m_iDebugPlayer);
            m_pViews->Update(0);
        }
        pPlayer->Release();
    } while (!bFound);
}
