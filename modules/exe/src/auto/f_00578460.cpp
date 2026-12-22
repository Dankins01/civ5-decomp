// c5d-cflags: -/EHsc -/GL
// Starts drawing a set of lists: false when they hold entries already or there is nothing to draw.
#include <vector>

// src: GUESS (confidence: low)
struct Lists_00578460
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
// Collects the items to draw.
// src: GUESS (confidence: low)
class Gatherer_00578460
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
class Drawer_00578460
{
public:
    // src: GUESS (confidence: low) [0x00578460]
    bool Begin(Lists_00578460* pLists, int iContext, int iMode);
    // src: GUESS (confidence: low) [0x005749b0]
    bool Create(void** ppItems, unsigned int uiCount);
    // src: GUESS (confidence: low) [0x005780b0]
    void Fill(Lists_00578460* pLists, void* p1c, void* p2c, void* p4c, void* p60, int iMode);
    Gatherer_00578460 m_kItems;  // +0x0, src: GUESS (confidence: low)
    char m_pad13a4[0x270];
    int m_iContext;              // +0x1614, src: GUESS (confidence: low)
};

bool Drawer_00578460::Begin(Lists_00578460* pLists, int iContext, int iMode)
{
    if (pLists->HasEntries())
        return false;
    m_kItems.Gather(pLists->m_ac70);
    if (m_kItems.m_apItems.size() <= 0)
        return false;
    m_iContext = iContext;
    if (!Create(m_kItems.GetItems(), m_kItems.m_apItems.size()))
        return false;
    Fill(pLists, pLists->m_ac1c, pLists->m_ac2c, pLists->m_ac4c, pLists->m_ac60, iMode);
    return true;
}
