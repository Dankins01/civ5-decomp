// Selects the item with the given id: tells the panel the old selection is going (if any),
// looks the new one up in the item list, resets the list's flag and the fade timers, and
// tells the panel about the new selection (if the id was found).
#include <vector>

// Declared the same way in f_008678b0.cpp.
// src: GUESS (confidence: low)
class Item_00901af0
{
public:
    virtual void v00();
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
struct ItemList_00651150
{
    unsigned char m_pad0[0x10];
    bool m_bDirty;                              // +0x10
    std::vector<Item_00901af0*> m_kItems;       // +0x14
};

// src: GUESS (confidence: low)
class Selector_00651150
{
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0a();
    virtual void v0b();
    virtual void v0c();
    virtual void v0d();
    virtual void v0e();
    virtual void v0f();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    // src: GUESS (confidence: low)
    virtual void OnSelected(int iId, Item_00901af0* pItem, int iPreviousId);
    // src: GUESS (confidence: low)
    virtual void OnDeselected(int iId, Item_00901af0* pItem, int iNextId);

    // src: GUESS (confidence: low) [0x00651150]
    void Select(int iId);

    unsigned char m_pad4[0x28 - 4];
    int m_iSelectedId;                          // +0x28
    float m_fTime;                              // +0x2c
    float m_fPreviousTime;                      // +0x30
    unsigned char m_pad34[0x50 - 0x34];
    ItemList_00651150* m_pList;                 // +0x50
    Item_00901af0* m_pSelected;                 // +0x54
};

void Selector_00651150::Select(int iId)
{
    if (m_iSelectedId != -1)
    {
        ItemList_00651150* pList = m_pList;
        HasId_00901af0 kPred = { m_iSelectedId };
        ItemIter_00901af0 it;
        it = FindById_00901af0(pList->m_kItems.begin(), pList->m_kItems.end(), kPred);
        OnDeselected(m_iSelectedId, it != pList->m_kItems.end() ? *it : 0, iId);
    }

    ItemList_00651150* pList = m_pList;
    const int iPreviousId = m_iSelectedId;
    HasId_00901af0 kPred = { iId };
    ItemIter_00901af0 it;
    it = FindById_00901af0(pList->m_kItems.begin(), pList->m_kItems.end(), kPred);
    m_pSelected = it != pList->m_kItems.end() ? *it : 0;
    m_iSelectedId = m_pSelected ? iId : -1;
    m_pList->m_bDirty = false;
    m_fPreviousTime = m_fTime;
    m_fTime = 0.0f;
    if (m_iSelectedId != -1)
        OnSelected(m_iSelectedId, m_pSelected, iPreviousId);
}
