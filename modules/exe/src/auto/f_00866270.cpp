// c5d-cflags: -/GL -/EHsc
// Looks a key up in the object's map; the second int of the found value, or 0 when the key isn't
// there.
#include <map>

// src: GUESS (confidence: low)
struct Value_00865e10
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    int m_i04;
};

// src: GUESS (confidence: low)
typedef std::map<int, Value_00865e10> Map_00865e10;

// Built elsewhere, so only declared here.
// src: LIB [0x00865e10]
template <> std::_Tree<std::_Tmap_traits<int, Value_00865e10, std::less<int>, std::allocator<std::pair<const int, Value_00865e10> >, false> >::iterator
std::_Tree<std::_Tmap_traits<int, Value_00865e10, std::less<int>, std::allocator<std::pair<const int, Value_00865e10> >, false> >::find(const int&);

// src: GUESS (confidence: low)
class Owner_00866270
{
public:
    // src: GUESS (confidence: low) [0x00866270]
    int GetValue(int iKey);

    char m_ac00[0x38];
    // src: GUESS (confidence: low)
    Map_00865e10 m_kMap;    // +0x38
};

int Owner_00866270::GetValue(int iKey)
{
    Map_00865e10::iterator it = m_kMap.find(iKey);
    if (it == m_kMap.end())
        return 0;
    return it->second.m_i04;
}
