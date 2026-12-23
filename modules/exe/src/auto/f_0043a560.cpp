// c5d-cflags: -/EHsc
// The item for an id in the map at +0x58, or null if there is none (the same lookup as
// f_0043a480.cpp).
#include <hash_map>

// src: GUESS (confidence: low)
struct Item_0043a480;

// src: GUESS (confidence: low)
typedef stdext::hash_map<int, Item_0043a480*> HashMap_0043a480;

// src: GUESS (confidence: low)
class Table_0043a3f0
{
public:
    Item_0043a480* FindThird(int iId);  // src: GUESS (confidence: low) [0x0043a560]

    char m_pad00[0x58];  // src: GUESS (confidence: low)
    HashMap_0043a480 m_kThird;  // src: GUESS (confidence: low)
};

Item_0043a480* Table_0043a3f0::FindThird(int iId)
{
    Item_0043a480* pItem = 0;
    HashMap_0043a480::iterator it = m_kThird.find(iId);
    if (it != m_kThird.end())
        pItem = it->second;
    return pItem;
}
