// Clears a table: erases its first entry until the first one is the end marker's.
// src: GUESS (confidence: low)
struct Node_0079d0a0
{
    // src: GUESS (confidence: low)
    Node_0079d0a0* m_pNext;
    int m_i04;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    int m_iKey;
};

// src: GUESS (confidence: low)
struct Position_0079d0a0
{
    Position_0079d0a0();

    // src: GUESS (confidence: low)
    void* m_apData[2];
};

// src: GUESS (confidence: low)
class Table_0079d0a0
{
public:
    // src: GUESS (confidence: low) [0x0079d0a0]
    void Clear();
    // src: GUESS (confidence: low) [0x0079ce60]
    Position_0079d0a0 Erase(const int& iKey, Node_0079d0a0* pNode);

    int m_aiPad00[2];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    Node_0079d0a0** m_ppFirst;
    int m_aiPad0c[2];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    Node_0079d0a0** m_ppEnd;
};

void Table_0079d0a0::Clear()
{
    for (Node_0079d0a0* pNode = *m_ppFirst; pNode != *m_ppEnd; pNode = *m_ppFirst)
        Erase(pNode->m_iKey, pNode);
}
