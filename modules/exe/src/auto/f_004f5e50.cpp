// Takes over an array of groups, collects the items they use and creates the resources for them.
struct Group_004f5e50;  // src: GUESS (confidence: low)
struct Resource_004f5e50;  // src: GUESS (confidence: low)

// src: GUESS (confidence: low) [0x00849850]
int CollectItems_004f5e50(const Group_004f5e50* pGroup, Resource_004f5e50** ppItems, int iMaxItems, int iItems);

// src: GUESS (confidence: low)
class Renderer_004f5e50
{
public:
    // src: GUESS (confidence: low) [0x004f5e50]
    bool Create(Group_004f5e50** ppGroups, unsigned int uiGroups);
    // src: GUESS (confidence: low) [0x004fde50]
    void Reset();
    // src: GUESS (confidence: low) [0x00851160]
    bool CreateResources(Resource_004f5e50** ppItems, int iItems);
    // src: GUESS (confidence: low) [0x004f46f0]
    bool Finish();

    char m_acPad0000[0x13cc];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    Group_004f5e50** m_ppGroups;
    char m_acPad[0x34];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    unsigned int m_uiGroups;
};

bool Renderer_004f5e50::Create(Group_004f5e50** ppGroups, unsigned int uiGroups)
{
    Reset();
    m_ppGroups = ppGroups;
    m_uiGroups = uiGroups;
    if (ppGroups != 0 && uiGroups != 0)
    {
        Resource_004f5e50* apItems[0x20];
        int iItems = 0;
        for (unsigned int i = 0; i < m_uiGroups; ++i)
            iItems += CollectItems_004f5e50(m_ppGroups[i], apItems, 0x20, iItems);
        if (CreateResources(apItems, iItems))
            return Finish();
    }
    return false;
}
