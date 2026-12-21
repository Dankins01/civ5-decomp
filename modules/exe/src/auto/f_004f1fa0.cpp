// Clears a table: erases its first entry until the first one is the end marker's.
// src: GUESS (confidence: low)
struct Node_004f1fa0
{
    // src: GUESS (confidence: low)
    Node_004f1fa0* m_pNext;
    int m_i04;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    int m_iKey;
};

// src: GUESS (confidence: low)
struct Position_004f1fa0
{
    Position_004f1fa0();

    // src: GUESS (confidence: low)
    void* m_apData[2];
};

// src: GUESS (confidence: low)
class Table_004f1fa0
{
public:
    // src: GUESS (confidence: low) [0x004f1fa0]
    void Clear();
    // src: GUESS (confidence: low) [0x004f1e20]
    Position_004f1fa0 Erase(const int& iKey, Node_004f1fa0* pNode);

    int m_aiPad00[2];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    Node_004f1fa0** m_ppFirst;
    int m_aiPad0c[2];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    Node_004f1fa0** m_ppEnd;
};

void Table_004f1fa0::Clear()
{
    for (Node_004f1fa0* pNode = *m_ppFirst; pNode != *m_ppEnd; pNode = *m_ppFirst)
        Erase(pNode->m_iKey, pNode);
}
