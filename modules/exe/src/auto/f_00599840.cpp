// c5d-cflags: -/EHsc -/GL
// Takes the regions at a place out of the layout's list, after giving their entries back.

// src: GUESS (confidence: low)
struct Vec3_00599f00
{
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
    int m_iZ;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct EntryPool_0059b7c0;
// src: GUESS (confidence: low)
class Region_005962a0
{
public:
    // src: GUESS (confidence: low) [0x0059bb90]
    void Reset(EntryPool_0059b7c0* pPool);
    // src: GUESS (confidence: low) [0x0059b890]
    void Clear_0059b890();
    char m_ac00[0x74];
    Vec3_00599f00 m_kPos;  // +0x74, src: GUESS (confidence: low)
    int m_i80;
};
// src: SDK
struct Node_00599840
{
    unsigned int m_uiNext;       // src: SDK
    unsigned int m_uiPrev;       // src: SDK
    Region_005962a0 m_kRegion;   // +0x08, src: GUESS (confidence: low)
};
// src: SDK
class List_00599840
{
public:
    // src: SDK
    struct iterator
    {
        // src: SDK
        __forceinline iterator(unsigned int uiPos, List_00599840* pList) : m_pFastList(pList), m_uiCurrPos(uiPos) {}
        // src: SDK
        __forceinline iterator& operator++()
        {
            if (m_uiCurrPos == 0xfffffff)
                m_uiCurrPos = m_pFastList->m_uiFirst;
            else
                m_uiCurrPos = m_pFastList->m_pNodes[m_uiCurrPos].m_uiNext;
            return *this;
        }
        // src: SDK
        __forceinline iterator operator++(int)
        {
            iterator itOld = *this;
            ++*this;
            return itOld;
        }
        // src: SDK
        __forceinline bool operator!=(const iterator& kOther) const { return m_uiCurrPos != kOther.m_uiCurrPos; }
        // src: SDK
        __forceinline Region_005962a0& operator*() const { return m_pFastList->m_pNodes[m_uiCurrPos].m_kRegion; }
        List_00599840* m_pFastList;  // src: SDK
        unsigned int m_uiCurrPos;   // src: SDK
    };
    // src: SDK
    __forceinline iterator begin() { return iterator(m_uiFirst, this); }
    // src: SDK
    __forceinline iterator end() { return iterator(0xfffffff, this); }
    // src: SDK
    __forceinline void erase(const iterator& it) { UnLink(it.m_uiCurrPos, m_pNodes[it.m_uiCurrPos].m_uiNext); }
    // src: SDK [0x00595d90]
    void UnLink(unsigned int uiFrom, unsigned int uiTo);
    unsigned int m_uiFirstEmpty;  // src: SDK
    unsigned int m_uiAllocated;   // src: SDK
    Node_00599840* m_pNodes;       // src: SDK
    unsigned int m_uiNodes;       // src: SDK
    unsigned int m_uiMaxNodes;    // src: SDK
    unsigned int m_uiSize;        // +0x14, src: SDK
    unsigned int m_uiFirst;       // +0x18, src: SDK
    unsigned int m_uiLast;        // +0x1c, src: SDK
};
// src: GUESS (confidence: low)
class Layout_00599f00
{
private:
    // src: GUESS (confidence: low) [0x00599840]
    void Move(Vec3_00599f00 kPos);
    char m_ac000[0x78];
    List_00599840 m_kRegions;                // +0x078, src: GUESS (confidence: low)
    char m_ac098[0x120];
    int m_iPool;                            // +0x1b8, src: GUESS (confidence: low)
};

void Layout_00599f00::Move(Vec3_00599f00 kPos)
{
    for (List_00599840::iterator it = m_kRegions.begin(); it != m_kRegions.end();)
    {
        const Vec3_00599f00& kAt = (*it).m_kPos;
        if (kAt.m_iX == kPos.m_iX && kAt.m_iY == kPos.m_iY && kAt.m_iZ == kPos.m_iZ)
        {
            List_00599840::iterator itOld = it++;
            (*itOld).Reset((EntryPool_0059b7c0*)&m_iPool);
            (*itOld).Clear_0059b890();
            m_kRegions.erase(itOld);
        }
        else
            ++it;
    }
}
