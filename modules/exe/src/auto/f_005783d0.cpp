// c5d-cflags: -/EHsc -/GL
// Starts drawing a set of lists: false when they hold entries already or there is nothing to draw.
#include <vector>

// src: GUESS (confidence: low)
struct Lists_008eb230
{
    // src: GUESS (confidence: low) [0x00850e90]
    bool HasEntries() const;
    char m_pad00[0x1c];
    char m_a1c[0x10];
    char m_a2c[0x20];
    char m_a4c[0x14];
    char m_a60[0x10];
    char m_a70[0x10];
};

// src: GUESS (confidence: low)
struct Unk_008eb8d0
{
    // src: GUESS (confidence: low) [0x00851530]
    void** GetItems();
};

// src: GUESS (confidence: low)
struct Group_00574910;
// src: GUESS (confidence: low)
class Renderer_00574910
{
public:
    // src: GUESS (confidence: low) [0x00574910]
    bool Create(Group_00574910** ppGroups, unsigned int uiCount);
};

// src: GUESS (confidence: low)
class Drawer_005783d0
{
public:
    // src: GUESS (confidence: low) [0x00851f30]
    void Gather(void* pSource);
    // src: GUESS (confidence: low) [0x00577d90]
    void Fill(Lists_008eb230* pLists, void* p1c, void* p2c, void* p4c, void* p60, int iMode);
    // src: GUESS (confidence: low) [0x005783d0]
    bool Begin(Lists_008eb230* pLists, int iContext, int iMode);

    char m_pad0000[0x1394];
    std::vector<void*> m_apItems;  // +0x1394, src: GUESS (confidence: medium)
    char m_pad13a4[0x84];
    int m_iContext;    // +0x1428, src: GUESS (confidence: low)
};

bool Drawer_005783d0::Begin(Lists_008eb230* pLists, int iContext, int iMode)
{
    if (pLists->HasEntries())
        return false;
    Gather(pLists->m_a70);
    if (m_apItems.size() <= 0)
        return false;
    m_iContext = iContext;
    if (!reinterpret_cast<Renderer_00574910*>(this)->Create(
            reinterpret_cast<Group_00574910**>(reinterpret_cast<Unk_008eb8d0*>(this)->GetItems()), m_apItems.size()))
        return false;
    Fill(pLists, pLists->m_a1c, pLists->m_a2c, pLists->m_a4c, pLists->m_a60, iMode);
    return true;
}
