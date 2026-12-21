// Clears a table: erases its first entry until the first one is the end marker's.
// src: GUESS (confidence: low)
struct Node_0085bf80
{
    // src: GUESS (confidence: low)
    Node_0085bf80* m_pNext;
    int m_i04;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    int m_iKey;
};

// src: GUESS (confidence: low)
struct Position_0085bf80
{
    Position_0085bf80();

    // src: GUESS (confidence: low)
    void* m_apData[2];
};

// src: GUESS (confidence: low)
class Table_0085bf80
{
public:
    // src: GUESS (confidence: low) [0x0085bf80]
    void Clear();
    // src: GUESS (confidence: low) [0x0085d2c0]
    Position_0085bf80 Erase(const int& iKey, Node_0085bf80* pNode);

    int m_aiPad00[2];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    Node_0085bf80** m_ppFirst;
    int m_aiPad0c[2];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    Node_0085bf80** m_ppEnd;
};

void Table_0085bf80::Clear()
{
    for (Node_0085bf80* pNode = *m_ppFirst; pNode != *m_ppEnd; pNode = *m_ppFirst)
        Erase(pNode->m_iKey, pNode);
}
