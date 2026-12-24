// c5d-cflags: -/EHsc -/GL
// Works out which of two pages to show: the first when the watched player (or, with none set, the active one) passes
// the check, else the second. Notes when that changed.
// c5d-review: calls CheckPlayer_0078dfb0 through member-function pointers; see the call.
// src: GUESS (confidence: low)
struct Game_004a1450
{
    // src: GUESS (confidence: low)
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall v02();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetValue0C();
};
// src: GUESS (confidence: low)
struct Handle_00423c50
{
    // src: GUESS (confidence: low)
    Handle_00423c50(const Handle_00423c50& other);
    // src: GUESS (confidence: low)
    ~Handle_00423c50()
    {
        if (m_p)
            m_p->Release();
    }
    // src: GUESS (confidence: low)
    Game_004a1450* Detach()
    {
        Game_004a1450* p = m_p;
        m_p = 0;
        return p;
    }
    // src: GUESS (confidence: low)
    Game_004a1450* m_p;
};
// src: GUESS (confidence: low) [0x006c7f00]
Handle_00423c50 CreateHandle_00423c50();

// src: GUESS (confidence: low)
class Object_006c8e00
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall v02();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetCount(int iKind);
};
// src: GUESS (confidence: low)
struct Handle_006c8e00
{
    // src: GUESS (confidence: low)
    Handle_006c8e00(const Handle_006c8e00& other);
    // src: GUESS (confidence: low)
    ~Handle_006c8e00()
    {
        if (m_object)
            m_object->Release();
    }
    // src: GUESS (confidence: low)
    Object_006c8e00* Detach()
    {
        Object_006c8e00* p = m_object;
        m_object = 0;
        return p;
    }
    // src: GUESS (confidence: low)
    Object_006c8e00* m_object;
};
// src: GUESS (confidence: low) [0x006c7f90]
Handle_006c8e00 CreateHandle_006c8e00(int key);

// src: GUESS (confidence: low) [0x0078dfb0]
bool __stdcall CheckPlayer_0078dfb0(int iPlayer);

// src: GUESS (confidence: low)
class Cache_007902b0
{
public:
    // src: GUESS (confidence: low) [0x007902b0]
    void Refresh();
    // src: GUESS (confidence: low)
    int m_ai00[14];
};
// src: GUESS (confidence: low)
struct Pages_0078e080
{
    // src: GUESS (confidence: low)
    int m_ai00[2];
    // src: GUESS (confidence: low)
    Cache_007902b0 m_kSecond;
    // src: GUESS (confidence: low)
    Cache_007902b0 m_kFirst;
    // src: GUESS (confidence: low)
    bool m_bFirst;
    // src: GUESS (confidence: low)
    bool m_bWasFirst;
};
// src: GUESS (confidence: low)
class Chooser_0078e080
{
public:
    // src: GUESS (confidence: low) [0x0078e080]
    void Update();
    // src: GUESS (confidence: low)
    int m_ai00[4];
    // src: GUESS (confidence: low)
    Cache_007902b0* m_pCurrent;
    // src: GUESS (confidence: low)
    Pages_0078e080* m_pPages;
    // src: GUESS (confidence: low)
    int m_ai18[8];
    // src: GUESS (confidence: low)
    int m_iPlayer;
    // src: GUESS (confidence: low)
    int m_i3c;
    // src: GUESS (confidence: low)
    bool m_b40;
    // src: GUESS (confidence: low)
    bool m_bChanged;
};

void Chooser_0078e080::Update()
{
    Game_004a1450* pGame = CreateHandle_00423c50().Detach();
    int iActive = pGame->GetValue0C();
    if (iActive != -1)
    {
        if (m_iPlayer == -1)
        {
            Object_006c8e00* pPlayer = CreateHandle_006c8e00(iActive).Detach();
            m_pPages->m_bFirst = pPlayer->GetCount(0) > 0;
            pPlayer->Release();
        }
        else
        {
            // c5d-review: the original calls this as a member function (it sets ecx); f_0078dfb0.cpp has it as a
            // plain stdcall function, which doesn't use the object.
            typedef bool (__thiscall *CheckPlayer_0078e080)(Chooser_0078e080*, int);
            m_pPages->m_bFirst = ((CheckPlayer_0078e080)CheckPlayer_0078dfb0)(this, m_iPlayer);
        }
    }
    Cache_007902b0* pPage = m_pPages->m_bFirst ? &m_pPages->m_kFirst : &m_pPages->m_kSecond;
    if (pPage != m_pCurrent && pPage)
    {
        m_pCurrent = pPage;
        pPage->Refresh();
    }
    if (m_pPages->m_bFirst != m_pPages->m_bWasFirst)
        m_bChanged = true;
    m_pPages->m_bWasFirst = m_pPages->m_bFirst;
    pGame->Release();
}
