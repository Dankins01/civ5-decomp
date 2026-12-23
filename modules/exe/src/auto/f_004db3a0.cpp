// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Moves the running animation of up to three trees along the given path of nodes, giving each level its node, weight
// and time. True when none of the trees could follow the whole path.

// src: GUESS (confidence: low)
struct State_004db3a0
{
    // src: GUESS (confidence: low)
    __forceinline void Reset()
    {
        m_iNode = -1;
        m_iPrevious = -1;
    }
    // src: GUESS (confidence: low)
    __forceinline void Start(int iNode, float fWeight, float fTime, float fBlend)
    {
        if (m_iNode == iNode)
            return;
        State_004db3a0* pkNext = m_pkNext;
        if (m_iNode != -1)
        {
            float fOld = m_fWeight;
            pkNext = m_pkPrevious;
            m_fOldWeight = fOld;
            m_iPrevious = m_iNode;
            float fOldTime = m_fTime;
            m_pkPrevious = m_pkNext;
            m_fOldTime = fOldTime;
        }
        if (pkNext)
            pkNext->Reset();
        m_fWeight = fWeight;
        m_fTime = fTime;
        m_iNode = iNode;
        m_fBlend = fBlend;
        m_pkNext = pkNext;
    }

    State_004db3a0* m_pkNext;
    State_004db3a0* m_pkPrevious;
    int m_iNode;        // +0x08
    int m_iPrevious;
    float m_fTime;      // +0x10
    float m_fOldTime;
    float m_fWeight;    // +0x18
    float m_fOldWeight;
    float m_fBlend;     // +0x20
};

// src: GUESS (confidence: low)
struct Branch_004db3a0
{
    int m_iKind;
    int m_iOffset;
};

// src: GUESS (confidence: low)
struct Tree_004db3a0
{
    // src: GUESS (confidence: low)
    __forceinline bool HasBranch(unsigned int ui) const { return ui < m_uiBranches; }

    char* m_pcData;
    int m_ai04[3];
    Branch_004db3a0* m_pkBranches;  // +0x10
    int m_i14;
    unsigned int m_uiBranches;  // +0x18
    int m_i1c;
};

// src: GUESS (confidence: low)
struct Step_004db3a0
{
    unsigned int m_uiNode;
    float m_fBlend;
    float m_fWeight;
};

// src: GUESS (confidence: low)
class Player_004db3a0
{
public:
    // src: GUESS (confidence: low) [0x004db3a0]
    bool Follow(float fTime, const Step_004db3a0* pkSteps, unsigned int uiSteps);

    int m_ai00[7];
    State_004db3a0* m_pkState;  // +0x1c
    Tree_004db3a0* m_pkTrees;   // +0x20
};

bool Player_004db3a0::Follow(float fTime, const Step_004db3a0* pkSteps, unsigned int uiSteps)
{
    if (!m_pkState || !pkSteps || !uiSteps)
        return false;
    for (unsigned int uiTree = 0; uiTree < 3; ++uiTree)
    {
        State_004db3a0* pkState = m_pkState;
        Tree_004db3a0* pkTree = &m_pkTrees[uiTree];
        if (pkTree->HasBranch(pkSteps[0].m_uiNode))
        {
        for (unsigned int ui = 0; ui < uiSteps; ++ui)
        {
            unsigned int uiNode = pkSteps[ui].m_uiNode;
            float fBlend = pkSteps[ui].m_fBlend;
            float fWeight = pkSteps[ui].m_fWeight;
            if (pkState && pkTree)
            {
                pkState->Start(uiNode, fWeight, fTime, fBlend);
                if (uiNode >= pkTree->m_uiBranches)
                    break;
                Branch_004db3a0* pkBranch = &pkTree->m_pkBranches[uiNode];
                if (pkBranch->m_iKind != 1)
                    goto NextTree;
                pkTree = (Tree_004db3a0*)(pkTree->m_pcData + pkBranch->m_iOffset);
                pkState = pkState->m_pkNext;
            }
        }
        if (pkTree || pkState)
        {
            if (m_pkState)
            {
                m_pkState->m_iNode = -1;
                m_pkState->m_iPrevious = -1;
            }
            return false;
        }
        }
NextTree:;
    }
    return true;
}
