// c5d-cflags: -/EHsc
// Deletes every object in the owner's list of pointers, then empties the list.
#include <vector>

// src: GUESS (confidence: low)
struct Item_0048f020
{
    virtual void v00();
    virtual void v01();
    virtual ~Item_0048f020();
};

// src: GUESS (confidence: low)
class Owner_0048f020
{
public:
    // src: GUESS (confidence: low) [0x0048f020]
    void DeleteItems();

    char m_ab00[0x1c];
    // src: GUESS (confidence: low)
    std::vector<Item_0048f020*> m_apItems;  // +0x1c
};

void Owner_0048f020::DeleteItems()
{
    std::vector<Item_0048f020*>::iterator itEnd = m_apItems.end();
    for (std::vector<Item_0048f020*>::iterator it = m_apItems.begin(); it != itEnd; ++it)
        delete *it;
    m_apItems.clear();
}
