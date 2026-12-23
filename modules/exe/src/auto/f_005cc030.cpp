// c5d-cflags: -/EHsc
// std::map::operator[] for whole-number keys with one word each: finds the key's place, puts a
// zero there when the key is new, and hands back the word. The tree's own code is matched under a
// set's name (f_005cbec0.cpp), so it is written over that set here.
#include <set>

// src: GUESS (confidence: low)
struct Elem_005cba80
{
    // src: GUESS (confidence: low)
    int m_ai[2];

    bool operator<(const Elem_005cba80& kOther) const { return m_ai[0] < kOther.m_ai[0]; }
};

// src: GUESS (confidence: low)
typedef std::set<Elem_005cba80, std::less<Elem_005cba80>, std::allocator<Elem_005cba80> > Set_005cc030;

// Built in f_005cbec0.cpp.
template <> std::_Tree<std::_Tset_traits<Elem_005cba80, std::less<Elem_005cba80>,
    std::allocator<Elem_005cba80>, false> >::iterator
std::_Tree<std::_Tset_traits<Elem_005cba80, std::less<Elem_005cba80>,
    // src: GUESS (confidence: low) [0x005cbec0]
    std::allocator<Elem_005cba80>, false> >::insert(const_iterator, const value_type&);

// A key with its word, as the elements of the set hold them.
// src: GUESS (confidence: low)
struct Pair_005cc030
{
    // src: GUESS (confidence: low)
    Pair_005cc030(int key, int iValue) : m_key(key), m_iValue(iValue) {}

    // src: GUESS (confidence: low)
    int m_key;
    // src: GUESS (confidence: low)
    int m_iValue;
};

// src: GUESS (confidence: low)
class Map_005cc030 : public Set_005cc030
{
public:
    // src: GUESS (confidence: low) [0x005cc030]
    int& operator[](const int& key);
};

int& Map_005cc030::operator[](const int& key)
{
    iterator i = lower_bound(reinterpret_cast<const Elem_005cba80&>(key));
    if (i == end() || key < (*i).m_ai[0])
        i = insert(i, reinterpret_cast<const Elem_005cba80&>(Pair_005cc030(key, 0)));
    return reinterpret_cast<Pair_005cc030&>(*i).m_iValue;
}
