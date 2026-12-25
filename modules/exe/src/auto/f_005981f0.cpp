// Takes over an array of groups, collects the items they use and creates the resources for them.
struct Group_004e4ed0;  // src: GUESS (confidence: low)
struct Resource_004e4ed0;  // src: GUESS (confidence: low)

// src: GUESS (confidence: low) [0x00849850]
int CollectItems_004e4ed0(const Group_004e4ed0* pGroup, Resource_004e4ed0** ppItems, int iMaxItems, int iItems);

// src: GUESS (confidence: low)
class Renderer_004e4ed0
{
public:
    // src: GUESS (confidence: low) [0x00851160]
    bool CreateResources(Resource_004e4ed0** ppItems, int iItems);
    // src: GUESS (confidence: low)
    char m_acPad0000[0x13e4];
};

// src: GUESS (confidence: low)
class Object_00596a10
{
public:
    // src: GUESS (confidence: low) [0x00596a10]
    void Reset();
};

// src: GUESS (confidence: low)
class Drawer_005981f0
{
public:
    // src: GUESS (confidence: low) [0x005981f0]
    bool Create(Group_004e4ed0** ppGroups, unsigned int uiGroups);
    // src: GUESS (confidence: low) [0x005973a0]
    bool Finish();

    int m_i0000;                   // src: GUESS (confidence: low)
    Renderer_004e4ed0 m_kRenderer;  // +0x0004, src: GUESS (confidence: low)
    Group_004e4ed0** m_ppGroups;   // +0x13e8, src: GUESS (confidence: low)
    char m_acPad13ec[0x34];        // src: GUESS (confidence: low)
    unsigned int m_uiGroups;       // +0x1420, src: GUESS (confidence: low)
};

bool Drawer_005981f0::Create(Group_004e4ed0** ppGroups, unsigned int uiGroups)
{
    reinterpret_cast<Object_00596a10*>(this)->Reset();
    m_ppGroups = ppGroups;
    m_uiGroups = uiGroups;
    if (ppGroups != 0 && uiGroups != 0)
    {
        Resource_004e4ed0* apItems[0x20];
        int iItems = 0;
        for (unsigned int i = 0; i < m_uiGroups; ++i)
            iItems += CollectItems_004e4ed0(m_ppGroups[i], apItems, 0x20, iItems);
        if (m_kRenderer.CreateResources(apItems, iItems))
            return Finish();
    }
    return false;
}
