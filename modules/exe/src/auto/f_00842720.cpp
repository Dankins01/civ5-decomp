// c5d-cflags: -/EHsc -/GL
// The value stored for a key in an int-to-bool hash map (stdext::hash_map::operator[], VC9
// <hash_map>): finds the key, inserting it with false when it is missing. Written against the
// map's own layout because the library names of its lookup (0x0087f570) and insert (0x00842480)
// are too long for the build's stubs.

// A node of the map's list: links, then the key and its value.
// src: LIB
struct Node_00842720
{
    Node_00842720* m_pNext;  // src: LIB
    Node_00842720* m_pPrev;  // src: LIB
    int m_iKey;              // src: LIB
    bool m_bValue;           // src: LIB
};

// src: LIB
struct Iterator_00842720
{
    explicit Iterator_00842720(Node_00842720* pNode) : m_pNode(pNode) {}
    Node_00842720* m_pNode;  // src: LIB
};

// src: LIB
struct InsertResult_00842720
{
    InsertResult_00842720(Iterator_00842720 kWhere, bool bInserted) : m_kWhere(kWhere), m_bInserted(bInserted) {}
    Iterator_00842720 m_kWhere;  // src: LIB
    bool m_bInserted;            // src: LIB
};

// src: LIB
struct KeyValue_00842720
{
    int m_iKey;     // src: LIB
    bool m_bValue;  // src: LIB
};

// src: LIB
class HashMap_00842720
{
public:
    // src: LIB [0x00842720]
    bool& Get(const int& iKey);
    // src: LIB [0x0087f570]
    Iterator_00842720 LowerBound(const int& iKey);
    // src: LIB [0x00842480]
    InsertResult_00842720 Insert(const KeyValue_00842720& kValue, Iterator_00842720 kWhere);

    int m_i00;                 // src: LIB
    int m_i04;                 // src: LIB
    // src: LIB
    Node_00842720* m_pHead;    // +0x08
};

bool& HashMap_00842720::Get(const int& iKey)
{
    Iterator_00842720 kWhere = LowerBound(iKey);
    if (kWhere.m_pNode == m_pHead)
    {
        KeyValue_00842720 kValue;
        kValue.m_iKey = iKey;
        kValue.m_bValue = false;
        InsertResult_00842720 kResult = Insert(kValue, Iterator_00842720(m_pHead));
        return kResult.m_kWhere.m_pNode->m_bValue;
    }
    return kWhere.m_pNode->m_bValue;
}