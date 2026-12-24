// Puts every entry of a hash table back into its bucket after the table grew, until the first one is the end marker's.
// src: GUESS (confidence: low)
struct Node_00842600
{
    // src: GUESS (confidence: low)
    Node_00842600* m_pNext;
    int m_i04;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    int m_iKey;
};

// src: GUESS (confidence: low)
struct Position_00842600
{
    Position_00842600();

    // src: GUESS (confidence: low)
    void* m_apData[2];
};

// src: GUESS (confidence: low)
class Table_00842600
{
public:
    // src: GUESS (confidence: low) [0x00842600]
    void Clear();
    // src: GUESS (confidence: low) [0x00842480]
    Position_00842600 Insert(const int& iKey, Node_00842600* pNode);

    int m_aiPad00[2];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    Node_00842600** m_ppFirst;
    int m_aiPad0c[2];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    Node_00842600** m_ppEnd;
};

void Table_00842600::Clear()
{
    for (Node_00842600* pNode = *m_ppFirst; pNode != *m_ppEnd; pNode = *m_ppFirst)
        Insert(pNode->m_iKey, pNode);
}
