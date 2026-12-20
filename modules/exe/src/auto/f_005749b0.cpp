// Takes over an array of groups, collects the items they use and creates the resources for them.
struct Group_005749b0;  // src: GUESS (confidence: low)
struct Resource_005749b0;  // src: GUESS (confidence: low)

// src: GUESS (confidence: low) [0x00849850]
int CollectItems_005749b0(const Group_005749b0* pGroup, Resource_005749b0** ppItems, int iMaxItems, int iItems);

// src: GUESS (confidence: low)
class Renderer_005749b0
{
public:
    // src: GUESS (confidence: low) [0x005749b0]
    bool Create(Group_005749b0** ppGroups, unsigned int uiGroups);
    // src: GUESS (confidence: low) [0x00572080]
    void Reset();
    // src: GUESS (confidence: low) [0x00851160]
    bool CreateResources(Resource_005749b0** ppItems, int iItems);
    // src: GUESS (confidence: low) [0x005737d0]
    bool Finish();

    char m_acPad0000[0x1610];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    Group_005749b0** m_ppGroups;
    char m_acPad[0x34];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    unsigned int m_uiGroups;
};

bool Renderer_005749b0::Create(Group_005749b0** ppGroups, unsigned int uiGroups)
{
    Reset();
    m_ppGroups = ppGroups;
    m_uiGroups = uiGroups;
    if (ppGroups != 0 && uiGroups != 0)
    {
        Resource_005749b0* apItems[0x20];
        int iItems = 0;
        for (unsigned int i = 0; i < m_uiGroups; ++i)
            iItems += CollectItems_005749b0(m_ppGroups[i], apItems, 0x20, iItems);
        if (CreateResources(apItems, iItems))
            return Finish();
    }
    return false;
}
