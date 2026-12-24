// c5d-cflags: -/EHsc -/GL
// stdext::hash_map::operator[] (VC9 <hash_map>) with one word for each key: looks the key up, puts
// it in with a zero when it is new, and hands back the word.
#include <hash_map>

// src: GUESS (confidence: low)
struct HashVal_0087f570
{
    // src: GUESS (confidence: low)
    int m_i;
};

// src: LIB
typedef stdext::hash_map<int, HashVal_0087f570> HashMap_0087f570;

// Built in f_0087f570.cpp.
// src: LIB [0x0087f570]
template <> HashMap_0087f570::iterator HashMap_0087f570::_Mybase::lower_bound(const int&);

// src: GUESS (confidence: low)
struct Node_0084c1c0;

// src: GUESS (confidence: low)
struct Position_0084c1c0
{
    // src: GUESS (confidence: low)
    Position_0084c1c0();

    // src: GUESS (confidence: low)
    void* m_apData[2];
};

// The table's insert step (_Insert), under the name and with the arguments f_0084c1c0.cpp gives it.
// src: GUESS (confidence: low)
class Table_0084c1c0
{
public:
    // src: GUESS (confidence: low) [0x0084c040]
    Position_0084c1c0 Insert(const int& iKey, Node_0084c1c0* pNode);
};

// A key with its word, as the map holds them.
// src: GUESS (confidence: low)
struct Pair_0084c340
{
    // src: GUESS (confidence: low)
    Pair_0084c340(int key, int iValue) : m_key(key), m_iValue(iValue) {}

    // src: GUESS (confidence: low)
    int m_key;
    // src: GUESS (confidence: low)
    int m_iValue;
};

// src: GUESS (confidence: low)
class Map_0084c340 : public HashMap_0087f570
{
public:
    // src: GUESS (confidence: low) [0x0084c340]
    int& operator[](const int& key);
};

int& Map_0084c340::operator[](const int& key)
{
    iterator i = lower_bound(key);
    if (i == end())
    {
        Position_0084c1c0 kNew = reinterpret_cast<Table_0084c1c0*>(this)->Insert(
            reinterpret_cast<const int&>(static_cast<const Pair_0084c340&>(Pair_0084c340(key, 0))), reinterpret_cast<Node_0084c1c0*>(end()._Mynode()));
        i = reinterpret_cast<const iterator&>(kNew);
    }
    return reinterpret_cast<Pair_0084c340&>(*i).m_iValue;
}
