// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// The screen's work of a frame: takes out the controls that were let go, gives the time to all the others, and sends
// the mouse's place again now and then.
#include <windows.h>

// src: GUESS (confidence: low)
class Control_00681d00
{
public:
    virtual void __stdcall V00();
    virtual void __stdcall V01();
    virtual void __stdcall V02();
    virtual void __stdcall V03();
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
    // src: GUESS (confidence: low)
    virtual void Update(float fSeconds);

    int m_ai04[15];
    unsigned int m_b40_0 : 1;   // +0x40
    unsigned int m_bAsleep : 1;
};
// src: GUESS (confidence: low) [0x0045e080]
void FreeAligned_00681d00(void* pvBlock);
// src: GUESS (confidence: low)
class List_00681d00
{
public:
    // src: GUESS (confidence: low)
    struct Node
    {
        Node* m_pkNext;
        Node* m_pkPrevious;
        Control_00681d00* m_pkControl;
    };

    // src: GUESS (confidence: low) [0x00680970]
    void Remove(Control_00681d00* const& pkControl);
    // src: GUESS (confidence: low)
    __forceinline Node* Begin() const { return m_pkHead->m_pkNext; }
    // src: GUESS (confidence: low)
    __forceinline Node* End() const { return m_pkHead; }
    // src: GUESS (confidence: low)
    __forceinline unsigned int GetSize() const { return m_uiSize; }
    // src: GUESS (confidence: low)
    __forceinline void Clear()
    {
        Node* pkNode = m_pkHead->m_pkNext;
        m_pkHead->m_pkNext = m_pkHead;
        m_pkHead->m_pkPrevious = m_pkHead;
        m_uiSize = 0;
        while (pkNode != m_pkHead)
        {
            Node* pkNext = pkNode->m_pkNext;
            FreeAligned_00681d00(pkNode);
            pkNode = pkNext;
        }
    }

    int m_iAllocator;
    Node* m_pkHead;
    unsigned int m_uiSize;
};
// src: GUESS (confidence: low)
struct Mouse_00681d00
{
    int m_ai000[405];
    float m_fX;                 // +0x654
    float m_fY;
};
// src: GUESS (confidence: low) [0x02c5941c]
extern Mouse_00681d00* g_pkMouse_00681d00;
// src: GUESS (confidence: low)
struct Engine_00681d00
{
    // src: GUESS (confidence: low)
    __forceinline bool IsTimed() const { return m_bTimed; }

    int m_ai000[41];
    HWND m_hWindow;             // +0x00a4
    int m_ai0a8[548];
    unsigned int m_ui938 : 8;   // +0x0938
    unsigned int m_bTimed : 1;
    int m_ai93c[670];
    bool m_bQuiet;              // +0x13b4
};
// src: GUESS (confidence: low) [0x00b49338]
extern Engine_00681d00* g_pkEngine_00681d00;

// src: GUESS (confidence: low)
class Screen_00681d00
{
public:
    // src: GUESS (confidence: low) [0x00681d00]
    void Update(float fSeconds);
    // src: GUESS (confidence: low) [0x0067fbf0]
    void Report();

    int m_ai0000[10];
    Control_00681d00 m_kRoot;       // +0x0028
    char m_ac006c[0x650 - 0x6c];
    int m_iButtons;                 // +0x0650
    char m_ac0654[0x6e4 - 0x654];
    bool m_bHandled;                // +0x06e4
    int m_i6e8;
    unsigned int m_ui6ec : 5;       // +0x06ec
    unsigned int m_bMouse : 1;
    unsigned int m_bMoved : 1;
    char m_ac06f0[0x9684 - 0x6f0];
    Control_00681d00* m_pkTip;      // +0x9684
    char m_ac9688[0x96fc - 0x9688];
    List_00681d00 m_kPopups;        // +0x96fc
    List_00681d00 m_kActive;        // +0x9708
    int m_ai9714[3];
    List_00681d00 m_kLetGo;         // +0x9720
    char m_ac972c[0x97ac - 0x972c];
    float m_fSinceMouse;            // +0x97ac
    Control_00681d00** m_ppkDragged;  // +0x97b0
};

void Screen_00681d00::Update(float fSeconds)
{
    m_bHandled = false;
    if (g_pkEngine_00681d00->IsTimed())
    {
        static float s_fTime = 0.0f;
        s_fTime += fSeconds;
        if (s_fTime > 1.0f)
        {
            Report();
            s_fTime = 0.0f;
        }
    }
    if (m_kLetGo.GetSize() > 0)
    {
        for (List_00681d00::Node* pk = m_kLetGo.Begin(), *pkEnd = m_kLetGo.End(); pk != pkEnd; pk = pk->m_pkNext)
            m_kActive.Remove(pk->m_pkControl);
        m_kLetGo.Clear();
    }
    if (m_kActive.GetSize() > 0)
    {
        for (List_00681d00::Node* pk = m_kActive.Begin(), *pkEnd = m_kActive.End(); pk != pkEnd; pk = pk->m_pkNext)
            pk->m_pkControl->Update(fSeconds);
    }
    if (m_ppkDragged)
        (*m_ppkDragged)->Update(fSeconds);
    for (List_00681d00::Node* pk = m_kPopups.Begin(), *pkEnd = m_kPopups.End(); pk != pkEnd; pk = pk->m_pkNext)
    {
        Control_00681d00* pkPopup = pk->m_pkControl;
        if (pkPopup && !pkPopup->m_bAsleep)
            pkPopup->Update(fSeconds);
    }
    Control_00681d00* pkRoot = &m_kRoot;
    pkRoot->Update(fSeconds);
    m_fSinceMouse += fSeconds;
    if (m_fSinceMouse >= 0.4)
    {
        m_fSinceMouse = 0.0f;
        if (!g_pkEngine_00681d00->m_bQuiet && m_bMouse)
            PostMessageA(g_pkEngine_00681d00->m_hWindow, WM_MOUSEMOVE, m_iButtons, MAKELPARAM((int)g_pkMouse_00681d00->m_fX, (int)g_pkMouse_00681d00->m_fY));
    }
    m_bMoved = false;
    if (m_pkTip)
        m_pkTip->Update(fSeconds);
}
