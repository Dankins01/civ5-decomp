// c5d-cflags: -/arch:SSE2
// Whether one player's lead over another in a lobby is small enough to act on.
#include <hash_map>

// src: GUESS (confidence: low)
class Link_00432580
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
    // src: GUESS (confidence: low)
    virtual void Send(int iOther);
};
// src: GUESS (confidence: low)
class Player_00432580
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
    virtual void V2f();
    virtual void V30();
    virtual void V31();
    virtual void V32();
    virtual void V33();
    virtual void V34();
    virtual void V35();
    virtual void V36();
    virtual void V37();
    virtual void V38();
    virtual void V39();
    virtual void V3a();
    virtual void V3b();
    virtual void V3c();
    virtual void V3d();
    virtual void V3e();
    virtual void V3f();
    virtual void V40();
    virtual void V41();
    virtual void V42();
    virtual void V43();
    virtual void V44();
    virtual void V45();
    virtual void V46();
    virtual void V47();
    virtual void V48();
    virtual void V49();
    virtual void V4a();
    virtual void V4b();
    virtual void V4c();
    virtual void V4d();
    virtual void V4e();
    virtual void V4f();
    virtual void V50();
    // src: GUESS (confidence: low)
    virtual float GetTime();
    // src: GUESS (confidence: low)
    int m_i04;
    // src: GUESS (confidence: low)
    int m_i08;
    // src: GUESS (confidence: low)
    int m_i0c;
    // src: GUESS (confidence: low)
    Link_00432580* m_pLink;
};
// src: GUESS (confidence: low)
struct Offset_00432580
{
    // src: GUESS (confidence: low)
    int m_ai00[2];
    // src: GUESS (confidence: low)
    float m_f08;
};

// All these maps share the code of the one with this value type (f_00432770.cpp).
struct Item_0043a3f0;  // src: GUESS (confidence: low)
// src: LIB
typedef stdext::hash_map<int, Item_0043a3f0*> ItemMap_00432580;

// src: GUESS (confidence: low)
template <class T> class PlayerMap_00432580
{
public:
    // src: GUESS (confidence: low)
    __forceinline T* Find(int iPlayer)
    {
        T* pFound = 0;
        ItemMap_00432580::iterator it = m_kMap.find(iPlayer);
        if (it != m_kMap.end())
            pFound = (T*)it->second;
        return pFound;
    }
    // src: GUESS (confidence: low)
    ItemMap_00432580 m_kMap;
};

// The global lobby host.
// src: GUESS (confidence: low) [0x060273e8]
extern PlayerMap_00432580<Player_00432580>* g_pkHost_00432580;

// src: GUESS (confidence: low)
class Pacer_00432580
{
public:
    // src: GUESS (confidence: low) [0x00432580]
    bool __stdcall Update(int iOther);

    // src: GUESS (confidence: low)
    __forceinline Offset_00432580* GetOffset(int iPlayer)
    {
        Offset_00432580* pFound = 0;
        ItemMap_00432580::iterator it = m_kOffsets.find(iPlayer);
        if (it != m_kOffsets.end())
            pFound = (Offset_00432580*)it->second;
        return pFound;
    }

    // src: GUESS (confidence: low)
    int m_iPlayer;
    // src: GUESS (confidence: low)
    int m_i04;
    // src: GUESS (confidence: low)
    int m_iLast;
    // src: GUESS (confidence: low)
    int m_ai0c[2];
    // src: GUESS (confidence: low)
    float m_fLimit;
    // src: GUESS (confidence: low)
    ItemMap_00432580 m_kOffsets;
};

// src: GUESS (confidence: low) [0x00432580]
bool __stdcall Pacer_00432580::Update(int iOther)
{
    bool bResult = false;
    Player_00432580* pPlayer = g_pkHost_00432580->Find(m_iPlayer);
    Offset_00432580* pOffset = GetOffset(iOther);
    if (pPlayer && pOffset)
    {
        float fOffset = pOffset->m_f08;
        float fLead = pPlayer->GetTime() - fOffset;
        if (fLead <= m_fLimit)
        {
            bResult = true;
            if (fLead > 5.0f && iOther != m_iLast)
                pPlayer->m_pLink->Send(iOther);
        }
        else
            bResult = false;
    }
    return bResult;
}
