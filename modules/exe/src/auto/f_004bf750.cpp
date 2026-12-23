// c5d-cflags: -/EHsc -/GL
// Opens the leader viewer: puts it before the view, loads its shown and its hidden screen, notes which leader it is
// about, and hands its handlers to the net session.

// src: GUESS (confidence: low) [0x0045e060]
void FreeText_004bf750(void* pBlock);
// src: GUESS (confidence: low)
struct TextHeader_004bf750
{
    int m_iSize;
    int m_iLength;
    short m_sReferences;
    short m_sNoFree;
};
// src: GUESS (confidence: low)
class WideText_004bf750
{
public:
    // src: GUESS (confidence: low)
    __forceinline WideText_004bf750(int iLength, const wchar_t* szText)
    {
        m_szText = (wchar_t*)((char*)GetInitData() + sizeof(TextHeader_004bf750));
        Assign(iLength, szText, 0);
    }
    // src: GUESS (confidence: low)
    __forceinline ~WideText_004bf750()
    {
        TextHeader_004bf750* pHeader = (TextHeader_004bf750*)m_szText - 1;
        if (pHeader != 0 && pHeader != GetInitData() && pHeader->m_sNoFree == 0)
            FreeText_004bf750(pHeader);
        m_szText = (wchar_t*)((char*)GetInitData() + sizeof(TextHeader_004bf750));
    }
    // src: GUESS (confidence: low) [0x004605d0]
    static void* GetInitData();
    // src: GUESS (confidence: low) [0x00461540]
    void Assign(int iLength, const wchar_t* szText, int iStart);
    wchar_t* m_szText;
};
// src: GUESS (confidence: low)
class Text_004bf750
{
public:
    // src: GUESS (confidence: low)
    __forceinline Text_004bf750& operator=(const Text_004bf750& kOther)
    {
        Assign(((const TextHeader_004bf750*)kOther.m_szText - 1)->m_iLength, kOther.m_szText, 0);
        return *this;
    }
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
    char* m_szText;
};

// src: GUESS (confidence: low)
class Screen_004bf750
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
    virtual void V26();
    virtual void V27();
    virtual void V28();
    virtual void V29();
    virtual void V2a();
    virtual void V2b();
    virtual void V2c();
    virtual void V2d();
    virtual void V2e();
    // src: GUESS (confidence: low)
    virtual void Load(const WideText_004bf750& kFile);
    char m_ac004[0x590];
};
// src: GUESS (confidence: low)
class Layer_004bf750
{
public:
    int m_i00;
    int m_i04;
};
// src: GUESS (confidence: low)
class View_004bf750
{
public:
    // src: GUESS (confidence: low) [0x0058a1c0]
    void Push(Layer_004bf750* pLayer);
    // src: GUESS (confidence: low) [0x0085b020]
    void Unlock();
};
// src: GUESS (confidence: low) [0x00c27d00]
extern View_004bf750 g_kView_004bf750;
// src: GUESS (confidence: low) [0x00b1fb10]
extern View_004bf750 g_kOtherView_004bf750;
// src: GUESS (confidence: low)
class Scene_004bf750
{
public:
    // src: GUESS (confidence: low) [0x0059c8b0]
    void Update();
};
// src: GUESS (confidence: low) [0x00c2e918]
extern Scene_004bf750 g_kScene_004bf750;
// src: GUESS (confidence: low)
class Device_004bf750
{
public:
    // src: GUESS (confidence: low) [0x0057d9c0]
    void RecreateBuffers();
};
// src: GUESS (confidence: low) [0x00c27d40]
extern Device_004bf750 g_kDevice_004bf750;

// src: GUESS (confidence: low)
class Viewer_004bf750;
// src: GUESS (confidence: low)
struct Handler_004bf750
{
    // src: GUESS (confidence: low)
    __forceinline Handler_004bf750(Viewer_004bf750* pOwner, void (*pfn)())
    {
        m_pfn = pfn;
        m_pOwner = pOwner;
    }
    int m_i00;
    Viewer_004bf750* m_pOwner;
    void (*m_pfn)();
};
// The viewer's handlers; each gets the viewer as its object.
// src: GUESS (confidence: low) [0x004bb4a0]
void OnFirst_004bf750();
// src: GUESS (confidence: low) [0x004bf6a0]
void OnSecond_004bf750();
// src: GUESS (confidence: low) [0x004bea70]
void OnThird_004bf750();
// src: GUESS (confidence: low) [0x004be970]
void PostFirst_004bf750(const Handler_004bf750& kHandler);
// src: GUESS (confidence: low) [0x0049ad80]
void PostSecond_004bf750(const Handler_004bf750& kHandler);
// src: GUESS (confidence: low) [0x004be9d0]
void PostThird_004bf750(const Handler_004bf750& kHandler);

// src: GUESS (confidence: low)
class ViewerBase_004bf750
{
public:
    int m_ai00[4];
};
// src: GUESS (confidence: low)
class Viewer_004bf750 : public ViewerBase_004bf750, public Layer_004bf750
{
public:
    // src: GUESS (confidence: low) [0x004bf750]
    void Open(int iPlayer, const Text_004bf750& kLeader, bool bFirst, bool bSecond);
    // src: GUESS (confidence: low) [0x004bc9a0]
    void SetPlayers(int iFrom, int iTo);
    // src: GUESS (confidence: low) [0x004bebb0]
    void Prepare();
    // src: GUESS (confidence: low) [0x004bc670]
    void Refresh();
    Text_004bf750 m_kLeader;         // +0x018
    Screen_004bf750 m_kShown;        // +0x01c
    Screen_004bf750 m_kHidden;       // +0x5b0
    char m_acb44[0xb61 - 0xb44];
    bool m_bFirst;                   // +0xb61
    bool m_bb62;
    bool m_bOpen;
    bool m_bSecond;
    char m_acb65[5];
    bool m_bb6a;                     // +0xb6a
    int m_ib6c;
    int m_ib70;
};

void Viewer_004bf750::Open(int iPlayer, const Text_004bf750& kLeader, bool bFirst, bool bSecond)
{
    g_kView_004bf750.Push(this);
    g_kScene_004bf750.Update();
    g_kOtherView_004bf750.Unlock();
    g_kView_004bf750.Unlock();
    g_kDevice_004bf750.RecreateBuffers();
    if (iPlayer)
        SetPlayers(iPlayer, iPlayer);
    m_kShown.Load(WideText_004bf750(35, L"Assets/UI/LeaderViewer/LeaderViewer"));
    m_kHidden.Load(WideText_004bf750(41, L"Assets/UI/LeaderViewer/LeaderViewerHidden"));
    Prepare();
    m_bOpen = true;
    m_kLeader = kLeader;
    m_bFirst = bFirst;
    m_bSecond = bSecond;
    m_bb62 = true;
    m_bb6a = false;
    m_ib6c = 0;
    m_ib70 = 0;
    PostFirst_004bf750(Handler_004bf750(this, OnFirst_004bf750));
    PostSecond_004bf750(Handler_004bf750(this, OnSecond_004bf750));
    PostThird_004bf750(Handler_004bf750(this, OnThird_004bf750));
    Refresh();
}
