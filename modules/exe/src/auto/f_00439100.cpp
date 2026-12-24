// c5d-cflags: -/EHsc
// Passes two numbers on to the target of this object's item, if there is one.
#include <hash_map>

// src: GUESS (confidence: low)
class Target_00439100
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
    virtual void Notify(int iFirst, int iSecond, int iFlags);  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Item_00439100
{
    int m_ai00[4];               // src: GUESS (confidence: low)
    Target_00439100* m_pTarget;  // src: GUESS (confidence: low)
};

// Something that belongs to an item of the host's.
// src: GUESS (confidence: low)
class Owned_00439100
{
public:
    // src: GUESS (confidence: low) [0x00439100]
    void NotifyItem(int iFirst, int iSecond);

    int m_ai00[0x22];  // src: GUESS (confidence: low)
    int m_iItemId;     // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Host_00439100
{
public:
    // src: GUESS (confidence: low)
    Item_00439100* Find(int iId)
    {
        Item_00439100* pFound = 0;
        stdext::hash_map<int, Item_00439100*>::iterator it = m_kItems.find(iId);
        if (it != m_kItems.end())
            pFound = it->second;
        return pFound;
    }

    stdext::hash_map<int, Item_00439100*> m_kItems;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x060273e8]
extern Host_00439100* g_pkHost_00439100;
// src: GUESS (confidence: low)
inline Host_00439100* GetHost_00439100() { return g_pkHost_00439100; }

void Owned_00439100::NotifyItem(int iFirst, int iSecond)
{
    Item_00439100* pItem = GetHost_00439100()->Find(m_iItemId);
    if (pItem != 0)
    {
        Target_00439100* pTarget = pItem->m_pTarget;
        if (pTarget != 0)
            pTarget->Notify(iFirst, iSecond, 0);
    }
}
