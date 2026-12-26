// c5d-cflags: -/EHsc -/GL
// Takes a message about one thing on the map: when it no longer has a place of its own in this view, throws it away, or
// has it placed anew.
struct State_005d3f00
{
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
    float m_fTime;  // src: GUESS (confidence: low)
    char m_ac0c[0xc];
    unsigned char m_bWanted : 1;  // src: GUESS (confidence: low)
    unsigned char m_ucUnknownA : 1;
    unsigned char m_bChanged : 1;  // src: GUESS (confidence: low)
    unsigned char m_ucUnknownB : 2;
    unsigned char m_bFirst : 1;  // src: GUESS (confidence: low)
    unsigned char m_ucUnknownC : 2;
};
// src: GUESS (confidence: low)
struct Key_005d3f00
{
    // src: GUESS (confidence: low)
    __forceinline Key_005d3f00(int iId) : m_iId(iId) {}
    int m_iId;  // src: GUESS (confidence: low)
};
struct Value_005d3270;
class Map_005d3270
{
public:
    // src: GUESS (confidence: low) [0x005d3270]
    Value_005d3270& operator[](const int& iId);
};
class PooledList_005cce00
{
public:
    // src: GUESS (confidence: low) [0x005cce00]
    void Erase(unsigned int uiFirst, unsigned int uiLast);
};
struct LooseNode_005d3f00
{
    unsigned int m_uiNext;  // src: GUESS (confidence: low)
    unsigned int m_uiPrev;  // src: GUESS (confidence: low)
    int m_iId;  // src: GUESS (confidence: low)
    char m_ac00c[0x448];
};
class LooseList_005d3f00
{
public:
    // src: GUESS (confidence: low)
    class Iterator
    {
    public:
        // src: GUESS (confidence: low)
        __forceinline Iterator(LooseList_005d3f00* pList, unsigned int uiAt) : m_pList(pList), m_uiAt(uiAt) {}
        // src: GUESS (confidence: low)
        __forceinline int GetId() const { return m_pList->m_pNodes[m_uiAt].m_iId; }
        // src: GUESS (confidence: low)
        __forceinline bool operator!=(const Iterator& kOther) const { return m_uiAt != kOther.m_uiAt; }
        // src: GUESS (confidence: low)
        __forceinline Iterator& operator++()
        {
            m_uiAt = m_uiAt == 0xfffffff ? m_pList->m_uiFirst : m_pList->m_pNodes[m_uiAt].m_uiNext;
            return *this;
        }
        LooseList_005d3f00* m_pList;  // src: GUESS (confidence: low)
        unsigned int m_uiAt;  // src: GUESS (confidence: low)
    };
    // src: GUESS (confidence: low)
    __forceinline Iterator begin() { return Iterator(this, m_uiFirst); }
    // src: GUESS (confidence: low)
    __forceinline Iterator end() { return Iterator(this, 0xfffffff); }
    // src: GUESS (confidence: low)
    __forceinline Iterator Erase(const Iterator& itAt)
    {
        unsigned int uiNext = m_pNodes[itAt.m_uiAt].m_uiNext;
        ((PooledList_005cce00*)this)->Erase(itAt.m_uiAt, uiNext);
        return Iterator(this, uiNext);
    }
    int m_ai00[2];
    LooseNode_005d3f00* m_pNodes;  // src: GUESS (confidence: low)
    int m_ai0c[3];
    unsigned int m_uiFirst;  // src: GUESS (confidence: low)
    unsigned int m_uiLast;  // src: GUESS (confidence: low)
};
struct PlotPoint_005d3890;
class PlotTable_005d3890
{
public:
    // src: GUESS (confidence: low) [0x005d3890]
    bool HasEntry(const PlotPoint_005d3890& kPlot, bool bFirst);
    // src: GUESS (confidence: low) [0x005d3950]
    void Update_005d3950(int iId);
};
class View_005d3a60
{
public:
    // src: GUESS (confidence: low) [0x005d3a60]
    void Remove(int iId);
};
struct Message_005d3f00
{
    int m_i00;
    int m_iIndex;  // src: GUESS (confidence: low)
    int m_iOwner;  // src: GUESS (confidence: low)
};
class Target_005d50d0
{
public:
    // src: GUESS (confidence: low) [0x005d3f00]
    void OnEvent_005d3f00(int iMessage);
private:
    int m_i0;
    LooseList_005d3f00 m_kLoose;  // src: GUESS (confidence: low)
    char m_ac000024[0xc4004c - 0x24];
    Map_005d3270 m_kStates;  // src: GUESS (confidence: low)
};

void Target_005d50d0::OnEvent_005d3f00(int iMessage)
{
    const Message_005d3f00* pkMessage = (const Message_005d3f00*)iMessage;
    const int iOwner = pkMessage->m_iOwner;
    int iIndex = pkMessage->m_iIndex;
    if (iIndex == -1)
        iIndex = 0xffffff;
    int iId = (iIndex & 0xffffff) | (iOwner << 24);
    State_005d3f00& kState = (State_005d3f00&)m_kStates[Key_005d3f00(iId).m_iId];
    kState.m_bWanted = false;
    kState.m_fTime = 0.0f;
    if (kState.m_iX != -1 && kState.m_iY != -1)
    {
        if (!((PlotTable_005d3890*)this)->HasEntry((const PlotPoint_005d3890&)kState, kState.m_bFirst))
        {
            if (kState.m_bChanged)
            {
                ((PlotTable_005d3890*)this)->Update_005d3950(iId);
                return;
            }
            ((View_005d3a60*)this)->Remove(iId);
            return;
        }
    }
    else
    {
        for (LooseList_005d3f00::Iterator it = m_kLoose.begin(); it != m_kLoose.end(); ++it)
        {
            if (it.GetId() == iId)
                it = m_kLoose.Erase(it);
        }
        if (kState.m_bChanged)
        {
            ((PlotTable_005d3890*)this)->Update_005d3950(iId);
            return;
        }
    }
    ((View_005d3a60*)this)->Remove(iId);
}
