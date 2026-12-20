// Clears a table: erases its first entry until the first one is the end marker's.
// src: GUESS (confidence: low)
struct Node_005a80c0
{
    // src: GUESS (confidence: low)
    Node_005a80c0* m_pNext;
    int m_i04;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    int m_iKey;
};

// src: GUESS (confidence: low)
struct Position_005a80c0
{
    Position_005a80c0();

    // src: GUESS (confidence: low)
    void* m_apData[2];
};

// src: GUESS (confidence: low)
class Table_005a80c0
{
public:
    // src: GUESS (confidence: low) [0x005a80c0]
    void Clear();
    // src: GUESS (confidence: low) [0x005a94c0]
    Position_005a80c0 Erase(const int& iKey, Node_005a80c0* pNode);

    int m_aiPad00[2];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    Node_005a80c0** m_ppFirst;
    int m_aiPad0c[2];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    Node_005a80c0** m_ppEnd;
};

void Table_005a80c0::Clear()
{
    for (Node_005a80c0* pNode = *m_ppFirst; pNode != *m_ppEnd; pNode = *m_ppFirst)
        Erase(pNode->m_iKey, pNode);
}
