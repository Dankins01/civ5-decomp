// c5d-cflags: -/EHsc -/GL
// The destructor of the panel for the selected unit: gives back what it holds in the game, stops listening to the game's
// events and frees its lists.
#include <stdlib.h>
#include <string>

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e080]
void FreeAligned_004959d0(void* pBlock);
struct Delegate_00718b70;
// src: GUESS (confidence: low) [0x0066bcc0]
void Unregister_00718b70(const Delegate_00718b70& kDelegate);
struct Delegate_00718c60;
// src: GUESS (confidence: low) [0x0066bdc0]
void Unregister_00718c60(const Delegate_00718c60& kDelegate);
struct Delegate_00718300;
// src: GUESS (confidence: low) [0x0066bec0]
void Unregister_00718300(const Delegate_00718300& kDelegate);
struct Delegate_007179a0;
// src: GUESS (confidence: low) [0x0066bfc0]
void Unregister_007179a0(const Delegate_007179a0& kDelegate);
struct Delegate_0066c0c0;
// src: GUESS (confidence: low) [0x0066c0c0]
void Unregister_0066c0c0(const Delegate_0066c0c0& kDelegate);
struct Delegate_0051f5d0;
// src: GUESS (confidence: low) [0x0051f5d0]
void Unregister_0051f5d0(const Delegate_0051f5d0& kDelegate);
struct Delegate_0051f6d0;
// src: GUESS (confidence: low) [0x0051f6d0]
void Unregister_0051f6d0(const Delegate_0051f6d0& kDelegate);
struct Delegate_0071a2e0;
// src: GUESS (confidence: low) [0x0066c1c0]
void Unregister_0071a2e0(const Delegate_0071a2e0& kDelegate);
struct Delegate_0071a3d0;
// src: GUESS (confidence: low) [0x0066c2c0]
void Unregister_0071a3d0(const Delegate_0071a3d0& kDelegate);
struct Delegate_0071d0d0;
// src: GUESS (confidence: low) [0x0066c3c0]
void Unregister_0071d0d0(const Delegate_0071d0d0& kDelegate);
struct Delegate_0071ca40;
// src: GUESS (confidence: low) [0x0066c4c0]
void Unregister_0071ca40(const Delegate_0071ca40& kDelegate);
struct Delegate_00717c70;
// src: GUESS (confidence: low) [0x0066c5c0]
void Unregister_00717c70(const Delegate_00717c70& kDelegate);
struct Delegate_00717d60;
// src: GUESS (confidence: low) [0x0066c6c0]
void Unregister_00717d60(const Delegate_00717d60& kDelegate);
struct Delegate_00717e50;
// src: GUESS (confidence: low) [0x0066c7c0]
void Unregister_00717e50(const Delegate_00717e50& kDelegate);
struct Delegate_0066c8c0;
// src: GUESS (confidence: low) [0x0066c8c0]
void Unregister_0066c8c0(const Delegate_0066c8c0& kDelegate);
struct Delegate_0071cef0;
// src: GUESS (confidence: low) [0x0066c9c0]
void Unregister_0071cef0(const Delegate_0071cef0& kDelegate);
struct Delegate_0066cac0;
// src: GUESS (confidence: low) [0x0066cac0]
void Unregister_0066cac0(const Delegate_0066cac0& kDelegate);
// src: GUESS (confidence: low)
class Paths_00672f10
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall V00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall V02();
    // src: GUESS (confidence: low)
    virtual void __stdcall V03();
    // src: GUESS (confidence: low)
    virtual void __stdcall V04();
    // src: GUESS (confidence: low)
    virtual void __stdcall V05();
    // src: GUESS (confidence: low)
    virtual void __stdcall V06();
    // src: GUESS (confidence: low)
    virtual void __stdcall V07();
    // src: GUESS (confidence: low)
    virtual void __stdcall V08();
    // src: GUESS (confidence: low)
    virtual void __stdcall V09();
    // src: GUESS (confidence: low)
    virtual void __stdcall V10();
    // src: GUESS (confidence: low)
    virtual void __stdcall V11();
    // src: GUESS (confidence: low)
    virtual void __stdcall V12();
    // src: GUESS (confidence: low)
    virtual void __stdcall V13();
    // src: GUESS (confidence: low)
    virtual void __stdcall V14();
    // src: GUESS (confidence: low)
    virtual void __stdcall Free(int iPath);
};
// src: GUESS (confidence: low)
class Game_00672f10
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall V00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall V02();
    // src: GUESS (confidence: low)
    virtual void __stdcall V03();
    // src: GUESS (confidence: low)
    virtual void __stdcall V04();
    // src: GUESS (confidence: low)
    virtual void __stdcall V05();
    // src: GUESS (confidence: low)
    virtual void __stdcall V06();
    // src: GUESS (confidence: low)
    virtual void __stdcall V07();
    // src: GUESS (confidence: low)
    virtual void __stdcall V08();
    // src: GUESS (confidence: low)
    virtual void __stdcall V09();
    // src: GUESS (confidence: low)
    virtual void __stdcall V10();
    // src: GUESS (confidence: low)
    virtual void __stdcall V11();
    // src: GUESS (confidence: low)
    virtual void __stdcall V12();
    // src: GUESS (confidence: low)
    virtual void __stdcall V13();
    // src: GUESS (confidence: low)
    virtual void __stdcall V14();
    // src: GUESS (confidence: low)
    virtual void __stdcall V15();
    // src: GUESS (confidence: low)
    virtual void __stdcall V16();
    // src: GUESS (confidence: low)
    virtual void __stdcall V17();
    // src: GUESS (confidence: low)
    virtual void __stdcall V18();
    // src: GUESS (confidence: low)
    virtual void __stdcall V19();
    // src: GUESS (confidence: low)
    virtual Paths_00672f10* __stdcall GetPaths();
};
template <class T>
// src: GUESS (confidence: low)
class Handle_00672f10
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~Handle_00672f10()
    {
        if (m_p)
            m_p->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline T* Detach()
    {
        T* p = m_p;
        m_p = 0;
        return p;
    }

    T* m_p;  // src: GUESS (confidence: low)
};
template <class T>
// src: GUESS (confidence: low)
class Ref_00672f10
{
public:
    // src: GUESS (confidence: low)
    __forceinline Ref_00672f10(T* p) : m_p(p) {}
    // src: GUESS (confidence: low)
    __forceinline ~Ref_00672f10()
    {
        if (m_p)
            m_p->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline T* operator->() const { return m_p; }

    T* m_p;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7f30]
Handle_00672f10<Game_00672f10> CreateGame_00672f10();
// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    char m_ac000[0x13b0];  // src: GUESS (confidence: low)
    bool m_bClosing;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;

// src: GUESS (confidence: low)
struct Sets_0066d280
{
    // src: GUESS (confidence: low) [0x0066d280]
    ~Sets_0066d280();
    // src: GUESS (confidence: low) [0x0068b240]
    void PassHandlers();

