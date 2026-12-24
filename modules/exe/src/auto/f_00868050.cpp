// Turns a resource on or off, and tells the item with the same number about it when it goes on or off already.
#include <vector>

// src: GUESS (confidence: low)
class Item_00901af0;
// src: GUESS (confidence: low)
struct HasId_00901af0
{
    int m_id;  // src: GUESS (confidence: low)
};
typedef std::vector<Item_00901af0*>::iterator ItemIter_00901af0;
// src: GUESS (confidence: low) [0x008678b0]
ItemIter_00901af0 FindById_00901af0(ItemIter_00901af0 first, ItemIter_00901af0 last, HasId_00901af0 pred);
// src: GUESS (confidence: low)
class Elem_00867bc0
{
public:
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual int GetId();
    virtual void V06();
    virtual void V07();
    virtual bool IsOn();
    virtual void SetOn(bool bOn);
};
// src: GUESS (confidence: low)
class Owner_00867bc0
{
public:
    // src: GUESS (confidence: low) [0x00867bc0]
    void Set(Elem_00867bc0* pItem, bool bOn);
};
// src: GUESS (confidence: low)
struct Items_00868050
{
    char m_ac00[0x14];
    std::vector<Item_00901af0*> m_kItems;  // +0x14, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Resources_00868050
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
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual Elem_00867bc0* Find(int iId);
    // src: GUESS (confidence: low) [0x00868050]
    void SetOn(int iId, bool bOn);

    Items_00868050* m_pItems;  // src: GUESS (confidence: low)
};
void Resources_00868050::SetOn(int iId, bool bOn)
{
    Elem_00867bc0* pElem = Find(iId);
    if (pElem->IsOn() != bOn)
    {
        pElem->SetOn(bOn);
        return;
    }
    int iItem = pElem->GetId();
    Items_00868050* pItems = m_pItems;
    HasId_00901af0 kId = {iItem};
    Item_00901af0** ppItem = FindById_00901af0(pItems->m_kItems.begin(), pItems->m_kItems.end(), kId)._Myptr;
    if (ppItem != pItems->m_kItems.end()._Myptr)
    {
        Owner_00867bc0* pOwner = (Owner_00867bc0*)*ppItem;
        if (pOwner)
            pOwner->Set(pElem, bOn);
    }
}
