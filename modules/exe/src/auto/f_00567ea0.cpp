// Takes over an array of groups, collects the items they use and creates the resources for them.
struct Group_00567ea0;  // src: GUESS (confidence: low)
struct Resource_00567ea0;  // src: GUESS (confidence: low)

// src: GUESS (confidence: low) [0x00849850]
int CollectItems_00567ea0(const Group_00567ea0* pGroup, Resource_00567ea0** ppItems, int iMaxItems, int iItems);

// src: GUESS (confidence: low)
class Renderer_00567ea0
{
public:
    // src: GUESS (confidence: low) [0x00567ea0]
    bool Create(Group_00567ea0** ppGroups, unsigned int uiGroups);
    // src: GUESS (confidence: low) [0x005676e0]
    void Reset();
    // src: GUESS (confidence: low) [0x00851160]
    bool CreateResources(Resource_00567ea0** ppItems, int iItems);
    // src: GUESS (confidence: low) [0x00567c40]
    bool Finish();

    char m_acPad0000[0x13d4];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    Group_00567ea0** m_ppGroups;
    char m_acPad[0x34];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    unsigned int m_uiGroups;
};

bool Renderer_00567ea0::Create(Group_00567ea0** ppGroups, unsigned int uiGroups)
{
    Reset();
    m_ppGroups = ppGroups;
    m_uiGroups = uiGroups;
    if (ppGroups != 0 && uiGroups != 0)
    {
        Resource_00567ea0* apItems[0x20];
        int iItems = 0;
        for (unsigned int i = 0; i < m_uiGroups; ++i)
            iItems += CollectItems_00567ea0(m_ppGroups[i], apItems, 0x20, iItems);
        if (CreateResources(apItems, iItems))
            return Finish();
    }
    return false;
}
