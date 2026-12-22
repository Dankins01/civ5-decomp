// c5d-cflags: -/EHsc
// Deletes every object in the owner's list of pointers, empties the list and marks the owner
// as changed.
#include <vector>

// src: GUESS (confidence: low)
struct Item_00866510
{
    virtual ~Item_00866510();
};

// src: GUESS (confidence: low)
class Owner_00866510
{
public:
    // src: GUESS (confidence: low) [0x00866510]
    void DeleteItems();

    char m_ab00[0x10];
    // src: GUESS (confidence: low)
    bool m_bChanged;                        // +0x10
    // src: GUESS (confidence: low)
    std::vector<Item_00866510*> m_apItems;  // +0x14
};

void Owner_00866510::DeleteItems()
{
    std::vector<Item_00866510*>::iterator itEnd = m_apItems.end();
    for (std::vector<Item_00866510*>::iterator it = m_apItems.begin(); it != itEnd; ++it)
        delete *it;
    m_apItems.clear();
    m_bChanged = true;
}
