// c5d-cflags: -/EHsc -/GL
// Loads the units' models: forgets the names of the last time, makes the shaders, and reads the formations, the members, the units
// and what their actions mean.
struct Node_00501c50
{
    Node_00501c50* m_pkLeft;  // src: GUESS (confidence: low)
    Node_00501c50* m_pkParent;  // src: GUESS (confidence: low)
    Node_00501c50* m_pkRight;  // src: GUESS (confidence: low)
};
struct Names_00501c50
{
    // src: GUESS (confidence: low)
    __forceinline void Clear()
    {
        Erase(m_pkHead->m_pkParent);
        m_pkHead->m_pkParent = m_pkHead;
        m_uiSize = 0;
        m_pkHead->m_pkLeft = m_pkHead;
        m_pkHead->m_pkRight = m_pkHead;
    }
    // src: GUESS (confidence: low) [0x00627510]
    void Erase(Node_00501c50* pkNode);

    int m_ai00[4];
    Node_00501c50* m_pkHead;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00a34448]
extern Names_00501c50 g_kNames_00a34448;
// src: GUESS (confidence: low) [0x00a3446c]
extern Names_00501c50 g_kNames_00a3446c;
// src: GUESS (confidence: low) [0x00a344d8]
extern Names_00501c50 g_kNames_00a344d8;

class Formations_00501c50
{
public:
    // src: GUESS (confidence: low) [0x00616bb0]
    void Load(const char* szFile);

    int m_ai00[12];
    float m_fScale;  // src: GUESS (confidence: low)
};
class PairReset_00404990;
// src: GUESS (confidence: low) [0x00a33f80]
extern PairReset_00404990 g_kFormations_00a33f80;

namespace Database
{
class Connection;
}
class Owner_004fea50
{
public:
    // src: GUESS (confidence: low) [0x004fea50]
    void CreateShaders();
};
class Units_005019b0
{
public:
    // src: GUESS (confidence: low) [0x005019b0]
    void LoadMembers(Database::Connection& kDatabase, float fScale);
};
class Units_00500250
{
public:
    // src: GUESS (confidence: low) [0x00500250]
    void LoadUnits(Database::Connection& kDatabase, float fScale);
};
class ChunkList_004fcd40
{
public:
    // src: GUESS (confidence: low) [0x00501c50]
    bool Load(void* pkDatabase, const char* szFormations, float fScale, float fMembers, bool bFormations);
    // src: GUESS (confidence: low) [0x004fed30]
    void ReadActionValues(const char* szFile);

private:
    char m_ac00[0x74];
    bool m_bFormations;  // src: GUESS (confidence: low)
};

bool ChunkList_004fcd40::Load(void* pkDatabase, const char* szFormations, float fScale, float fMembers,
                              bool bFormations)
{
    if (!szFormations)
        return false;
    g_kNames_00a34448.Clear();
    g_kNames_00a3446c.Clear();
    g_kNames_00a344d8.Clear();
    ((Owner_004fea50*)this)->CreateShaders();
    m_bFormations = bFormations;
    if (m_bFormations)
    {
        ((Formations_00501c50&)g_kFormations_00a33f80).Load(szFormations);
        ((Formations_00501c50&)g_kFormations_00a33f80).m_fScale = fScale;
    }
    ((Units_005019b0*)this)->LoadMembers(*(Database::Connection*)pkDatabase, fScale);
    ((Units_00500250*)this)->LoadUnits(*(Database::Connection*)pkDatabase, fMembers);
    ReadActionValues("FSMActionValues.xml");
    return true;
}
