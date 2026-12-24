// c5d-cflags: -/EHsc +/GS-
// Marks a player whose game version differs, and reports it to the lobby.
#include <hash_map>
#include <string>

// src: GUESS (confidence: low)
struct Name_00427530
{
        // src: GUESS (confidence: low)
    int m_iRefs;
        // src: GUESS (confidence: low)
    char m_acText[4];
};
extern "C" const char aDefault_009dea08[]; // src: GUESS (confidence: low) [0x00a13f97]
// src: GUESS (confidence: low)
struct Slot_00427530
{
        // src: GUESS (confidence: low)
    __forceinline const char* GetName() const { return m_pName ? m_pName->m_acText : aDefault_009dea08; }
        // src: GUESS (confidence: low)
    int m_ai00[3];
        // src: GUESS (confidence: low)
    Name_00427530* m_pName;
        // src: GUESS (confidence: low)
    int m_i10;
        // src: GUESS (confidence: low)
    int m_iConnection;
        // src: GUESS (confidence: low)
    bool m_bWrongVersion;
};
// All these maps share the code of the one with this value type (f_00432770.cpp).
struct Item_0043a3f0;  // src: GUESS (confidence: low)
// src: LIB
typedef stdext::hash_map<int, Item_0043a3f0*> ItemMap_00427530;

// src: GUESS (confidence: low)
class Lobby_00427530
{
public:
        // src: GUESS (confidence: low)
    __forceinline Slot_00427530* GetSlot(unsigned int iPlayer)
    {
        Slot_00427530* pSlot = 0;
        ItemMap_00427530::iterator it = m_kSlots.find(iPlayer);
        if (it != m_kSlots.end())
            pSlot = (Slot_00427530*)it->second;
        return pSlot;
    }
        // src: GUESS (confidence: low)
    int m_i00;
        // src: GUESS (confidence: low)
    int m_iHost;
        // src: GUESS (confidence: low)
    int m_ai08[4];
        // src: GUESS (confidence: low)
    ItemMap_00427530 m_kSlots;
};

// src: GUESS (confidence: low)
class Link_00427530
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
    // src: GUESS (confidence: low)
    virtual void Drop(int iPlayer);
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
    // src: GUESS (confidence: low)
    virtual void Report(int iConnection, const char* szName, int iHost);
};
// src: GUESS (confidence: low)
class Net_00427530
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
    // src: GUESS (confidence: low)
    virtual bool IsHost();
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
    // src: GUESS (confidence: low)
    virtual Lobby_00427530* GetLobby();
        // src: GUESS (confidence: low)
    int m_ai04[3];
        // src: GUESS (confidence: low)
    Link_00427530* m_pLink;
};
// The version of this game.
extern std::string g_Global_06196b30; // src: GUESS (confidence: low) [0x060275d0]

// src: GUESS (confidence: low)
class VersionMessage_00427530
{
public:
    // src: GUESS (confidence: low) [0x00427530]
    void Handle(Net_00427530* pNet);
        // src: GUESS (confidence: low)
    int m_ai00[7];
        // src: GUESS (confidence: low)
    int m_iPlayer;
        // src: GUESS (confidence: low)
    int m_ai20[4];
        // src: GUESS (confidence: low)
    std::string m_strVersion;
};

// src: GUESS (confidence: low) [0x00427530]
void VersionMessage_00427530::Handle(Net_00427530* pNet)
{
    if (pNet)
    {
        Lobby_00427530* pLobby = pNet->GetLobby();
        Slot_00427530* pSlot = pLobby->GetSlot(m_iPlayer);
        if (pSlot)
        {
            pSlot->m_bWrongVersion = true;
            pNet->m_pLink->Drop(m_iPlayer);
            std::string strText("Version mismatch. My Version = ");
            strText += g_Global_06196b30;
            strText += " Remote (";
            strText += pSlot->GetName();
            strText += ") Version = ";
            strText += m_strVersion;
            if (g_Global_06196b30 != m_strVersion)
            {
                if (pNet->IsHost() || pSlot->m_iConnection == pLobby->m_iHost)
                {
                    Link_00427530* pLink = pNet->m_pLink;
                    const char* szName = pSlot->GetName();
                    int iConnection = pSlot->m_iConnection;
                    pLink->Report(iConnection, szName, pNet->IsHost());
                }
            }
        }
    }
}