    int m_ai00[9];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Values_00672f10
{
    // src: GUESS (confidence: low)
    __forceinline ~Values_00672f10()
    {
        if (m_pFirst)
            FStringFree(m_pFirst);
        m_pFirst = 0;
        m_pLast = 0;
        m_pEnd = 0;
    }

    int m_iUnused;  // src: GUESS (confidence: low)
    void* m_pFirst;  // src: GUESS (confidence: low)
    void* m_pLast;  // src: GUESS (confidence: low)
    void* m_pEnd;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Table_00672f10
{
    // src: GUESS (confidence: low)
    __forceinline ~Table_00672f10() { m_uiSize = 0; }

    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    Values_00672f10 m_kValues;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Plots_00672f10
{
    // src: GUESS (confidence: low)
    __forceinline ~Plots_00672f10()
    {
        if (m_pData != (void*)m_aiFixed)
            FreeAligned_004959d0(m_pData);
    }

    void* m_pData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMax;  // src: GUESS (confidence: low)
    int m_aiFixed[51];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Block_00672f10
{
    // src: GUESS (confidence: low)
    __forceinline ~Block_00672f10() { FreeAligned_004959d0(m_pData); }

    int m_iUnused;  // src: GUESS (confidence: low)
    void* m_pData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct List_0084c220
{
    // src: GUESS (confidence: low)
    __forceinline ~List_0084c220() { Tidy(); }
    // src: GUESS (confidence: low) [0x005a7b20]
    void Tidy();

    int m_ai00[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct List_00672f10
{
    // src: GUESS (confidence: low)
    __forceinline ~List_00672f10()
    {
        clear();
        FreeAligned_004959d0(m_pHead);
        m_pHead = 0;
    }
    // src: GUESS (confidence: low) [0x0066d030]
    void clear();

    int m_iUnused;  // src: GUESS (confidence: low)
    void* m_pHead;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct TreeNode_00672f10
{
    TreeNode_00672f10* m_pLeft;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Position_00672f10
{
    // src: GUESS (confidence: low)
    __forceinline Position_00672f10() {}
    // src: GUESS (confidence: low)
    __forceinline Position_00672f10(TreeNode_00672f10* p) : m_p(p) {}

    TreeNode_00672f10* m_p;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Set_00672f10
{
    // src: GUESS (confidence: low)
    __forceinline ~Set_00672f10()
    {
        erase(Position_00672f10(m_pHead->m_pLeft), Position_00672f10(m_pHead));
        FStringFree(m_pHead);
        m_pHead = 0;
        m_uiSize = 0;
    }
    // src: GUESS (confidence: low) [0x006824d0]
    Position_00672f10 erase(Position_00672f10 itFirst, Position_00672f10 itLast);

    int m_iUnused;  // src: GUESS (confidence: low)
    TreeNode_00672f10* m_pHead;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Map_00672f10
{
    // src: GUESS (confidence: low)
    __forceinline ~Map_00672f10()
    {
        erase(Position_00672f10(m_pHead->m_pLeft), Position_00672f10(m_pHead));
        FStringFree(m_pHead);
        m_pHead = 0;
        m_uiSize = 0;
    }
    // src: GUESS (confidence: low) [0x005f3cd0]
    Position_00672f10 erase(Position_00672f10 itFirst, Position_00672f10 itLast);

    int m_iUnused;  // src: GUESS (confidence: low)
    TreeNode_00672f10* m_pHead;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
};
class __declspec(novtable) Panel_00672f10
{
public:
    virtual void V00();
};
class __declspec(novtable) Listener_00672f10
{
public:
    virtual void W00();
};
// src: GUESS (confidence: low)
class Object_006741a0 : public Panel_00672f10, public Listener_00672f10
{
public:
    // src: GUESS (confidence: low) [0x00672f10]
    virtual ~Object_006741a0();
    // src: GUESS (confidence: low)
    __forceinline static void operator delete(void* pBlock) { free(pBlock); }
    // src: GUESS (confidence: low) [0x0066daf0]
    void Prepare();

    int m_ai008[2];  // src: GUESS (confidence: low)
    Sets_0066d280 m_kSets;            // +0x010, src: GUESS (confidence: low)
    char m_ac034[0x64];  // src: GUESS (confidence: low)
    int m_iPath;                      // +0x098, src: GUESS (confidence: low)
    int m_ai09c[2];  // src: GUESS (confidence: low)
    Values_00672f10 m_kValues;        // +0x0a4, src: GUESS (confidence: low)
    Plots_00672f10 m_kPlots;          // +0x0b4, src: GUESS (confidence: low)
    Table_00672f10 m_kFirst;          // +0x18c, src: GUESS (confidence: low)
    Table_00672f10 m_kSecond;         // +0x1a0, src: GUESS (confidence: low)
    char m_ac1b4[0x34];  // src: GUESS (confidence: low)
    List_0084c220 m_kUnits;           // +0x1e8, src: GUESS (confidence: low)
    List_00672f10 m_kThird;           // +0x1f4, src: GUESS (confidence: low)
    List_00672f10 m_kFourth;          // +0x200, src: GUESS (confidence: low)
    Set_00672f10 m_kIds;              // +0x20c, src: GUESS (confidence: low)
    char m_ac218[0x3c];  // src: GUESS (confidence: low)
    std::string m_strText;            // +0x254, src: GUESS (confidence: low)
    Set_00672f10 m_kOtherIds;         // +0x270, src: GUESS (confidence: low)
    Block_00672f10 m_kBlock;          // +0x27c, src: GUESS (confidence: low)
    char m_ac288[0x8b0];  // src: GUESS (confidence: low)
    Map_00672f10 m_kTexts;            // +0xb38, src: GUESS (confidence: low)
};
// The panel as the lists of listeners know it.
// src: GUESS (confidence: low)
class UnitPanel_00672f10
{
public:
    // src: GUESS (confidence: low) [0x0066afb0]
    void OnEvent_0066afb0(const void* pkEvent);
    // src: GUESS (confidence: low) [0x0066cc90]
    void OnEvent_0066cc90(const void* pkEvent);
    // src: GUESS (confidence: low) [0x00666b80]
    void OnEvent_00666b80(const void* pkEvent);
    // src: GUESS (confidence: low) [0x00666f10]
    void OnEvent_00666f10(const void* pkEvent);
    // src: GUESS (confidence: low) [0x006698c0]
    void OnEvent_006698c0(const void* pkEvent);
    // src: GUESS (confidence: low) [0x00665350]
    void OnEvent_00665350(const void* pkEvent);
    // src: GUESS (confidence: low) [0x0066b3e0]
    void OnEvent_0066b3e0(const void* pkEvent);
    // src: GUESS (confidence: low) [0x006699b0]
    void OnEvent_006699b0(const void* pkEvent);
    // src: GUESS (confidence: low) [0x00669a80]
    void OnEvent_00669a80(const void* pkEvent);
    // src: GUESS (confidence: low) [0x006677c0]
    void OnEvent_006677c0(const void* pkEvent);
    // src: GUESS (confidence: low) [0x00665ce0]
    void OnEvent_00665ce0(const void* pkEvent);
    // src: GUESS (confidence: low) [0x00672a20]
    void OnEvent_00672a20(const void* pkEvent);
    // src: GUESS (confidence: low) [0x00669c80]
    void OnEvent_00669c80(const void* pkEvent);
    // src: GUESS (confidence: low) [0x00665dc0]
    void OnEvent_00665dc0(const void* pkEvent);
    // src: GUESS (confidence: low) [0x006685b0]
    void OnEvent_006685b0(const void* pkEvent);
    // src: GUESS (confidence: low) [0x00665680]
    void OnEvent_00665680(const void* pkEvent);
    // src: GUESS (confidence: low) [0x00670070]
    void OnEvent_00670070(const void* pkEvent);
};
// src: GUESS (confidence: low)
struct Delegate_00672f10
{
    int m_iUnused;  // src: GUESS (confidence: low)
    UnitPanel_00672f10* m_pTarget;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    void (UnitPanel_00672f10::*m_pfnMethod)(const void* pkEvent);
};
Object_006741a0::~Object_006741a0()
{
    Prepare();
    Ref_00672f10<Game_00672f10> pGame(CreateGame_00672f10().Detach());
    if (pGame.m_p)
    {
        Ref_00672f10<Paths_00672f10> pPaths(pGame->GetPaths());
        if (pPaths.m_p)
            pPaths->Free(m_iPath);
    }
    m_iPath = -1;
    {
        Delegate_00672f10 kDelegate;
        kDelegate.m_pfnMethod = &UnitPanel_00672f10::OnEvent_0066afb0;
        kDelegate.m_pTarget = reinterpret_cast<UnitPanel_00672f10*>(this);
        Unregister_00718b70(reinterpret_cast<const Delegate_00718b70&>(kDelegate));
    }
    {
        Delegate_00672f10 kDelegate;
        kDelegate.m_pfnMethod = &UnitPanel_00672f10::OnEvent_0066cc90;
        kDelegate.m_pTarget = reinterpret_cast<UnitPanel_00672f10*>(this);
        Unregister_00718c60(reinterpret_cast<const Delegate_00718c60&>(kDelegate));
    }
    {
        Delegate_00672f10 kDelegate;
        kDelegate.m_pfnMethod = &UnitPanel_00672f10::OnEvent_00666b80;
        kDelegate.m_pTarget = reinterpret_cast<UnitPanel_00672f10*>(this);
        Unregister_00718300(reinterpret_cast<const Delegate_00718300&>(kDelegate));
    }
    {
        Delegate_00672f10 kDelegate;
        kDelegate.m_pfnMethod = &UnitPanel_00672f10::OnEvent_00666f10;
        kDelegate.m_pTarget = reinterpret_cast<UnitPanel_00672f10*>(this);
        Unregister_007179a0(reinterpret_cast<const Delegate_007179a0&>(kDelegate));
    }
    {
        Delegate_00672f10 kDelegate;
        kDelegate.m_pfnMethod = &UnitPanel_00672f10::OnEvent_006698c0;
        kDelegate.m_pTarget = reinterpret_cast<UnitPanel_00672f10*>(this);
        Unregister_0066c0c0(reinterpret_cast<const Delegate_0066c0c0&>(kDelegate));
    }
    {
        Delegate_00672f10 kDelegate;
        kDelegate.m_pfnMethod = &UnitPanel_00672f10::OnEvent_00665350;
        kDelegate.m_pTarget = reinterpret_cast<UnitPanel_00672f10*>(this);
        Unregister_0051f5d0(reinterpret_cast<const Delegate_0051f5d0&>(kDelegate));
    }
    {
        Delegate_00672f10 kDelegate;
        kDelegate.m_pfnMethod = &UnitPanel_00672f10::OnEvent_0066b3e0;
        kDelegate.m_pTarget = reinterpret_cast<UnitPanel_00672f10*>(this);
        Unregister_0051f6d0(reinterpret_cast<const Delegate_0051f6d0&>(kDelegate));
    }
    {
        Delegate_00672f10 kDelegate;
        kDelegate.m_pfnMethod = &UnitPanel_00672f10::OnEvent_006699b0;
        kDelegate.m_pTarget = reinterpret_cast<UnitPanel_00672f10*>(this);
        Unregister_0071a2e0(reinterpret_cast<const Delegate_0071a2e0&>(kDelegate));
    }
    {
        Delegate_00672f10 kDelegate;
        kDelegate.m_pfnMethod = &UnitPanel_00672f10::OnEvent_00669a80;
        kDelegate.m_pTarget = reinterpret_cast<UnitPanel_00672f10*>(this);
        Unregister_0071a3d0(reinterpret_cast<const Delegate_0071a3d0&>(kDelegate));
    }
    {
        Delegate_00672f10 kDelegate;
        kDelegate.m_pfnMethod = &UnitPanel_00672f10::OnEvent_006677c0;
        kDelegate.m_pTarget = reinterpret_cast<UnitPanel_00672f10*>(this);
        Unregister_0071d0d0(reinterpret_cast<const Delegate_0071d0d0&>(kDelegate));
    }
    {
        Delegate_00672f10 kDelegate;
        kDelegate.m_pfnMethod = &UnitPanel_00672f10::OnEvent_00665ce0;
        kDelegate.m_pTarget = reinterpret_cast<UnitPanel_00672f10*>(this);
        Unregister_0071ca40(reinterpret_cast<const Delegate_0071ca40&>(kDelegate));
    }
    {
        Delegate_00672f10 kDelegate;
        kDelegate.m_pfnMethod = &UnitPanel_00672f10::OnEvent_00672a20;
        kDelegate.m_pTarget = reinterpret_cast<UnitPanel_00672f10*>(this);
        Unregister_00717c70(reinterpret_cast<const Delegate_00717c70&>(kDelegate));
    }
    {
        Delegate_00672f10 kDelegate;
        kDelegate.m_pfnMethod = &UnitPanel_00672f10::OnEvent_00669c80;
        kDelegate.m_pTarget = reinterpret_cast<UnitPanel_00672f10*>(this);
        Unregister_00717d60(reinterpret_cast<const Delegate_00717d60&>(kDelegate));
    }
    {
        Delegate_00672f10 kDelegate;
        kDelegate.m_pfnMethod = &UnitPanel_00672f10::OnEvent_00665dc0;
        kDelegate.m_pTarget = reinterpret_cast<UnitPanel_00672f10*>(this);
        Unregister_00717e50(reinterpret_cast<const Delegate_00717e50&>(kDelegate));
    }
    {
        Delegate_00672f10 kDelegate;
        kDelegate.m_pfnMethod = &UnitPanel_00672f10::OnEvent_006685b0;
        kDelegate.m_pTarget = reinterpret_cast<UnitPanel_00672f10*>(this);
        Unregister_0066c8c0(reinterpret_cast<const Delegate_0066c8c0&>(kDelegate));
    }
    {
        Delegate_00672f10 kDelegate;
        kDelegate.m_pfnMethod = &UnitPanel_00672f10::OnEvent_00665680;
        kDelegate.m_pTarget = reinterpret_cast<UnitPanel_00672f10*>(this);
        Unregister_0071cef0(reinterpret_cast<const Delegate_0071cef0&>(kDelegate));
    }
    {
        Delegate_00672f10 kDelegate;
        kDelegate.m_pfnMethod = &UnitPanel_00672f10::OnEvent_00670070;
        kDelegate.m_pTarget = reinterpret_cast<UnitPanel_00672f10*>(this);
        Unregister_0066cac0(reinterpret_cast<const Delegate_0066cac0&>(kDelegate));
    }
    if (!g_pEngineOwner_0076c1c0->m_bClosing)
        m_kSets.PassHandlers();
}
