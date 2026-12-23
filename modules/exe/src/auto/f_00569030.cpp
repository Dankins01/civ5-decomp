// c5d-cflags: -/EHsc -/GL
// Starts drawing a set of lists: false when they hold entries already or there is nothing to draw.
#include <vector>

// src: GUESS (confidence: low)
struct Lists_0056fab0
{
    // src: GUESS (confidence: low) [0x00850e90]
    bool HasEntries() const;
    char m_ac00[0x1c];
    char m_ac1c[0x10];
    char m_ac2c[0x20];
    char m_ac4c[0x14];
    char m_ac60[0x10];
    char m_ac70[0x10];
};
// This class's own create, under the name it already has.
// src: GUESS (confidence: low)
struct Group_00567ea0;
// src: GUESS (confidence: low)
class Renderer_00567ea0
{
public:
    // src: GUESS (confidence: low) [0x00567ea0]
    bool Create(Group_00567ea0** ppGroups, unsigned int uiGroups);
};

// Collects the items to draw.
// src: GUESS (confidence: low)
class Gatherer_0056fab0
{
public:
    // src: GUESS (confidence: low) [0x00851f30]
    void Gather(void* pSource);
    // src: GUESS (confidence: low) [0x00851530]
    void** GetItems();
    char m_pad0000[0x1394];
    std::vector<void*> m_apItems;  // +0x1394, src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low)
class Drawer_00569030 : public Gatherer_0056fab0
{
public:
    // src: GUESS (confidence: low) [0x00569030]
    bool Begin(Lists_0056fab0* pLists, int iContext, int iMode);
    // src: GUESS (confidence: low) [0x00568d10]
    void Fill(Lists_0056fab0* pLists, void* p1c, void* p2c, void* p4c, void* p60, int iMode);
    char m_pad13a4[0x34];
    int m_iContext;  // +0x13d8, src: GUESS (confidence: low)
};

bool Drawer_00569030::Begin(Lists_0056fab0* pLists, int iContext, int iMode)
{
    if (pLists->HasEntries())
        return false;
    Gather(pLists->m_ac70);
    if (m_apItems.size() <= 0)
        return false;
    m_iContext = iContext;
    if (!reinterpret_cast<Renderer_00567ea0*>(this)->Create((Group_00567ea0**)GetItems(), m_apItems.size()))
        return false;
    Fill(pLists, pLists->m_ac1c, pLists->m_ac2c, pLists->m_ac4c, pLists->m_ac60, iMode);
    return true;
}
