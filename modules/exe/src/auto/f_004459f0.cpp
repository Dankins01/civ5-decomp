// c5d-cflags: -/EHsc
// Sends a message to a player through the player that relays for it, or logs that the
// relaying player is gone.
#include <hash_map>

// src: GUESS (confidence: low)
class Log_004459f0
{
public:
    virtual void V00();
    virtual void Printf(const char* szFormat, ...); // src: GUESS (confidence: low)
};
void* getNetMessageDebugLog(); // src: GUESS (confidence: high) [0x00444930]

// src: GUESS (confidence: low)
struct Slot_004459f0
{
        // src: GUESS (confidence: low)
    int m_ai00[4];
        // src: GUESS (confidence: low)
    int m_iConnection;
};
// All these maps share the code of the one with this value type (f_00432770.cpp).
struct Item_0043a3f0;  // src: GUESS (confidence: low)
// src: LIB
typedef stdext::hash_map<int, Item_0043a3f0*> ItemMap_004459f0;

// src: GUESS (confidence: low)
class Lobby_004459f0
{
public:
    Slot_004459f0* GetSlot(int iPlayer); // src: GUESS (confidence: low) [0x00431f90]
        // src: GUESS (confidence: low)
    __forceinline bool HasSlot(int iPlayer)
    {
        Slot_004459f0* pSlot = 0;
        ItemMap_004459f0::iterator it = m_kSlots.find(iPlayer);
        if (it != m_kSlots.end())
            pSlot = (Slot_004459f0*)it->second;
        return pSlot != 0;
    }
        // src: GUESS (confidence: low)
    int m_ai00[6];
        // src: GUESS (confidence: low)
    ItemMap_004459f0 m_kSlots;
};

// src: GUESS (confidence: low)
class Net_004459f0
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
    // src: GUESS (confidence: low)
    virtual void SendTo(int iMessage, int iConnection, int iMode);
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
    // src: GUESS (confidence: low)
    virtual Lobby_004459f0* GetLobby();
    virtual void V4a();
    virtual void V4b();
    virtual void V4c();
    // src: GUESS (confidence: low)
    virtual int GetOwn();
    // src: GUESS (confidence: low) [0x004459f0]
    void SendRelayed(int iMessage, int iPlayer, int iMode);
};
// src: GUESS (confidence: low) [0x00447e80]
bool __stdcall NeedsRelay_004459f0(Net_004459f0* pNet, int iPlayer);
// src: GUESS (confidence: low) [0x0043cec0]
int __stdcall GetRelay_004459f0(int iOwn, int iMessage, int iPlayer);

// src: GUESS (confidence: low) [0x004459f0]
void Net_004459f0::SendRelayed(int iMessage, int iPlayer, int iMode)
{
    if (NeedsRelay_004459f0(this, iPlayer))
    {
        int iRelay = GetRelay_004459f0(GetOwn(), iMessage, iPlayer);
        if (GetLobby()->HasSlot(iRelay))
        {
            Slot_004459f0* pSlot = GetLobby()->GetSlot(iRelay);
            SendTo(iMessage, pSlot->m_iConnection, iMode);
        }
        else
        {
            Log_004459f0* pLog = (Log_004459f0*)getNetMessageDebugLog();
            if (pLog)
                pLog->Printf("NET SEND (%i): Failed due to disconnected relaying player(%i)", iPlayer, iRelay);
        }
    }
}
