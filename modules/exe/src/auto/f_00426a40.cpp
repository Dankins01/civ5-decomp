// c5d-cflags: -/EHsc
// Tells the players about a change of one of them: everybody if the player is still in the lobby, else the player alone.
#include <hash_map>

// src: GUESS (confidence: low)
class Message_004242d0
{
public:
    Message_004242d0(int iType) : m_bUnk04(false), m_bUnk05(false), m_iType(iType)
    {
        m_iUnk08 = 0;
        m_iUnk0c = 0;
        m_iUnk18 = -1;
        m_iUnk14 = -1;
        m_iUnk1c = -1;
        m_iUnk20 = 0;
        m_iUnk24 = 0;
        m_iUnk28 = 1;
        m_bUnk2c = false;
    }
    virtual void v00();  // src: GUESS (confidence: low)

    bool m_bUnk04;  // src: GUESS (confidence: low)
    bool m_bUnk05;  // src: GUESS (confidence: low)
    int m_iUnk08;   // src: GUESS (confidence: low)
    int m_iUnk0c;   // src: GUESS (confidence: low)
    int m_iType;    // src: GUESS (confidence: low)
    int m_iUnk14;   // src: GUESS (confidence: low)
    int m_iUnk18;   // src: GUESS (confidence: low)
    int m_iUnk1c;   // src: GUESS (confidence: low)
    int m_iUnk20;   // src: GUESS (confidence: low)
    int m_iUnk24;   // src: GUESS (confidence: low)
    int m_iUnk28;   // src: GUESS (confidence: low)
    bool m_bUnk2c;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class RemovedMessage_004242d0 : public Message_004242d0
{
public:
    // src: GUESS (confidence: low) [0x004242d0]
    RemovedMessage_004242d0(int iItem, int iPlayer);
    virtual void v00();  // src: GUESS (confidence: low)

    int m_iItem;    // src: GUESS (confidence: low)
    int m_iPlayer;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class RefusedMessage_00426a40 : public Message_004242d0
{
public:
    // src: GUESS (confidence: low)
    RefusedMessage_00426a40(bool bFlag) : Message_004242d0(0x4b4)
    {
        m_bUnk04 = true;
        m_bUnk05 = true;
        m_bFlag = bFlag;
    }
    virtual void v00();  // src: GUESS (confidence: low)

    bool m_bFlag;  // src: GUESS (confidence: low)
    int m_i34;     // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Slot_00426a40;
// The players in a lobby.
// src: GUESS (confidence: low)
class Lobby_00426a40
{
public:
    // src: GUESS (confidence: low)
    bool Has(int iPlayer)
    {
        stdext::hash_map<int, Slot_00426a40*>::iterator it = m_kSlots.find(iPlayer);
        return it != m_kSlots.end() && it->second != 0;
    }

    int m_ai00[6];                                    // src: GUESS (confidence: low)
    stdext::hash_map<int, Slot_00426a40*> m_kSlots;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Item_00426a40
{
public:
    virtual void v00();  // src: GUESS (confidence: low)
    virtual void v01();  // src: GUESS (confidence: low)
    virtual void v02();  // src: GUESS (confidence: low)
    virtual void v03();  // src: GUESS (confidence: low)
    virtual void v04();  // src: GUESS (confidence: low)
    virtual void v05();  // src: GUESS (confidence: low)
    virtual void v06();  // src: GUESS (confidence: low)
    virtual void v07();  // src: GUESS (confidence: low)
    virtual void v08();  // src: GUESS (confidence: low)
    virtual void v09();  // src: GUESS (confidence: low)
    virtual void v10();  // src: GUESS (confidence: low)
    virtual void v11();  // src: GUESS (confidence: low)
    virtual void v12();  // src: GUESS (confidence: low)
    virtual void v13();  // src: GUESS (confidence: low)
    virtual void v14();  // src: GUESS (confidence: low)
    virtual void v15();  // src: GUESS (confidence: low)
    virtual void v16();  // src: GUESS (confidence: low)
    virtual bool Send(const Message_004242d0& kMessage, int iPlayer, int iFlags);  // src: GUESS (confidence: low)
    virtual void v18();  // src: GUESS (confidence: low)
    virtual bool SendToAll(const Message_004242d0& kMessage, int iFlags);          // src: GUESS (confidence: low)
    virtual void v20();  // src: GUESS (confidence: low)
    virtual void v21();  // src: GUESS (confidence: low)
    virtual void v22();  // src: GUESS (confidence: low)
    virtual void v23();  // src: GUESS (confidence: low)
    virtual void v24();  // src: GUESS (confidence: low)
    virtual void v25();  // src: GUESS (confidence: low)
    virtual void v26();  // src: GUESS (confidence: low)
    virtual void v27();  // src: GUESS (confidence: low)
    virtual void v28();  // src: GUESS (confidence: low)
    virtual void v29();  // src: GUESS (confidence: low)
    virtual void v30();  // src: GUESS (confidence: low)
    virtual void v31();  // src: GUESS (confidence: low)
    virtual void v32();  // src: GUESS (confidence: low)
    virtual void v33();  // src: GUESS (confidence: low)
    virtual void v34();  // src: GUESS (confidence: low)
    virtual void v35();  // src: GUESS (confidence: low)
    virtual void v36();  // src: GUESS (confidence: low)
    virtual void v37();  // src: GUESS (confidence: low)
    virtual void v38();  // src: GUESS (confidence: low)
    virtual void v39();  // src: GUESS (confidence: low)
    virtual void v40();  // src: GUESS (confidence: low)
    virtual void v41();  // src: GUESS (confidence: low)
    virtual void v42();  // src: GUESS (confidence: low)
    virtual void v43();  // src: GUESS (confidence: low)
    virtual void v44();  // src: GUESS (confidence: low)
    virtual void v45();  // src: GUESS (confidence: low)
    virtual void v46();  // src: GUESS (confidence: low)
    virtual void v47();  // src: GUESS (confidence: low)
    virtual void v48();  // src: GUESS (confidence: low)
    virtual void v49();  // src: GUESS (confidence: low)
    virtual void v50();  // src: GUESS (confidence: low)
    virtual void v51();  // src: GUESS (confidence: low)
    virtual void v52();  // src: GUESS (confidence: low)
    virtual void v53();  // src: GUESS (confidence: low)
    virtual void v54();  // src: GUESS (confidence: low)
    virtual void v55();  // src: GUESS (confidence: low)
    virtual void v56();  // src: GUESS (confidence: low)
    virtual void v57();  // src: GUESS (confidence: low)
    virtual void v58();  // src: GUESS (confidence: low)
    virtual void v59();  // src: GUESS (confidence: low)
    virtual void v60();  // src: GUESS (confidence: low)
    virtual void v61();  // src: GUESS (confidence: low)
    virtual void v62();  // src: GUESS (confidence: low)
    virtual void v63();  // src: GUESS (confidence: low)
    virtual void v64();  // src: GUESS (confidence: low)
    virtual void v65();  // src: GUESS (confidence: low)
    virtual void v66();  // src: GUESS (confidence: low)
    virtual void v67();  // src: GUESS (confidence: low)
    virtual void v68();  // src: GUESS (confidence: low)
    virtual void v69();  // src: GUESS (confidence: low)
    virtual void v70();  // src: GUESS (confidence: low)
    virtual void v71();  // src: GUESS (confidence: low)
    virtual void v72();  // src: GUESS (confidence: low)
    virtual Lobby_00426a40* GetLobby();  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Change_00426a40
{
public:
    // src: GUESS (confidence: low) [0x00426a40]
    void Apply(Item_00426a40* pItem);

    int m_ai00[7];  // src: GUESS (confidence: low)
    int m_iItem;    // src: GUESS (confidence: low)
    int m_ai20[4];  // src: GUESS (confidence: low)
    int m_iPlayer;  // src: GUESS (confidence: low)
};

void Change_00426a40::Apply(Item_00426a40* pItem)
{
    if (pItem != 0)
    {
        if (pItem->GetLobby()->Has(m_iPlayer))
        {
            RemovedMessage_004242d0 kMessage(m_iItem, m_iPlayer);
            pItem->SendToAll(kMessage, 1);
        }
        else
        {
            RefusedMessage_00426a40 kMessage(true);
            pItem->Send(kMessage, m_iItem, 1);
        }
    }
}
