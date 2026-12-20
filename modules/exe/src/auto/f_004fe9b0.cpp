// Takes over an array of groups, collects the items they use and creates the resources for them.
struct Group_004fe9b0;  // src: GUESS (confidence: low)
struct Resource_004fe9b0;  // src: GUESS (confidence: low)

// src: GUESS (confidence: low) [0x00849850]
int CollectItems_004fe9b0(const Group_004fe9b0* pGroup, Resource_004fe9b0** ppItems, int iMaxItems, int iItems);

// src: GUESS (confidence: low)
class Renderer_004fe9b0
{
public:
    // src: GUESS (confidence: low) [0x004fe9b0]
    bool Create(Group_004fe9b0** ppGroups, unsigned int uiGroups);
    // src: GUESS (confidence: low) [0x004fde50]
    void Reset();
    // src: GUESS (confidence: low) [0x00851160]
    bool CreateResources(Resource_004fe9b0** ppItems, int iItems);
    // src: GUESS (confidence: low) [0x004fe430]
    bool Finish();

    char m_acPad0000[0x13cc];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    Group_004fe9b0** m_ppGroups;
    char m_acPad[0x34];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    unsigned int m_uiGroups;
};

bool Renderer_004fe9b0::Create(Group_004fe9b0** ppGroups, unsigned int uiGroups)
{
    Reset();
    m_ppGroups = ppGroups;
    m_uiGroups = uiGroups;
    if (ppGroups != 0 && uiGroups != 0)
    {
        Resource_004fe9b0* apItems[0x20];
        int iItems = 0;
        for (unsigned int i = 0; i < m_uiGroups; ++i)
            iItems += CollectItems_004fe9b0(m_ppGroups[i], apItems, 0x20, iItems);
        if (CreateResources(apItems, iItems))
            return Finish();
    }
    return false;
}
