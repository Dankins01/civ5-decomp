// c5d-cflags: -/EHsc
#include <new>

// src: GUESS (confidence: low) [0x0045ddf0]
void* FireMallocAligned_008621a0(unsigned int uiSize, int iAlignment, const char* szFile, int iLine, int iPool, int iTag);
// src: GUESS (confidence: low) [0x00a16e20]
extern const char g_szFile_008621a0[];
// src: GUESS (confidence: low)
struct Node_008621a0 {
    Node_008621a0* m_pkNext;  // src: GUESS (confidence: low)
    Node_008621a0* m_pkPrevious;  // src: GUESS (confidence: low)
    int m_ai08[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class List_008621a0 {
public:
    List_008621a0() : m_pkHead(BuyNode()), m_iSize(0) {}
    static Node_008621a0* BuyNode()
    {
        Node_008621a0* pkNode = (Node_008621a0*)FireMallocAligned_008621a0(sizeof(Node_008621a0), 4, g_szFile_008621a0, 411, 34, 0);
        new ((void*)&pkNode->m_pkNext) Node_008621a0*(pkNode);
        new ((void*)&pkNode->m_pkPrevious) Node_008621a0*(pkNode);
        return pkNode;
    }
    int m_iAllocator;  // src: GUESS (confidence: low)
    Node_008621a0* m_pkHead;  // src: GUESS (confidence: low)
    int m_iSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Vector_008621a0 {
public:
    Vector_008621a0() : m_pkFirst(0), m_pkLast(0), m_pkEnd(0) {}
    int m_iAllocator;  // src: GUESS (confidence: low)
    Node_008621a0** m_pkFirst;  // src: GUESS (confidence: low)
    Node_008621a0** m_pkLast;  // src: GUESS (confidence: low)
    Node_008621a0** m_pkEnd;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Table_008621a0 {
public:
    // src: GUESS (confidence: low) [0x008621a0]
    Table_008621a0(const Table_008621a0& kOther);
private:
    // src: GUESS (confidence: low) [0x00862040]
    void Copy(const Table_008621a0& kOther);
    char m_cTraits;  // src: GUESS (confidence: low)
    List_008621a0 m_kList;  // src: GUESS (confidence: low)
    Vector_008621a0 m_kBuckets;  // src: GUESS (confidence: low)
};
Table_008621a0::Table_008621a0(const Table_008621a0& kOther) : m_cTraits(kOther.m_cTraits)
{
    Copy(kOther);
}
