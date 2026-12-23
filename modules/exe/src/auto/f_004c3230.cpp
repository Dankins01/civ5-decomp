// c5d-cflags: -/EHsc -/GL
// Shows a view chosen in the menu: adds it to the views when the game has a name for it, then brings it up.

// src: GUESS (confidence: low)
template <class T> struct Holder_004c3230
{
    // src: GUESS (confidence: low)
    __forceinline explicit Holder_004c3230(T* p) : m_p(p) {}
    // src: GUESS (confidence: low)
    __forceinline ~Holder_004c3230()
    {
        if (m_p != 0)
            m_p->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline T* operator->() const { return m_p; }

    T* m_p;
};
// src: GUESS (confidence: low)
template <class T> struct Created_004c3230
{
    // src: GUESS (confidence: low)
    Created_004c3230(const Created_004c3230& kOther);
    // src: GUESS (confidence: low)
    __forceinline ~Created_004c3230()
    {
        if (m_p != 0)
            m_p->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline T* Detach()
    {
        T* p = m_p;
        m_p = 0;
        return p;
    }

    T* m_p;
};

// src: GUESS (confidence: low)
class Game_004c3230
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
    virtual void __stdcall V30();
    virtual void __stdcall V31();
    virtual void __stdcall V32();
    virtual void __stdcall V33();
    virtual void __stdcall V34();
    virtual void __stdcall V35();
    virtual void __stdcall V36();
    virtual void __stdcall V37();
    virtual void __stdcall V38();
    virtual void __stdcall V39();
    virtual void __stdcall V40();
    virtual void __stdcall V41();
    virtual void __stdcall V42();
    virtual void __stdcall V43();
    virtual void __stdcall V44();
    virtual void __stdcall V45();
    virtual void __stdcall V46();
    virtual void __stdcall V47();
    virtual void __stdcall V48();
    virtual void __stdcall V49();
    virtual void __stdcall V50();
    virtual void __stdcall V51();
    virtual void __stdcall V52();
    virtual void __stdcall V53();
    virtual void __stdcall V54();
    virtual void __stdcall V55();
    virtual void __stdcall V56();
    virtual void __stdcall V57();
    virtual void __stdcall V58();
    virtual void __stdcall V59();
    virtual void __stdcall V60();
    virtual void __stdcall V61();
    virtual void __stdcall V62();
    virtual void __stdcall V63();
    virtual void __stdcall V64();
    virtual void __stdcall V65();
    virtual void __stdcall V66();
    virtual void __stdcall V67();
    virtual void __stdcall V68();
    virtual void __stdcall V69();
    virtual void __stdcall V70();
    virtual void __stdcall V71();
    virtual void __stdcall V72();
    virtual void __stdcall V73();
    virtual void __stdcall V74();
    virtual void __stdcall V75();
    virtual void __stdcall V76();
    virtual void __stdcall V77();
    virtual void __stdcall V78();
    virtual void __stdcall V79();
    virtual void __stdcall V80();
    virtual void __stdcall V81();
    virtual void __stdcall V82();
    virtual void __stdcall V83();
    virtual void __stdcall V84();
    virtual void __stdcall V85();
    virtual void __stdcall V86();
    virtual void __stdcall V87();
    virtual void __stdcall V88();
    virtual void __stdcall V89();
    // src: GUESS (confidence: low)
    virtual const char** __stdcall GetViewNames();
};
// src: GUESS (confidence: low) [0x006c7ea0]
Created_004c3230<Game_004c3230> CreateGame_004c3230();

// This source file's own name, passed along for the memory tracking.
// src: EXE [0x0094e0e0]
extern const char g_szFile_0094e0e0[];

// src: GUESS (confidence: low)
class View_004c3230
{
public:
    // src: GUESS (confidence: low) [0x0045e0a0]
    void* operator new(unsigned int uiSize, int iType, const char* szFile, int iLine, int iPool, int iTag);
    // src: GUESS (confidence: low) [0x0067ae80]
    View_004c3230(const char* szName);
    // src: GUESS (confidence: low)
    virtual void V00();

    int m_i04;
    char m_ac08[0x24];
};

// src: GUESS (confidence: low)
class ViewList_004c3230
{
public:
    // src: GUESS (confidence: low) [0x0067b170]
    unsigned int Add(View_004c3230* pView);
};

// src: GUESS (confidence: low)
class Views_004c3230
{
public:
    // src: GUESS (confidence: low) [0x0067b1e0]
    void TraceIfBelow(unsigned int uiView);
    // src: GUESS (confidence: low) [0x0067afc0]
    void Clear();
    // src: GUESS (confidence: low) [0x0067adc0]
    void UpdateAt(unsigned int uiView);
    // src: GUESS (confidence: low) [0x0067b1b0]
    void TraceAt(unsigned int uiView);
};

// src: GUESS (confidence: low)
struct Engine_004c3230
{
    char m_ac00[0x40];
    ViewList_004c3230* m_pViews;    // +0x40
};
// src: GUESS (confidence: low)
struct EngineOwner_004c3230
{
    char m_ac00[0xc0];
    Engine_004c3230* m_pEngine;     // +0xc0
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_004c3230* g_pEngineOwner_004c3230;

// src: GUESS (confidence: low)
class GameViewState_004c3230
{
public:
    // src: GUESS (confidence: low) [0x004c3230]
    void ShowView(int iUnused, unsigned int uiChoice);

    char m_ac000[0x40];
    Views_004c3230* m_pViews;    // +0x40
    char m_ac044[0x838];
    int m_i87c;              // +0x87c
};

void GameViewState_004c3230::ShowView(int iUnused, unsigned int uiChoice)
{
    unsigned int uiView = 0;
    m_pViews->TraceIfBelow(0);
    m_pViews->Clear();
    Holder_004c3230<Game_004c3230> pGame(CreateGame_004c3230().Detach());
    const char** aszNames = pGame->GetViewNames();
    if (uiChoice == 1 || aszNames == 0)
        return;
    unsigned int uiName = 0;
    unsigned int uiLast = uiChoice - 2;
    while (aszNames[uiName] != 0 && uiName < uiLast)
        ++uiName;
    if (aszNames[uiName] != 0)
    {
        View_004c3230* pView = new (1, g_szFile_0094e0e0, 0x1244, 0x26, 0) View_004c3230(aszNames[uiName]);
        pView->m_i04 = m_i87c;
        ViewList_004c3230* pList = g_pEngineOwner_004c3230->m_pEngine->m_pViews;
        uiView = pList->Add(pView);
    }
    m_pViews->UpdateAt(uiView);
    m_pViews->TraceAt(uiView);
}
