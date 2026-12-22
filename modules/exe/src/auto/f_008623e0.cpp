// c5d-cflags: -/EHsc
// src: GUESS (confidence: low) [0x0045ddf0]
void* FireMallocAligned_008623e0(unsigned int uiSize, int iType, const char* szFile, int iLine, int iPool, int iTag);
// src: GUESS (confidence: low) [0x00a16e20]
extern const char g_szFile_008623e0[];
inline void* operator new(unsigned int, void* pPlace) { return pPlace; }
// src: GUESS (confidence: low)
class Set_008623e0 {
public:
    // src: GUESS (confidence: low) [0x008621a0]
    Set_008623e0(const Set_008623e0& kOther);
private:
    int m_ai0[11];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Item_008623e0 {
    Item_008623e0(const Item_008623e0& kOther) : m_iKey(kOther.m_iKey), m_kSet(kOther.m_kSet) {}
    int m_iKey;  // src: GUESS (confidence: low)
    Set_008623e0 m_kSet;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Node_008623e0 {
    Node_008623e0* m_pkNext;  // src: GUESS (confidence: low)
    Node_008623e0* m_pkPrevious;  // src: GUESS (confidence: low)
    Item_008623e0 m_kItem;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x008623e0]
Node_008623e0* __stdcall BuyNode_008623e0(Node_008623e0* pkNext, Node_008623e0* pkPrevious, const Item_008623e0& kItem)
{
    Node_008623e0* pkNode = (Node_008623e0*)FireMallocAligned_008623e0(sizeof(Node_008623e0), 4, g_szFile_008623e0, 411, 34, 0);
    new (&pkNode->m_pkNext) Node_008623e0*(pkNext);
    new (&pkNode->m_pkPrevious) Node_008623e0*(pkPrevious);
    new (&pkNode->m_kItem) Item_008623e0(kItem);
    return pkNode;
}
