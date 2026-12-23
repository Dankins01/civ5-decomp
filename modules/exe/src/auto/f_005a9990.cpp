// c5d-cflags: -/EHsc -/GL
// stdext::hash_map::operator[] (VC9 <hash_map>) with one word for each key: looks the key up, puts
// it in with a zero when it is new, and hands back the word.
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
struct Node_005a80c0;

// src: GUESS (confidence: low)
struct Position_005a80c0
{
    // src: GUESS (confidence: low)
    Position_005a80c0();

    // src: GUESS (confidence: low)
    void* m_apData[2];
};

// The table's insert step (_Insert), under the name and with the arguments f_005a80c0.cpp gives it.
// src: GUESS (confidence: low)
class Table_005a80c0
{
public:
    // src: GUESS (confidence: low) [0x005a94c0]
    Position_005a80c0 Erase(const int& iKey, Node_005a80c0* pNode);
};

// A key with its word, as the map holds them.
// src: GUESS (confidence: low)
struct Pair_005a9990
{
    // src: GUESS (confidence: low)
    Pair_005a9990(unsigned int key, int iValue) : m_key(key), m_iValue(iValue) {}

    // src: GUESS (confidence: low)
    unsigned int m_key;
    // src: GUESS (confidence: low)
    int m_iValue;
};

// src: GUESS (confidence: low)
class Map_005a9990 : public HashMap_005a2210
{
public:
    // src: GUESS (confidence: low) [0x005a9990]
    int& operator[](const unsigned int& key);
};

int& Map_005a9990::operator[](const unsigned int& key)
{
    iterator i = lower_bound(key);
    if (i == end())
    {
        Position_005a80c0 kNew = reinterpret_cast<Table_005a80c0*>(this)->Erase(
            reinterpret_cast<const int&>(static_cast<const Pair_005a9990&>(Pair_005a9990(key, 0))), reinterpret_cast<Node_005a80c0*>(end()._Mynode()));
        i = reinterpret_cast<const iterator&>(kNew);
    }
    return reinterpret_cast<Pair_005a9990&>(*i).m_iValue;
}
