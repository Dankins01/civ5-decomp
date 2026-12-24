// Puts every entry of a hash table back into its bucket after the table grew, until the first one is the end marker's.
// src: GUESS (confidence: low)
struct Node_0084c1c0
{
    // src: GUESS (confidence: low)
    Node_0084c1c0* m_pNext;
    int m_i04;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    int m_iKey;
};

// src: GUESS (confidence: low)
struct Position_0084c1c0
{
    Position_0084c1c0();

    // src: GUESS (confidence: low)
    void* m_apData[2];
};

// src: GUESS (confidence: low)
class Table_0084c1c0
{
public:
    // src: GUESS (confidence: low) [0x0084c1c0]
    void Clear();
    // src: GUESS (confidence: low) [0x0084c040]
    Position_0084c1c0 Insert(const int& iKey, Node_0084c1c0* pNode);

    int m_aiPad00[2];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    Node_0084c1c0** m_ppFirst;
    int m_aiPad0c[2];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    Node_0084c1c0** m_ppEnd;
};

void Table_0084c1c0::Clear()
{
    for (Node_0084c1c0* pNode = *m_ppFirst; pNode != *m_ppEnd; pNode = *m_ppFirst)
        Insert(pNode->m_iKey, pNode);
}
