// c5d-cflags: -/EHsc -/GL
// Called when a particle system has ended: forgets it, and has the next one's job run once nothing is waited for.
// c5d-review: __declspec(noalias) on Find and LowerBound stands in for what the original's whole-program build knew by itself:
// that these functions don't touch the caller's locals.
// src: GUESS (confidence: low)
struct Position_005a4fe0
{
    // src: GUESS (confidence: low)
    Position_005a4fe0(struct IdNode_0059d170* pkNode) : m_pkNode(pkNode) {}
    // src: GUESS (confidence: low)
    IdNode_0059d170* m_pkNode;
};
// src: GUESS (confidence: low)
struct Key_0059de10
{
    // src: GUESS (confidence: low)
    int m_iA;
    // src: GUESS (confidence: low)
    int m_iB;
};
// src: GUESS (confidence: low)
struct IdNode_0059d170
{
    // src: GUESS (confidence: low)
    IdNode_0059d170* m_pkNext;
    // src: GUESS (confidence: low)
    IdNode_0059d170* m_pkPrevious;
    // src: GUESS (confidence: low)
    unsigned int m_uiId;
    // src: GUESS (confidence: low)
    Key_0059de10 m_kKey;
};
// src: GUESS (confidence: low)
class Map_005a4fe0
{
public:
    // src: GUESS (confidence: low) [0x005a2210]
    __declspec(noalias) Position_005a4fe0 Find(const unsigned int& uiId);
};
// src: GUESS (confidence: low)
class States_005d3a60
{
public:
    // src: GUESS (confidence: low)
    struct Iterator
    {
        // src: GUESS (confidence: low)
        Iterator(IdNode_0059d170* pkNode) : m_pkNode(pkNode) {}
        // src: GUESS (confidence: low)
        IdNode_0059d170* m_pkNode;
    };
    // src: GUESS (confidence: low) [0x00880b50]
    Iterator Erase(Iterator kAt);
};
// src: GUESS (confidence: low)
struct Iterator_0059de10
{
    // src: GUESS (confidence: low)
    Iterator_0059de10(struct Node_0059de10* pkNode) : m_pkNode(pkNode) {}
    // src: GUESS (confidence: low)
    Node_0059de10* m_pkNode;
};
// src: GUESS (confidence: low)
class HashMap_0059de10
{
public:
    // src: GUESS (confidence: low) [0x0059ce50]
    __declspec(noalias) Iterator_0059de10 LowerBound(const Key_0059de10& kKey);
};
// src: GUESS (confidence: low)
struct Iterator_0059d100
{
    // src: GUESS (confidence: low)
    Iterator_0059d100(Node_0059de10* pkNode) : m_pkNode(pkNode) {}
    // src: GUESS (confidence: low)
    Node_0059de10* m_pkNode;
};
// src: GUESS (confidence: low)
class HashIndex_0059cc00
{
public:
    // src: GUESS (confidence: low) [0x0059d100]
    Iterator_0059d100 Erase(Iterator_0059d100 kWhere);
};
// src: GUESS (confidence: low)
class Owner_0059f620
{
public:
    // src: GUESS (confidence: low) [0x0059f620]
    void AddExternalJob(void* pkJob);
};
// src: GUESS (confidence: low)
struct Job_0059d170
{
    // src: GUESS (confidence: low)
    const void* m_pTable;
    // src: GUESS (confidence: low)
    int m_i04;
};
// src: GUESS (confidence: low)
class Systems_0059d170
{
public:
    // src: GUESS (confidence: low)
    struct Table
    {
        // src: GUESS (confidence: low)
        int m_ai00[2];
        // src: GUESS (confidence: low)
        IdNode_0059d170* m_pkHead;
        // src: GUESS (confidence: low)
        int m_ai0c[8];
    };
    // src: GUESS (confidence: low)
    int m_ai000[50];
    // src: GUESS (confidence: low)
    Owner_0059f620* m_pkHost;
    // src: GUESS (confidence: low)
    int m_i0cc;
    // src: GUESS (confidence: low)
    Table m_kStates;
    // src: GUESS (confidence: low)
    Table m_kIds;
    // src: GUESS (confidence: low)
    Job_0059d170 m_kJob;
    // src: GUESS (confidence: low)
    int m_ai130[2];
    // src: GUESS (confidence: low)
    unsigned short m_usWaiting;
};

// src: GUESS (confidence: low) [0x0059d170]
void OnEnd_0059d170(Systems_0059d170* pkSystems, unsigned int uiId)
{
    if (pkSystems)
    {
        Position_005a4fe0 kAt = ((Map_005a4fe0&)pkSystems->m_kIds).Find(uiId);
        if (kAt.m_pkNode != pkSystems->m_kIds.m_pkHead)
        {
            Iterator_0059de10 kState = ((HashMap_0059de10&)pkSystems->m_kStates).LowerBound(kAt.m_pkNode->m_kKey);
            --pkSystems->m_usWaiting;
            if (pkSystems->m_usWaiting == 0)
            {
                pkSystems->m_usWaiting = 0xffb5;
                if (pkSystems->m_pkHost)
                    pkSystems->m_pkHost->AddExternalJob(&pkSystems->m_kJob);
            }
            ((HashIndex_0059cc00&)pkSystems->m_kStates).Erase(Iterator_0059d100(kState.m_pkNode));
            ((States_005d3a60&)pkSystems->m_kIds).Erase(States_005d3a60::Iterator(kAt.m_pkNode));
        }
    }
}
