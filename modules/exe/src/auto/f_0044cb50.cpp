// c5d-cflags: -/EHsc
// Finds the entry for this object's item and, if it has a target, passes the item's value to it;
// returns what the target returns (false if there is none).
#include <hash_map>

// An item, which knows the entry that goes with it.
// src: GUESS (confidence: low)
struct Item_0043a3f0
{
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
    virtual bool IsLocal();  // src: GUESS (confidence: low)
    int m_i04;               // src: GUESS (confidence: low)
    int m_i08;               // src: GUESS (confidence: low)
    int m_iEntryId;          // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Target_0044cb50
{
public:
    virtual void v00();  // src: GUESS (confidence: low)
    virtual void v01();  // src: GUESS (confidence: low)
    virtual void v02();  // src: GUESS (confidence: low)
    virtual void v03();  // src: GUESS (confidence: low)
    virtual void v04();  // src: GUESS (confidence: low)
    virtual bool Update();                                  // src: GUESS (confidence: low)
    virtual bool Send(int iValue, int iFlags, int iData);   // src: GUESS (confidence: low)
    virtual void v07();                                     // src: GUESS (confidence: low)
    virtual bool Apply(int iValue);                         // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Entry_0044cb50
{
    int m_ai00[7];               // src: GUESS (confidence: low)
    Target_0044cb50* m_pTarget;  // src: GUESS (confidence: low)
};

// src: LIB
typedef stdext::hash_map<int, Item_0043a3f0*> HashMap_0043a3f0;
// src: LIB
typedef stdext::hash_map<int, Entry_0044cb50*> HashMap_0044cb50;

// The tables of items and entries by id.
// src: GUESS (confidence: low)
class Table_0043a3f0
{
public:
    // src: GUESS (confidence: low)
    Item_0043a3f0* FindItem(int iId)
    {
        Item_0043a3f0* pItem = 0;
        HashMap_0043a3f0::iterator it = m_kItems.find(iId);
        if (it != m_kItems.end())
            pItem = it->second;
        return pItem;
    }
    // src: GUESS (confidence: low)
    Entry_0044cb50* FindEntry(int iId)
    {
        Entry_0044cb50* pEntry = 0;
        HashMap_0044cb50::iterator it = m_kEntries.find(iId);
        if (it != m_kEntries.end())
            pEntry = it->second;
        return pEntry;
    }

    HashMap_0043a3f0 m_kItems;    // src: GUESS (confidence: low)
    HashMap_0044cb50 m_kEntries;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x060273e8]
extern Table_0043a3f0* g_pHost_007daf60;
// src: GUESS (confidence: low)
inline Table_0043a3f0* GetTable_0044c840() { return g_pHost_007daf60; }

// src: GUESS (confidence: low)
struct Options_0044ca80
{
    int m_i00;       // src: GUESS (confidence: low)
    bool m_bLocal;   // src: GUESS (confidence: low)
    bool m_bRemote;  // src: GUESS (confidence: low)
};

// Something that refers to an item by id.
// src: GUESS (confidence: low)
class Holder_0044cb50
{
public:
    // src: GUESS (confidence: low) [0x0044c840]
    Item_0043a3f0* GetItem();
    // src: GUESS (confidence: low) [0x0044ca80]
    int Refresh(int iUnused, const Options_0044ca80* pOptions);
    // src: GUESS (confidence: low) [0x0044cb50]
    bool UpdateTarget();
    // src: GUESS (confidence: low) [0x0044ccf0]
    bool SendToTarget(int iData, int iFlags);

    void* m_pVtable;  // src: GUESS (confidence: low)
    int m_i04;        // src: GUESS (confidence: low)
    int m_iItemId;    // src: GUESS (confidence: low)
    bool m_bUpdated;  // src: GUESS (confidence: low)
};

bool Holder_0044cb50::UpdateTarget()
{
    Item_0043a3f0* pItem = GetTable_0044c840()->FindItem(m_iItemId);
    Entry_0044cb50* pEntry = GetTable_0044c840()->FindEntry(pItem->m_iEntryId);
    bool bResult = pEntry != 0;
    if (bResult)
    {
        Target_0044cb50* pTarget = pEntry->m_pTarget;
        bResult = pTarget != 0;
        if (pTarget != 0)
        {
            int iValue = GetItem()->m_i04;
            bResult = pTarget->Apply(iValue);
        }
    }
    return bResult;
}
