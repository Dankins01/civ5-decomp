// Takes over an array of groups, collects the items they use and creates the resources for them.
struct Group_00574910;  // src: GUESS (confidence: low)
struct Resource_00574910;  // src: GUESS (confidence: low)

// src: GUESS (confidence: low) [0x00849850]
int CollectItems_00574910(const Group_00574910* pGroup, Resource_00574910** ppItems, int iMaxItems, int iItems);

// src: GUESS (confidence: low)
class Renderer_00574910
{
public:
    // src: GUESS (confidence: low) [0x00574910]
    bool Create(Group_00574910** ppGroups, unsigned int uiGroups);
    // src: GUESS (confidence: low) [0x00571e60]
    void Reset();
    // src: GUESS (confidence: low) [0x00851160]
    bool CreateResources(Resource_00574910** ppItems, int iItems);
    // src: GUESS (confidence: low) [0x005735b0]
    bool Finish();

    char m_acPad0000[0x1424];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    Group_00574910** m_ppGroups;
    char m_acPad[0x34];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    unsigned int m_uiGroups;
};

bool Renderer_00574910::Create(Group_00574910** ppGroups, unsigned int uiGroups)
{
    Reset();
    m_ppGroups = ppGroups;
    m_uiGroups = uiGroups;
    if (ppGroups != 0 && uiGroups != 0)
    {
        Resource_00574910* apItems[0x20];
        int iItems = 0;
        for (unsigned int i = 0; i < m_uiGroups; ++i)
            iItems += CollectItems_00574910(m_ppGroups[i], apItems, 0x20, iItems);
        if (CreateResources(apItems, iItems))
            return Finish();
    }
    return false;
}
