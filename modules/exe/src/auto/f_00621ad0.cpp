// src: GUESS (confidence: low)
class Text_00621ad0 {
public:
    // src: GUESS (confidence: low) [0x0045e650]
    bool IsEqual(const Text_00621ad0& kOther, int iFlags) const;
};
// src: GUESS (confidence: low)
struct Node_00621ad0 {
    Node_00621ad0* m_pkNext;  // src: GUESS (confidence: low)
    Node_00621ad0* m_pkPrevious;  // src: GUESS (confidence: low)
    Text_00621ad0 m_strName;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class List_00621ad0 {
public:
    // src: GUESS (confidence: low) [0x00621ad0]
    Text_00621ad0* Find(const Text_00621ad0& strName) const;
private:
    int m_i0;  // src: GUESS (confidence: low)
    Node_00621ad0* m_pkHead;  // src: GUESS (confidence: low)
};

Text_00621ad0* List_00621ad0::Find(const Text_00621ad0& strName) const
{
    for (Node_00621ad0* pkNode = m_pkHead->m_pkNext; pkNode != m_pkHead; pkNode = pkNode->m_pkNext)
    {
        if (pkNode->m_strName.IsEqual(strName, 0))
            return &pkNode->m_strName;
    }
    return 0;
}
