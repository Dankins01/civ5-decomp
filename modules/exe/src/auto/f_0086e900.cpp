// c5d-cflags: -/EHsc -/GL
// The audio manager's lookup from the hash of a tag name to its index, in the table for that kind of tag.

// src: GUESS (confidence: low) [0x00422eb0]
bool Log_00422eb0(int iLevel, const char* szFormat, ...);
// src: GUESS (confidence: low)
struct AudioTagMap_0086e740
{
    // src: LIB
    struct Node
    {
        Node* m_pLeft;  // src: LIB
        Node* m_pParent;  // src: LIB
        Node* m_pRight;  // src: LIB
        unsigned int m_uiKey;  // src: LIB
        int m_iIndex;  // src: LIB
    };

    // src: LIB
    struct iterator
    {
        Node* m_pNode;  // src: LIB
    };

    // src: LIB [0x00669f00]
    iterator find(const unsigned int& uiKey) const;

    int m_iAlloc;  // src: LIB
    Node* m_pHead;  // src: LIB
    unsigned int m_uiSize;  // src: LIB
};
// src: GUESS (confidence: low)
class Engine_00841aa0
{
public:
    // src: GUESS (confidence: low) [0x0086e900]
    int Draw(int i1, int i2, int i3);
private:
    char m_ac0000[0x3ff0];
    AudioTagMap_0086e740 m_kTags00;  // +0x3ff0, src: GUESS (confidence: low)
    AudioTagMap_0086e740 m_kTags01;  // +0x3ffc, src: GUESS (confidence: low)
    AudioTagMap_0086e740 m_kTags02;  // +0x4008, src: GUESS (confidence: low)
    AudioTagMap_0086e740 m_kTags03;  // +0x4014, src: GUESS (confidence: low)
    AudioTagMap_0086e740 m_kTags04;  // +0x4020, src: GUESS (confidence: low)
    AudioTagMap_0086e740 m_kTags05;  // +0x402c, src: GUESS (confidence: low)
    AudioTagMap_0086e740 m_kTags06;  // +0x4038, src: GUESS (confidence: low)
    AudioTagMap_0086e740 m_kTags07;  // +0x4044, src: GUESS (confidence: low)
    AudioTagMap_0086e740 m_kTags08;  // +0x4050, src: GUESS (confidence: low)
    AudioTagMap_0086e740 m_kTags09;  // +0x405c, src: GUESS (confidence: low)
    AudioTagMap_0086e740 m_kTags10;  // +0x4068, src: GUESS (confidence: low)
    AudioTagMap_0086e740 m_kTags11;  // +0x4074, src: GUESS (confidence: low)
};
// i1 is the kind of tag, i2 the hash of its name, i3 the category.
int Engine_00841aa0::Draw(int i1, int i2, int i3)
{
    int iIndex = -1;
    AudioTagMap_0086e740* pMap = 0;
    if (i3 != 0)
    {
        switch (i3)
        {
        case 1: pMap = &m_kTags03; break;
        case 2: pMap = &m_kTags04; break;
        case 3: pMap = &m_kTags05; break;
        }
    }
    else
    {
        switch (i1)
        {
        case 0: pMap = &m_kTags00; break;
        case 1: pMap = &m_kTags01; break;
        case 2: pMap = &m_kTags02; break;
        case 3: pMap = &m_kTags03; break;
        case 4: pMap = &m_kTags04; break;
        case 5: pMap = &m_kTags05; break;
        case 6: pMap = &m_kTags06; break;
        case 7: pMap = &m_kTags07; break;
        case 8: pMap = &m_kTags08; break;
        case 9: pMap = &m_kTags09; break;
        case 10: pMap = &m_kTags10; break;
        case 11: pMap = &m_kTags11; break;
        }
    }
    if (pMap)
    {
        AudioTagMap_0086e740::Node* pNode = pMap->find(*(const unsigned int*)&i2).m_pNode;
        if (pNode != pMap->m_pHead)
            iIndex = pNode->m_iIndex;
    }
    if (iIndex == -1)
        Log_00422eb0(1, "ERROR: GetAudioTagIndex(): Could not find audio tag hash '%d'", i2);
    return iIndex;
}
