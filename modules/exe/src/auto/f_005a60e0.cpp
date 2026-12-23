// c5d-cflags: -/EHsc -/GL
// Looks an id up in a table's map and hands back its 0xbc-byte record, or null.
#include <hash_map>

struct HashVal_005a2210
{
    // src: GUESS (confidence: low)
    int m_i;
};

// src: LIB
typedef stdext::hash_map<unsigned int, HashVal_005a2210> HashMap_005a2210;

// Built in f_005a2210.cpp.
// src: LIB [0x005a2210]
template <> HashMap_005a2210::iterator HashMap_005a2210::_Mybase::lower_bound(const unsigned int&);

// src: GUESS (confidence: low)
class Map_005a9990 : public HashMap_005a2210
{
public:
    // src: GUESS (confidence: low)
    iterator Find(unsigned int uiKey) { return lower_bound(uiKey); }
    // src: GUESS (confidence: low) [0x005a9990]
    int& operator[](const unsigned int& key);
};

// src: GUESS (confidence: low)
struct Record_005a60e0
{
    // src: GUESS (confidence: low)
    char m_ac[0xbc];
};

// src: GUESS (confidence: low)
class Table_005a60e0
{
public:
    // src: GUESS (confidence: low) [0x005a60e0]
    Record_005a60e0* Find(unsigned int uiId);

    // src: GUESS (confidence: low)
    char m_pad00[0x17d30];
    // src: GUESS (confidence: low)
    Record_005a60e0* m_pRecords;
    // src: GUESS (confidence: low)
    int m_ai17d34[2];
    // src: GUESS (confidence: low)
    Map_005a9990 m_kIndexOf;
};

Record_005a60e0* Table_005a60e0::Find(unsigned int uiId)
{
    if (m_kIndexOf.Find(uiId) == m_kIndexOf.end())
        return 0;
    return &m_pRecords[m_kIndexOf[uiId]];
}
