// c5d-cflags: -/EHsc -/GL
// c5d-review: Find is declared __declspec(noalias), for what the whole-program build knew about it
// Takes one thing out of this view: ends its fade, takes it off the plot it is on or out of the list of those that are
// on none, then forgets it.

// src: GUESS (confidence: low)
struct State_005d3a60
{
    int m_iX;
    int m_iY;                    // +0x04
    char m_ac08[0x10];
    unsigned char m_bWanted : 1; // +0x18
    unsigned char m_uc1 : 2;
    unsigned char m_bFading : 1;
    unsigned char m_uc4 : 4;
};
// src: GUESS (confidence: low)
struct Key_005d3a60
{
    // src: GUESS (confidence: low)
    __forceinline Key_005d3a60(int iId) : m_iId(iId) {}
    int m_iId;
};
// src: GUESS (confidence: low)
struct StateNode_005d3a60;
// src: GUESS (confidence: low)
class States_005d3a60
{
public:
    // src: GUESS (confidence: low)
    struct Iterator
    {
        // src: GUESS (confidence: low)
        __forceinline Iterator(StateNode_005d3a60* pNode) : m_pNode(pNode) {}
        // src: GUESS (confidence: low)
        __forceinline bool operator!=(const Iterator& kOther) const { return m_pNode != kOther.m_pNode; }
        StateNode_005d3a60* m_pNode;
    };
    // src: GUESS (confidence: low) [0x005d3270]
    State_005d3a60* Get(const Key_005d3a60& kKey);
    // src: GUESS (confidence: low) [0x0087f570]
    // The whole-program build could see that this only reads its argument; noalias stands in for that.
    __declspec(noalias) Iterator Find(const int& iId);
    // src: GUESS (confidence: low) [0x00880b50]
    Iterator Erase(Iterator itAt);
    // src: GUESS (confidence: low)
    __forceinline Iterator End() { return Iterator(m_pEnd); }
    int m_ai00[2];
    StateNode_005d3a60* m_pEnd;        // +0x08
    char m_ac0c[0x58 - 0x0c];
};
// src: GUESS (confidence: low)
struct Fade_005d3a60
{
    int m_iId;
    float m_fDone;
};
// src: GUESS (confidence: low)
struct FadeNode_005d3a60
{
    unsigned int m_uiNext;
    unsigned int m_uiPrev;
    Fade_005d3a60 m_kValue;            // +0x08
};
// src: GUESS (confidence: low)
class FadeList_005d3a60
{
public:
    // src: GUESS (confidence: low)
    class Iterator
    {
    public:
        // src: GUESS (confidence: low)
        __forceinline Iterator(FadeList_005d3a60* pList, unsigned int uiAt) : m_pList(pList), m_uiAt(uiAt) {}
        // src: GUESS (confidence: low)
        __forceinline Fade_005d3a60* operator->() const { return &m_pList->m_pNodes[m_uiAt].m_kValue; }
        // src: GUESS (confidence: low)
        __forceinline bool operator!=(const Iterator& kOther) const { return m_uiAt != kOther.m_uiAt; }
        // src: GUESS (confidence: low)
        __forceinline Iterator& operator++()
        {
            m_uiAt = m_uiAt == 0xfffffff ? m_pList->m_uiFirst : m_pList->m_pNodes[m_uiAt].m_uiNext;
            return *this;
        }
        FadeList_005d3a60* m_pList;
        unsigned int m_uiAt;
    };
    // src: GUESS (confidence: low)
    __forceinline Iterator begin() { return Iterator(this, m_uiFirst); }
    // src: GUESS (confidence: low)
    __forceinline Iterator end() { return Iterator(this, 0xfffffff); }
    // src: GUESS (confidence: low)
    __forceinline Iterator Erase(const Iterator& itAt)
    {
        unsigned int uiNext = m_pNodes[itAt.m_uiAt].m_uiNext;
        EraseRange(itAt.m_uiAt, uiNext);
        return Iterator(this, uiNext);
    }
    // src: GUESS (confidence: low) [0x0077d5c0]
    void EraseRange(unsigned int uiFirst, unsigned int uiLast);
    int m_ai00[2];
    FadeNode_005d3a60* m_pNodes;
    int m_ai0c[3];
    unsigned int m_uiFirst;      // +0x18
    unsigned int m_uiLast;
};
// src: GUESS (confidence: low)
struct Loose_005d3a60
{
    int m_iId;
    char m_ac004[0x448];
};
// src: GUESS (confidence: low)
struct LooseNode_005d3a60
{
    unsigned int m_uiNext;
    unsigned int m_uiPrev;
    Loose_005d3a60 m_kValue;           // +0x08
};
// src: GUESS (confidence: low)
class LooseList_005d3a60
{
public:
    // src: GUESS (confidence: low)
    class Iterator
    {
    public:
        // src: GUESS (confidence: low)
        __forceinline Iterator(LooseList_005d3a60* pList, unsigned int uiAt) : m_pList(pList), m_uiAt(uiAt) {}
        // src: GUESS (confidence: low)
        __forceinline Loose_005d3a60* operator->() const { return &m_pList->m_pNodes[m_uiAt].m_kValue; }
        // src: GUESS (confidence: low)
        __forceinline bool operator!=(const Iterator& kOther) const { return m_uiAt != kOther.m_uiAt; }
        // src: GUESS (confidence: low)
        __forceinline Iterator& operator++()
        {
            m_uiAt = m_uiAt == 0xfffffff ? m_pList->m_uiFirst : m_pList->m_pNodes[m_uiAt].m_uiNext;
            return *this;
        }
        LooseList_005d3a60* m_pList;
        unsigned int m_uiAt;
    };
    // src: GUESS (confidence: low)
    __forceinline Iterator begin() { return Iterator(this, m_uiFirst); }
    // src: GUESS (confidence: low)
    __forceinline Iterator end() { return Iterator(this, 0xfffffff); }
    // src: GUESS (confidence: low)
    __forceinline Iterator Erase(const Iterator& itAt)
    {
        unsigned int uiNext = m_pNodes[itAt.m_uiAt].m_uiNext;
        EraseRange(itAt.m_uiAt, uiNext);
        return Iterator(this, uiNext);
    }
    // src: GUESS (confidence: low) [0x005cce00]
    void EraseRange(unsigned int uiFirst, unsigned int uiLast);
    int m_ai00[2];
    LooseNode_005d3a60* m_pNodes;
    int m_ai0c[3];
    unsigned int m_uiFirst;      // +0x18
    unsigned int m_uiLast;
};
// src: GUESS (confidence: low)
class View_005d3a60
{
public:
    // src: GUESS (confidence: low) [0x005d3a60]
    void Remove(int iId);
    // src: GUESS (confidence: low) [0x005d3650]
    void RemoveFromPlot(const State_005d3a60* pPlace, int iId);
    int m_i0;
    LooseList_005d3a60 m_kLoose;       // +0x000004
    char m_ac000024[0xc4004c - 0x24];
    States_005d3a60 m_kStates;         // +0xc4004c
    FadeList_005d3a60 m_kFades;        // +0xc400a4
};

void View_005d3a60::Remove(int iId)
{
    State_005d3a60* pState = m_kStates.Get(Key_005d3a60(iId));
    pState->m_bWanted = false;
    if (pState->m_bFading)
    {
        for (FadeList_005d3a60::Iterator it = m_kFades.begin(); it != m_kFades.end(); ++it)
        {
            if (it->m_iId == iId)
                it = m_kFades.Erase(it);
        }
    }
    if (pState->m_iX != -1 && pState->m_iY != -1)
        RemoveFromPlot(pState, iId);
    else
    {
        for (LooseList_005d3a60::Iterator it = m_kLoose.begin(); it != m_kLoose.end(); ++it)
        {
            if (it->m_iId == iId)
                it = m_kLoose.Erase(it);
        }
    }
    {
        States_005d3a60::Iterator itState = m_kStates.Find(iId);
        if (itState != m_kStates.End())
            m_kStates.Erase(itState);
    }
}
