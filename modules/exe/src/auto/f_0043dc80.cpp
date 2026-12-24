// c5d-cflags: -/EHsc
// The next message to work on: one without a turn, or else the one for the current turn, but that only when its time is up and all
// the active players of the lobby have reached the turn.
#include <hash_map>

// src: GUESS (confidence: low)
class Message_00448fa0
{
public:
    virtual ~Message_00448fa0();  // src: GUESS (confidence: low)

    int m_ai04[7];        // src: GUESS (confidence: low)
    unsigned int m_uiTurn;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Node_00448fa0
{
public:
    virtual ~Node_00448fa0();  // src: GUESS (confidence: low)

    Message_00448fa0* m_pMessage;  // src: GUESS (confidence: low)
    Node_00448fa0* m_pNext;        // src: GUESS (confidence: low)
};

// The messages that wait for their turn, the earliest first.
// src: GUESS (confidence: low)
class Queue_00448fa0
{
public:
    // src: GUESS (confidence: low) [0x00448fa0]
    Message_00448fa0* Take(unsigned int uiTurn);

    int m_i00;               // src: GUESS (confidence: low)
    Node_00448fa0* m_pHead;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Slot_0043dc80
{
    unsigned int m_uiTurn;  // src: GUESS (confidence: low)
    char m_ac04[0x15];      // src: GUESS (confidence: low)
    bool m_bActive;         // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
typedef stdext::hash_map<int, Slot_0043dc80*> SlotMap_0043dc80;
// src: GUESS (confidence: low)
class Lobby_0043dc80
{
public:
    // src: GUESS (confidence: low)
    bool IsReady(unsigned int uiTurn)
    {
        for (SlotMap_0043dc80::iterator it = m_kSlots.begin(); it != m_kSlots.end(); ++it)
        {
            Slot_0043dc80* pSlot = it->second;
            if (pSlot != 0 && pSlot->m_bActive && uiTurn > pSlot->m_uiTurn)
                return false;
        }
        return true;
    }

    int m_ai00[6];              // src: GUESS (confidence: low)
    SlotMap_0043dc80 m_kSlots;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Item_0043dc80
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
    virtual void v17();  // src: GUESS (confidence: low)
    virtual void v18();  // src: GUESS (confidence: low)
    virtual void v19();  // src: GUESS (confidence: low)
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
    virtual Lobby_0043dc80* GetLobby();  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Host_0043dc80
{
public:
    // src: GUESS (confidence: low)
    Item_0043dc80* Find(int iId)
    {
        Item_0043dc80* pFound = 0;
        stdext::hash_map<int, Item_0043dc80*>::iterator it = m_kItems.find(iId);
        if (it != m_kItems.end())
            pFound = it->second;
        return pFound;
    }

    stdext::hash_map<int, Item_0043dc80*> m_kItems;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x060273e8]
extern Host_0043dc80* g_pkHost_0043dc80;
// src: GUESS (confidence: low)
inline Host_0043dc80* GetHost_0043dc80() { return g_pkHost_0043dc80; }

// src: GUESS (confidence: low)
class Countdown_0043dd30
{
public:
    // src: GUESS (confidence: low) [0x0043dd30]
    bool IsExpired() const;

    int m_i00;                // src: GUESS (confidence: low)
    int m_iHost;              // src: GUESS (confidence: low)
    Queue_00448fa0* m_pQueue; // src: GUESS (confidence: low)
    int m_ai0c[6];            // src: GUESS (confidence: low)
    unsigned int m_uiTurn;    // src: GUESS (confidence: low)
    unsigned int m_uiLast;    // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x0043dc80]
Message_00448fa0* __stdcall TakeNext_0043dc80(Countdown_0043dd30* pThis)
{
    Item_0043dc80* pItem = GetHost_0043dc80()->Find(pThis->m_iHost);
    Message_00448fa0* pMessage = pThis->m_pQueue->Take(0);
    if (pMessage == 0 && pItem != 0)
    {
        if (pThis->IsExpired() && pItem->GetLobby()->IsReady(pThis->m_uiTurn))
        {
            pMessage = pThis->m_pQueue->Take(pThis->m_uiTurn);
            pThis->m_uiLast = pThis->m_uiTurn;
        }
    }
    return pMessage;
}
