// c5d-cflags: -/EHsc -/GL
// Answers the message that asks for a leader's scene: loads it, unless it is there already.
// src: GUESS (confidence: low)
class Game_0058b020
{
public:
    virtual void __stdcall Unused0();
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
    virtual void __stdcall Unused0a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0b();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0d();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0e();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0f();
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
    virtual void __stdcall Unused1a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1b();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1d();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1e();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1f();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused20();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused21();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused22();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused23();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused24();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused25();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused26();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused27();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused28();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused29();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2b();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2d();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2e();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2f();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused30();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused31();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused32();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused33();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused34();
    virtual bool __stdcall IsNetworkGame();
};
// src: GUESS (confidence: low)
struct GameHandle_0058b020
{
    GameHandle_0058b020(const GameHandle_0058b020& k);
    // src: GUESS (confidence: low)
    __forceinline ~GameHandle_0058b020()
    {
        if (m_pGame)
            m_pGame->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Game_0058b020* operator->() const { return m_pGame; }

    Game_0058b020* m_pGame;
};
// src: GUESS (confidence: low) [0x006c7ec0]
GameHandle_0058b020 CreateGame_0058b020();
// src: GUESS (confidence: low)
struct Text_0058b020
{
    // src: GUESS (confidence: low) [0x004218f0]
    Text_0058b020(const char* szText);
    // src: GUESS (confidence: low) [0x0040a6b0]
    ~Text_0058b020();

    char* m_szText;
};
// src: GUESS (confidence: low)
class Layout_0058b020
{
public:
    // src: GUESS (confidence: low) [0x00586b70]
    ~Layout_0058b020();
    // src: GUESS (confidence: low) [0x0045e060]
    static void operator delete(void* p);

    char m_ac000[0x9c4];
    int m_iIncomplete;  // +0x9c4
};
// src: GUESS (confidence: low)
struct Entry_0058b020
{
    // src: GUESS (confidence: low)
    __forceinline Entry_0058b020(int iLeader, Layout_0058b020* pkLayout) : m_iLeader(iLeader), m_pkLayout(pkLayout) {}

    int m_iLeader;
    Layout_0058b020* m_pkLayout;
};
// src: GUESS (confidence: low)
struct Iterator_0058b020
{
    // src: GUESS (confidence: low)
    __forceinline Iterator_0058b020() {}
    // src: GUESS (confidence: low)
    __forceinline explicit Iterator_0058b020(void* pNode) : m_pNode(pNode) {}
    // src: GUESS (confidence: low)
    __forceinline bool operator==(const Iterator_0058b020& k) const { return m_pNode == k.m_pNode; }
    // src: GUESS (confidence: low)
    __forceinline bool operator!=(const Iterator_0058b020& k) const { return !(*this == k); }

    void* m_pNode;
};
// src: GUESS (confidence: low)
struct Inserted_0058b020
{
    // src: GUESS (confidence: low)
    __forceinline Inserted_0058b020() {}

    Iterator_0058b020 m_kPlace;
    bool m_bNew;
};
// The scenes by their leaders' numbers.
// src: GUESS (confidence: low)
class Layouts_0058b020
{
public:
    // src: GUESS (confidence: low) [0x005cdb20]
    Iterator_0058b020 Find(const int& iLeader);
    // src: GUESS (confidence: low) [0x0058a380]
    Inserted_0058b020 Insert(const Entry_0058b020& k);
    // src: GUESS (confidence: low)
    __forceinline Iterator_0058b020 GetEnd() const { return Iterator_0058b020(m_pHead); }

    int m_i00;
    void* m_pHead;
    int m_ai08[5];
};
// src: GUESS (confidence: low)
class Order_0058b020
{
public:
    // src: GUESS (confidence: low) [0x005793b0]
    void Add(Layout_0058b020* pkLayout);

    int m_i00;
};
// src: GUESS (confidence: low)
class Shown_0058b020
{
public:
    // src: GUESS (confidence: low) [0x0058e430]
    void Update(Layout_0058b020* pkLayout);

    int m_i00;
};
// src: GUESS (confidence: low)
struct Request_0058b020
{
    int m_i00;
    int m_iLeader;
    char m_szName[4];
};
// src: GUESS (confidence: low)
class Cache_0058b020
{
public:
    // src: GUESS (confidence: low) [0x0058b020]
    void OnRequest(const Request_0058b020& kRequest);
    // src: GUESS (confidence: low) [0x0058a330]
    void Trim();
    // src: GUESS (confidence: low) [0x0058aad0]
    void Prepare(Layout_0058b020* pkLayout);

    int m_ai00[9];
    Layouts_0058b020 m_kLayouts;   // +0x24
    Order_0058b020 m_kOrder;       // +0x40
    char m_ac44[0x63fc];
    Shown_0058b020 m_kShown;       // +0x6440
};
// src: GUESS (confidence: low) [0x00588870]
Layout_0058b020* LoadFromText_0058b020(Cache_0058b020* pkCache, const Text_0058b020& kName, bool bWait, bool bWarm);
// src: GUESS (confidence: low) [0x005890a0]
Layout_0058b020* LoadLayout_0058b020(Cache_0058b020* pkCache, const char* szName);
// src: GUESS (confidence: low) [0x00c164c0]
extern bool g_bWarmed_0058b020;

void Cache_0058b020::OnRequest(const Request_0058b020& kRequest)
{
    if (CreateGame_0058b020()->IsNetworkGame())
        return;
    const char* szName = kRequest.m_szName;
    if (m_kLayouts.Find(kRequest.m_iLeader).m_pNode != m_kLayouts.m_pHead)
        return;
    Trim();
    Layout_0058b020* pkLayout;
    if (g_bWarmed_0058b020)
        pkLayout = LoadLayout_0058b020(this, szName);
    else
    {
        {
            Text_0058b020 kName(szName);
            pkLayout = LoadFromText_0058b020(this, kName, true, true);
        }
        if (pkLayout && pkLayout->m_iIncomplete)
        {
            m_kShown.Update(pkLayout);
            delete pkLayout;
            pkLayout = 0;
            g_bWarmed_0058b020 = true;
        }
        if (!pkLayout)
            pkLayout = LoadLayout_0058b020(this, szName);
    }
    if (pkLayout)
    {
        m_kLayouts.Insert(Entry_0058b020(kRequest.m_iLeader, pkLayout));
        m_kOrder.Add(pkLayout);
        Prepare(pkLayout);
    }
}
