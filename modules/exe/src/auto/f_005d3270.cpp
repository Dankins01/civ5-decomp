// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// stdext::hash_map::operator[] (VC9 <hash_map>) with a small record for each key: looks the key up, puts
// it in with a fresh record when it is new, and hands back the record.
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
struct Node_005d2ee0;

// src: GUESS (confidence: low)
struct Position_005d2ee0
{
    // src: GUESS (confidence: low)
    Position_005d2ee0();

    // src: GUESS (confidence: low)
    void* m_apData[2];
};

// The table's insert step (_Insert), under the name and with the arguments f_005d2ee0.cpp gives it.
// src: GUESS (confidence: low)
class Table_005d2ee0
{
public:
    // src: GUESS (confidence: low) [0x005d2bc0]
    Position_005d2ee0 Insert(const int& iKey, Node_005d2ee0* pNode);
};

// src: GUESS (confidence: low)
struct Value_005d3270
{
    // src: GUESS (confidence: low)
    Value_005d3270() : m_i00(-1), m_i04(-1), m_i10(-1), m_bUsed(0) {}

    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    int m_i04;
    // src: GUESS (confidence: low)
    int m_i08;
    // src: GUESS (confidence: low)
    int m_i0c;
    // src: GUESS (confidence: low)
    int m_i10;
    // src: GUESS (confidence: low)
    int m_i14;
    // src: GUESS (confidence: low)
    unsigned char m_bUsed : 1;
};

// A key with its value, as the map holds them.
// src: GUESS (confidence: low)
struct Pair_005d3270
{
    // src: GUESS (confidence: low)
    Pair_005d3270(int key, const Value_005d3270& kValue) : m_key(key), m_kValue(kValue) {}

    // src: GUESS (confidence: low)
    int m_key;
    // src: GUESS (confidence: low)
    Value_005d3270 m_kValue;
};

// src: GUESS (confidence: low)
class Map_005d3270 : public HashMap_0087f570
{
public:
    // src: GUESS (confidence: low) [0x005d3270]
    Value_005d3270& operator[](const int& key);
};

Value_005d3270& Map_005d3270::operator[](const int& key)
{
    iterator i = lower_bound(key);
    if (i == end())
    {
        Position_005d2ee0 kNew = reinterpret_cast<Table_005d2ee0*>(this)->Insert(
            reinterpret_cast<const int&>(static_cast<const Pair_005d3270&>(Pair_005d3270(key, Value_005d3270()))), reinterpret_cast<Node_005d2ee0*>(end()._Mynode()));
        i = reinterpret_cast<const iterator&>(kNew);
    }
    return reinterpret_cast<Pair_005d3270&>(*i).m_kValue;
}
