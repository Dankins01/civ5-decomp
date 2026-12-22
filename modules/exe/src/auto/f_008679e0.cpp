// c5d-cflags: -/EHsc
// Removes the item with this id from the list: tells the owner first (its slot 0x34), then
// deletes the item and erases its entry. Nothing happens when no item has the id.
#include <vector>

// Declared as in f_008678b0.cpp; its first slot is the deleting destructor.
// src: GUESS (confidence: low)
class Item_00901af0
{
public:
    virtual ~Item_00901af0();
    // src: GUESS (confidence: low)
    virtual int GetId();
};

// src: GUESS (confidence: low)
struct HasId_00901af0
{
    bool operator()(Item_00901af0* item) const { return item->GetId() == m_id; }
    // src: GUESS (confidence: low)
    int m_id;
};

typedef std::vector<Item_00901af0*>::iterator ItemIter_00901af0;

// src: GUESS (confidence: low) [0x00901af0]
ItemIter_00901af0 FindById_00901af0(ItemIter_00901af0 first, ItemIter_00901af0 last, HasId_00901af0 pred);

// src: GUESS (confidence: low)
class ItemOwner_008679e0
{
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c();
    // src: GUESS (confidence: low)
    virtual void OnRemove(int iId, int iFlags);  // +0x34

    // src: GUESS (confidence: low) [0x008679e0]
    void RemoveById(int iId);

    char m_ab04[0xc];
    // src: GUESS (confidence: low)
    std::vector<Item_00901af0*> m_apItems;  // +0x10
};

void ItemOwner_008679e0::RemoveById(int iId)
{
    HasId_00901af0 kPred;
    kPred.m_id = iId;
    ItemIter_00901af0 it;
    it = FindById_00901af0(m_apItems.begin(), m_apItems.end(), kPred);
    if (it != m_apItems.end())
    {
        OnRemove(iId, 0);
        delete *it;
        m_apItems.erase(it);
    }
}
