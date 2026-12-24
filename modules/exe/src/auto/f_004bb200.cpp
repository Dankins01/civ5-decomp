// c5d-cflags: -/EHsc -/GL
// Sets up the screen a leader talks from: loads its layout, hides its text, puts both on the interface and asks to be told of
// messages.
#include <stddef.h>

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
class PathText_004bb200
{
public:
    // src: GUESS (confidence: low)
    struct Header
    {
        int m_iCapacity;
        int m_iLength;
        short m_s08;
        short m_sNoFree;   // +0x0a
    };
    // src: GUESS (confidence: low) [0x004605d0]
    static void* GetInitData();
    // src: GUESS (confidence: low) [0x00461540]
    void Assign(int iLength, const wchar_t* szText, int iStart);
    // src: GUESS (confidence: low)
    __forceinline PathText_004bb200(const wchar_t* szText, int iLength)
    {
        m_pwData = (wchar_t*)((char*)GetInitData() + 0x0c);
        Assign(iLength, szText, 0);
    }
    // src: GUESS (confidence: low)
    __forceinline ~PathText_004bb200()
    {
        Header* pBlock = (Header*)m_pwData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pwData = (wchar_t*)((char*)GetInitData() + 0x0c);
    }

    wchar_t* m_pwData;
};

// src: GUESS (confidence: low)
class Control_004bb200
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Prepare();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void SetHidden(bool bHidden);
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
};
// src: GUESS (confidence: low)
class Panel_004bb200 : public Control_004bb200
{
public:
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Load(const PathText_004bb200& strPath);
    char m_ac004[0x590];
};
// src: GUESS (confidence: low)
class Label_004bb200 : public Control_004bb200
{
public:
    // src: GUESS (confidence: low) [0x006be5d0]
    void SetText(const char* szText);
    char m_ac004[0x170];
};
// src: GUESS (confidence: low)
class Interface_004bb200
{
public:
    // src: GUESS (confidence: low) [0x00682a90]
    void Add(Control_004bb200* pkControl);
};
// src: GUESS (confidence: low) [0x02c5941c]
extern Interface_004bb200* g_pkInterface_004bb200;
// src: GUESS (confidence: low)
class Renderer_004bb200;
// src: GUESS (confidence: low)
class Textures_004bb200
{
public:
    // src: GUESS (confidence: low) [0x00823180]
    Renderer_004bb200* CreateRenderer(int iA, int iB, int iC, int iD);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_004bb200* g_pkTextures_004bb200;
// src: GUESS (confidence: low)
struct Engine_004bb200
{
    char m_ac000[0x940];
    int m_i940;
};
// src: GUESS (confidence: low) [0x00b49338]
extern Engine_004bb200* g_pkEngine_004bb200;
// An empty text.
// src: GUESS (confidence: low) [0x0094b772]
extern const char g_szEmpty_0094b772[];

// src: GUESS (confidence: low)
struct Message_004bb200;
// src: GUESS (confidence: low) [0x004bacf0]
void OnMessage_004bb200(Message_004bb200* pkMessage);
// src: GUESS (confidence: low)
struct Listener_004bb200
{
    int m_i00;
    void* m_pOwner;
    void (*m_pfnCall)(Message_004bb200* pkMessage);
};
// src: GUESS (confidence: low) [0x0049ad80]
void AddListener_004bb200(const Listener_004bb200* pkListener);

// src: GUESS (confidence: low)
class LeaderScreen_004bb200
{
public:
    // src: GUESS (confidence: low) [0x00004bb200]
    void Create();

    int m_ai000[4];
    Panel_004bb200 m_kPanel;      // +0x010
    Label_004bb200 m_kLabel;      // +0x5a4
    int m_i718;
    Renderer_004bb200* m_pkRenderer;   // +0x71c
    bool m_b720;
};

void LeaderScreen_004bb200::Create()
{
    {
        PathText_004bb200 strPath(L"Assets/UI/InGame/LeaderHead/LeaderHeadRoot", 42);
        (&m_kPanel)->Load(strPath);
    }
    Panel_004bb200* pkPanel = &m_kPanel;
    Label_004bb200* pkLabel = &m_kLabel;
    pkLabel->Prepare();
    pkLabel->SetText(g_szEmpty_0094b772);
    g_pkInterface_004bb200->Add(pkLabel);
    g_pkInterface_004bb200->Add(pkPanel);
    pkPanel->SetHidden(true);
    pkLabel->SetHidden(true);
    Listener_004bb200 kListener;
    kListener.m_pfnCall = OnMessage_004bb200;
    kListener.m_pOwner = this;
    AddListener_004bb200(&kListener);
    m_i718 = g_pkEngine_004bb200->m_i940;
    m_pkRenderer = g_pkTextures_004bb200->CreateRenderer(1, 1, 0, 0);
    m_b720 = true;
}
