// c5d-cflags: -/GL
// operator[] of a hash table with int keys and an 8-byte value: finds the key, or inserts it with an empty value.
// It is stdext::hash_map's; the table is written out here because the library's own names are too long for the tools.
// src: GUESS (confidence: low)
struct Value_0087f670
{
    int m_ai[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Entry_0087f670
{
    // src: GUESS (confidence: low)
    Entry_0087f670(const int& iKey, const Value_0087f670& kValue) : m_iKey(iKey), m_kValue(kValue) {}

    int m_iKey;  // src: GUESS (confidence: low)
    Value_0087f670 m_kValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Node_0087f670
{
    Node_0087f670* m_pNext;  // src: GUESS (confidence: low)
    Node_0087f670* m_pPrev;  // src: GUESS (confidence: low)
    Entry_0087f670 m_kEntry;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Iterator_0087f670
{
    // src: GUESS (confidence: low)
    Iterator_0087f670(Node_0087f670* pNode) : m_pNode(pNode) {}

    Node_0087f670* m_pNode;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Inserted_0087f670
{
    // src: GUESS (confidence: low)
    Inserted_0087f670(Iterator_0087f670 kWhere, bool bNew) : m_kWhere(kWhere), m_bNew(bNew) {}

    Iterator_0087f670 m_kWhere;  // src: GUESS (confidence: low)
    bool m_bNew;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Table_0087f670
{
public:
    Value_0087f670& operator[](const int& iKey);  // src: GUESS (confidence: low) [0x0087f670]
    Iterator_0087f670 LowerBound(const int& iKey);  // src: GUESS (confidence: low) [0x0087f570]
    Inserted_0087f670 Insert(const Entry_0087f670& kEntry, Iterator_0087f670 kHint);  // src: GUESS (confidence: low) [0x00881340]
    // src: GUESS (confidence: low)
    Iterator_0087f670 End() { return Iterator_0087f670(m_pHead); }

    int m_ai00[2];  // src: GUESS (confidence: low)
    Node_0087f670* m_pHead;  // src: GUESS (confidence: low)
};

Value_0087f670& Table_0087f670::operator[](const int& iKey)
{
    Iterator_0087f670 kWhere = LowerBound(iKey);
    if (kWhere.m_pNode == End().m_pNode)
    {
        Inserted_0087f670 kInserted = Insert(Entry_0087f670(iKey, Value_0087f670()), End());
        return kInserted.m_kWhere.m_pNode->m_kEntry.m_kValue;
    }
    return kWhere.m_pNode->m_kEntry.m_kValue;
}
