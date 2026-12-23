// c5d-cflags: -/EHsc
#include <new>

// src: GUESS (confidence: low) [0x0045e0a0]
void* FireMalloc_007b5530(unsigned int uiSize);

// src: GUESS (confidence: low)
class KeyList_007b5530 {
public:
    // src: GUESS (confidence: low) [0x006237d0]
    KeyList_007b5530();
    // src: GUESS (confidence: low) [0x00495980]
    ~KeyList_007b5530();
    // src: GUESS (confidence: low) [0x00622ca0]
    bool RemoveList(const KeyList_007b5530& kOther, bool bSorted);
    int m_ai00[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00623970]
void Collect_007b5530(KeyList_007b5530& kList, int iKind, int iIndex);
// src: GUESS (confidence: low)
struct Node_007b5530 {
    Node_007b5530* m_pkNext;  // src: GUESS (confidence: low)
    Node_007b5530* m_pkPrevious;  // src: GUESS (confidence: low)
    int m_ai08[17];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Results_007b5530 {
public:
    Results_007b5530() : m_pkHead(BuyNode()), m_iSize(0) {}
    // src: GUESS (confidence: low) [0x00409860]
    ~Results_007b5530();
private:
    static Node_007b5530* BuyNode()
    {
        Node_007b5530* pkNode = (Node_007b5530*)FireMalloc_007b5530(sizeof(Node_007b5530));
        if (pkNode)
            new ((void*)&pkNode->m_pkNext) Node_007b5530*(pkNode);
        new ((void*)&pkNode->m_pkPrevious) Node_007b5530*(pkNode);
        return pkNode;
    }
    int m_i00;  // src: GUESS (confidence: low)
    Node_007b5530* m_pkHead;  // src: GUESS (confidence: low)
    int m_iSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Screen_007b5530 {
public:
    bool Check();
private:
    // src: GUESS (confidence: low) [0x007b47c0]
    bool Search(KeyList_007b5530* pkKeys, Results_007b5530* pkResults, int iFirst, int iSecond);
    int m_ai00[271];  // src: GUESS (confidence: low)
    KeyList_007b5530 m_kDone;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007b5530]
bool Screen_007b5530::Check()
{
    KeyList_007b5530 kKeys;
    Collect_007b5530(kKeys, 5, -1);
    kKeys.RemoveList(m_kDone, false);
    Results_007b5530 kResults;
    return Search(&kKeys, &kResults, 0, 0);
}
