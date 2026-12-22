// c5d-cflags: -/EHsc
// 1 when either of the object's two item lists has an item with the given id, otherwise 0.
#include <vector>

// Declared the same way in f_00867870.cpp and f_008678b0.cpp.
// src: GUESS (confidence: low)
class Item_00901ab0
{
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    // src: GUESS (confidence: low)
    virtual int GetId();  // +0x14
};

// src: GUESS (confidence: low)
struct HasId_00901ab0
{
    bool operator()(Item_00901ab0* item) const { return item->GetId() == m_id; }
    // src: GUESS (confidence: low)
    int m_id;
};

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

typedef std::vector<Item_00901ab0*>::iterator ItemIter_00901ab0;
typedef std::vector<Item_00901af0*>::iterator ItemIter_00901af0;

// src: GUESS (confidence: low) [0x00867870]
ItemIter_00901ab0 FindById_00901ab0(ItemIter_00901ab0 first, ItemIter_00901ab0 last, HasId_00901ab0 pred);
// src: GUESS (confidence: low) [0x008678b0]
ItemIter_00901af0 FindById_00901af0(ItemIter_00901af0 first, ItemIter_00901af0 last, HasId_00901af0 pred);

// src: GUESS (confidence: low)
class Lists_00867960
{
public:
    // src: GUESS (confidence: low) [0x00867960]
    int HasId(int iId);

    char m_ac00[0x10];
    // src: GUESS (confidence: low)
    std::vector<Item_00901ab0*> m_kItemsA;  // +0x10
    int m_i20;
    // src: GUESS (confidence: low)
    std::vector<Item_00901af0*> m_kItemsB;  // +0x24
};

int Lists_00867960::HasId(int iId)
{
    HasId_00901ab0 kFindA;
    kFindA.m_id = iId;
    HasId_00901af0 kFindB;
    kFindB.m_id = iId;
    if (FindById_00901ab0(m_kItemsA.begin(), m_kItemsA.end(), kFindA) == m_kItemsA.end() &&
        FindById_00901af0(m_kItemsB.begin(), m_kItemsB.end(), kFindB) == m_kItemsB.end())
        return 0;
    return 1;
}
