// c5d-cflags: -/EHsc -/GL
// Answers whether there is any mod to be found.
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
// src: GUESS (confidence: low)
struct Node_007b5530 {
    Node_007b5530* m_pkNext;  // src: GUESS (confidence: low)
    Node_007b5530* m_pkPrevious;  // src: GUESS (confidence: low)
    int m_ai08[17];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Results_007b5530 {
public:
    // src: GUESS (confidence: low)
    Results_007b5530() : m_pkHead(BuyNode()), m_iSize(0) {}
    // src: GUESS (confidence: low) [0x00409860]
    ~Results_007b5530();
private:
    // src: GUESS (confidence: low)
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
class KeyList_007aea40;
// src: GUESS (confidence: low)
class Host_007aea40
{
public:
    // src: GUESS (confidence: low) [0x007aea40]
    void GetFree(KeyList_007aea40& kOut);
};
// src: GUESS (confidence: low)
class Screen_007b5530
{
public:
    // src: GUESS (confidence: low) [0x007b47c0]
    bool Search(KeyList_007b5530* pkKeys, Results_007b5530* pkResults, int iFirst, int iSecond);

    int m_ai00[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class EngineOwner_0076c1c0
{
public:
    // src: GUESS (confidence: low) [0x0049a810]
    int HasMods();
private:
    char m_ac000[0xabc];  // src: GUESS (confidence: low)
    Screen_007b5530 m_kScreen;  // +0xabc, src: GUESS (confidence: low)
};
int EngineOwner_0076c1c0::HasMods()
{
    Screen_007b5530* pScreen = &m_kScreen;
    KeyList_007b5530 kKeys;
    ((Host_007aea40*)pScreen)->GetFree((KeyList_007aea40&)kKeys);
    Results_007b5530 kResults;
    if (pScreen->Search(&kKeys, &kResults, 0, 1))
        return 1;
    return 0;
}
