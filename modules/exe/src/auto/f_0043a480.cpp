// c5d-cflags: -/EHsc
// The table's second lookup (the first is f_0043a3f0.cpp): the item for an id in the map at
// +0x2c, or null if there is none.
#include <hash_map>

// src: GUESS (confidence: low)
struct Item_0043a480;

// src: LIB
typedef stdext::hash_map<int, Item_0043a480*> HashMap_0043a480;

// src: GUESS (confidence: low)
class Table_0043a3f0
{
public:
    Item_0043a480* FindSecond(int iId);  // src: GUESS (confidence: low) [0x0043a480]

    char m_pad00[0x2c];  // src: GUESS (confidence: low)
    HashMap_0043a480 m_kSecond;  // src: GUESS (confidence: low)
};

Item_0043a480* Table_0043a3f0::FindSecond(int iId)
{
    Item_0043a480* pItem = 0;
    HashMap_0043a480::iterator it = m_kSecond.find(iId);
    if (it != m_kSecond.end())
        pItem = it->second;
    return pItem;
}
