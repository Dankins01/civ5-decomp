// c5d-cflags: -/GL
// Hash table erase by key, as the library does it: finds the range of equal entries, counts and removes them, and
// returns how many there were.

// src: GUESS (confidence: low)
struct Node_0085de20
{
    Node_0085de20* m_pNext;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Iterator_0085de20
{
    Node_0085de20* m_pNode;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Range_0085de20
{
    Iterator_0085de20 m_kFirst;   // src: GUESS (confidence: low)
    Iterator_0085de20 m_kSecond;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Table_0085de20
{
public:
    // src: GUESS (confidence: low) [0x0085de20]
    unsigned int erase(const int& kKey);
    // src: GUESS (confidence: low) [0x0085bf20]
    Range_0085de20 equal_range(const int& kKey);
    // src: GUESS (confidence: low) [0x0085d890]
    Iterator_0085de20 erase(Iterator_0085de20 kFirst, Iterator_0085de20 kLast);
};

unsigned int Table_0085de20::erase(const int& kKey)
{
    Range_0085de20 kRange = equal_range(kKey);
    unsigned int uiCount = 0;
    for (Node_0085de20* p = kRange.m_kFirst.m_pNode; p != kRange.m_kSecond.m_pNode; p = p->m_pNext)
        ++uiCount;
    erase(kRange.m_kFirst, kRange.m_kSecond);
    return uiCount;
}
