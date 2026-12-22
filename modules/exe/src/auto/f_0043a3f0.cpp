// c5d-cflags: -/EHsc
// A table of items by integer id: returns the item for an id, or null if there is none.
#include <hash_map>

// src: GUESS (confidence: low)
struct Item_0043a3f0;

// src: LIB
typedef stdext::hash_map<int, Item_0043a3f0*> HashMap_0043a3f0;

// src: GUESS (confidence: low)
class Table_0043a3f0
{
public:
    // src: GUESS (confidence: low) [0x0043a3f0]
    Item_0043a3f0* Find(int iId);

    // src: GUESS (confidence: low)
    HashMap_0043a3f0 m_kItems;
};

Item_0043a3f0* Table_0043a3f0::Find(int iId)
{
    Item_0043a3f0* pItem = 0;
    HashMap_0043a3f0::iterator it = m_kItems.find(iId);
    if (it != m_kItems.end())
        pItem = it->second;
    return pItem;
}
