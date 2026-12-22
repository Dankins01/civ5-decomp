// c5d-cflags: -/EHsc
// Deletes every object in the owner's list of pointers, then empties the list.
#include <vector>

// src: GUESS (confidence: low)
struct Item_0084ec90
{
    virtual void v00();
    virtual void v01();
    virtual ~Item_0084ec90();
};

// src: GUESS (confidence: low)
class Owner_0084ec90
{
public:
    // src: GUESS (confidence: low) [0x0084ec90]
    void DeleteItems();

    char m_ab00[0x4c];
    // src: GUESS (confidence: low)
    std::vector<Item_0084ec90*> m_apItems;  // +0x4c
};

void Owner_0084ec90::DeleteItems()
{
    std::vector<Item_0084ec90*>::iterator itEnd = m_apItems.end();
    for (std::vector<Item_0084ec90*>::iterator it = m_apItems.begin(); it != itEnd; ++it)
        delete *it;
    m_apItems.clear();
}
