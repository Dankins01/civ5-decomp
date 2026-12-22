// The selected item of the selector in f_00651150.cpp: none without a selection, the kept pointer
// while its slot 0x14 says it is still good, otherwise the item looked up again by id.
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
    // src: GUESS (confidence: low)
    virtual bool IsSelectionCurrent();  // +0x14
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

    // src: GUESS (confidence: low) [0x00567f40]
    Item_00901af0* GetSelected();

    unsigned char m_pad4[0x28 - 4];
    int m_iSelectedId;                          // +0x28
    float m_fTime;                              // +0x2c
    float m_fPreviousTime;                      // +0x30
    unsigned char m_pad34[0x50 - 0x34];
    ItemList_00651150* m_pList;                 // +0x50
    Item_00901af0* m_pSelected;                 // +0x54
};

Item_00901af0* Selector_00651150::GetSelected()
{
    if (m_iSelectedId == -1)
        return 0;
    if (IsSelectionCurrent())
        return m_pSelected;
    ItemList_00651150* pList = m_pList;
    HasId_00901af0 kPred = { m_iSelectedId };
    ItemIter_00901af0 it;
    it = FindById_00901af0(pList->m_kItems.begin(), pList->m_kItems.end(), kPred);
    if (it != pList->m_kItems.end())
        return *it;
    return 0;
}
