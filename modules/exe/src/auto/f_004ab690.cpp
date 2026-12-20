// Clears a table: erases its first entry until the first one is the end marker's.
// src: GUESS (confidence: low)
struct Node_004ab690
{
    // src: GUESS (confidence: low)
    Node_004ab690* m_pNext;
    int m_i04;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    int m_iKey;
};

// src: GUESS (confidence: low)
struct Position_004ab690
{
    Position_004ab690();

    // src: GUESS (confidence: low)
    void* m_apData[2];
};

// src: GUESS (confidence: low)
class Table_004ab690
{
public:
    // src: GUESS (confidence: low) [0x004ab690]
    void Clear();
    // src: GUESS (confidence: low) [0x004ab4d0]
    Position_004ab690 Erase(const int& iKey, Node_004ab690* pNode);

    int m_aiPad00[2];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    Node_004ab690** m_ppFirst;
    int m_aiPad0c[2];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    Node_004ab690** m_ppEnd;
};

void Table_004ab690::Clear()
{
    for (Node_004ab690* pNode = *m_ppFirst; pNode != *m_ppEnd; pNode = *m_ppFirst)
        Erase(pNode->m_iKey, pNode);
}
