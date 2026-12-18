// c5d-cflags: -/EHsc
// Resets per-game state: notifies the active object, each player and each of the 64 slot objects,
// then resets the four parts of another game object.
#include "Unk_0066a390.h"

// src: GUESS (confidence: low)
class Part_006c8560
{
public:
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall Reset08();
    // src: GUESS (confidence: low)
    virtual void __stdcall Reset0C();
    // src: GUESS (confidence: low)
    virtual void __stdcall Reset10();
    virtual void __stdcall v05();
    // src: GUESS (confidence: low)
    virtual void __stdcall Reset18();
};
// src: GUESS (confidence: low)
class Active_006c8560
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
    virtual void __stdcall v1f();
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
    virtual void __stdcall v43();
    virtual void __stdcall v44();
    virtual void __stdcall v45();
    // src: GUESS (confidence: low)
    virtual void __stdcall Notify118();
};
// src: GUESS (confidence: low)
class Map_006c8560
{
public:
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    virtual void __stdcall v02();
    // src: GUESS (confidence: low)
    virtual void __stdcall Notify0C();
};
// src: GUESS (confidence: low)
class Slot_006c8560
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
    // src: GUESS (confidence: low)
    virtual void __stdcall Notify3C();
};
// src: GUESS (confidence: low)
class Player_006c8560
{
public:
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    virtual void __stdcall v02();
    virtual void __stdcall v03();
    virtual void __stdcall v04();
    // src: GUESS (confidence: low)
    virtual void __stdcall Notify14();
};
// src: GUESS (confidence: low)
class Context_006c8560
{
public:
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    virtual void __stdcall v02();
    virtual void __stdcall v03();
    // src: GUESS (confidence: low)
    virtual Part_006c8560* __stdcall GetPart();
    virtual void __stdcall v05();
    virtual void __stdcall v06();
    virtual void __stdcall v07();
    // src: GUESS (confidence: low)
    virtual Active_006c8560* __stdcall GetActive();
    virtual void __stdcall v09();
    // src: GUESS (confidence: low)
    virtual Map_006c8560* __stdcall GetMap();
    // src: GUESS (confidence: low)
    virtual Slot_006c8560* __stdcall GetSlot(int i);
};
// src: GUESS (confidence: low)
struct PlayerHandle_006c8560
{
    PlayerHandle_006c8560(const PlayerHandle_006c8560& other);
    ~PlayerHandle_006c8560()
    {
        if (m_p)
            m_p->Release();
    }
    Player_006c8560* Detach()
    {
        Player_006c8560* p = m_p;
        m_p = 0;
        return p;
    }
    Player_006c8560* m_p;
};

// src: GUESS (confidence: low) [0x006c7fd0]
PlayerHandle_006c8560 CreatePlayerHandle_006c8560(int iPlayer);

// src: GUESS (confidence: low)
template <class T>
struct AutoRelease_006c8560
{
    AutoRelease_006c8560(T* p) : m_p(p) {}
    ~AutoRelease_006c8560() { m_p->Release(); }
    T* operator->() const { return m_p; }

    T* m_p;
};

// src: GUESS (confidence: low)
static inline Context_006c8560* GetContext_006c8560()
{
    return g_handleFactory_02dd201c ? (Context_006c8560*)g_handleFactory_02dd201c() : 0;
}

// src: GUESS (confidence: low) [0x006c8560]
void ResetGame_006c8560()
{
    if (!g_handleFactory_02dd201c)
        return;
    Active_006c8560* pActive = AutoRelease_006c8560<Context_006c8560>(GetContext_006c8560())->GetActive();
    if (pActive)
    {
        pActive->Notify118();
        Map_006c8560* pMap = AutoRelease_006c8560<Context_006c8560>(GetContext_006c8560())->GetMap();
        if (pMap)
            pMap->Notify0C();
        for (int i = 0; i < 64; ++i)
        {
            Player_006c8560* pPlayer = CreatePlayerHandle_006c8560(i).Detach();
            if (pPlayer)
            {
                pPlayer->Notify14();
                pPlayer->Release();
            }
        }
        for (int i = 0; i < 64; ++i)
        {
            Slot_006c8560* pSlot = AutoRelease_006c8560<Context_006c8560>(GetContext_006c8560())->GetSlot(i);
            if (pSlot)
            {
                pSlot->Notify3C();
                pSlot->Release();
            }
        }
        if (pMap)
            pMap->Release();
    }
    Part_006c8560* pPart = AutoRelease_006c8560<Context_006c8560>(GetContext_006c8560())->GetPart();
    pPart->Reset10();
    pPart->Reset08();
    pPart->Reset18();
    pPart->Reset0C();
    pPart->Release();
    if (pActive)
        pActive->Release();
}
