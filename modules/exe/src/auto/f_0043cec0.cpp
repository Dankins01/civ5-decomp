// c5d-cflags: -/EHsc
// The player a message is really meant for: if the player is one that the registry lists, notes that player in the message and
// answers with the player of the registry's owner.
#include <hash_map>
#include <vector>

// src: GUESS (confidence: low)
typedef stdext::hash_map<int, std::vector<int> > IdLists_0043ce70;

// Lists of numbers by id.
// src: GUESS (confidence: low)
class Registry_0043ce70
{
public:
    IdLists_0043ce70 m_kLists;  // src: GUESS (confidence: low)
    int m_iOwner;               // src: GUESS (confidence: low)
};
// Is the number in the registry's list for the id of its owner?
// src: GUESS (confidence: low) [0x0043ce10]
bool __stdcall IsListed_0043ce10(Registry_0043ce70* pkRegistry, int iValue);

// src: GUESS (confidence: low)
class Owner_0043cec0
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
    virtual int GetPlayer();  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Host_0043cec0
{
public:
    // src: GUESS (confidence: low)
    Owner_0043cec0* Find(int iId)
    {
        Owner_0043cec0* pFound = 0;
        stdext::hash_map<int, Owner_0043cec0*>::iterator it = m_kItems.find(iId);
        if (it != m_kItems.end())
            pFound = it->second;
        return pFound;
    }

    stdext::hash_map<int, Owner_0043cec0*> m_kItems;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x060273e8]
extern Host_0043cec0* g_pkHost_0043cec0;
// src: GUESS (confidence: low)
inline Host_0043cec0* GetHost_0043cec0() { return g_pkHost_0043cec0; }

// src: GUESS (confidence: low)
struct Message_0043cec0
{
    int m_ai00[6];   // src: GUESS (confidence: low)
    int m_iPlayer;   // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x0043cec0]
int __stdcall GetReceiver_0043cec0(Registry_0043ce70* pkRegistry, Message_0043cec0* pMessage, int iPlayer)
{
    int iReceiver = iPlayer;
    Owner_0043cec0* pOwner = GetHost_0043cec0()->Find(pkRegistry->m_iOwner);
    if (pOwner != 0 && IsListed_0043ce10(pkRegistry, iPlayer))
    {
        pMessage->m_iPlayer = iPlayer;
        iReceiver = pOwner->GetPlayer();
    }
    return iReceiver;
}
