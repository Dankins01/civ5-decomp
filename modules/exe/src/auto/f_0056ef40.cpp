// Takes over an array of groups, collects the items they use and creates the resources for them.
struct Group_0056ef40;  // src: GUESS (confidence: low)
struct Resource_0056ef40;  // src: GUESS (confidence: low)

// src: GUESS (confidence: low) [0x00849850]
int CollectItems_0056ef40(const Group_0056ef40* pGroup, Resource_0056ef40** ppItems, int iMaxItems, int iItems);

// src: GUESS (confidence: low)
class Renderer_0056ef40
{
public:
    // src: GUESS (confidence: low) [0x0056ef40]
    bool Create(Group_0056ef40** ppGroups, unsigned int uiGroups);
    // src: GUESS (confidence: low) [0x0056d9a0]
    void Reset();
    // src: GUESS (confidence: low) [0x00851160]
    bool CreateResources(Resource_0056ef40** ppItems, int iItems);
    // src: GUESS (confidence: low) [0x0056ed20]
    bool Finish();

    char m_acPad0000[0x13d0];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    Group_0056ef40** m_ppGroups;
    char m_acPad[0x34];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    unsigned int m_uiGroups;
};

bool Renderer_0056ef40::Create(Group_0056ef40** ppGroups, unsigned int uiGroups)
{
    Reset();
    m_ppGroups = ppGroups;
    m_uiGroups = uiGroups;
    if (ppGroups != 0 && uiGroups != 0)
    {
        Resource_0056ef40* apItems[0x20];
        int iItems = 0;
        for (unsigned int i = 0; i < m_uiGroups; ++i)
            iItems += CollectItems_0056ef40(m_ppGroups[i], apItems, 0x20, iItems);
        if (CreateResources(apItems, iItems))
            return Finish();
    }
    return false;
}
