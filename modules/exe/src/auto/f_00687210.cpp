// c5d-cflags: -/GL -/EHsc
// Takes the four maps of an interface manager apart.
#include <map>

// src: GUESS (confidence: low)
struct V4ab120
{
    // src: GUESS (confidence: low)
    int m_aiData[1];
};

typedef std::_Tree<std::_Tmap_traits<int, V4ab120, std::less<int>, std::allocator<std::pair<const int, V4ab120> >,
    false> > Tree_004ab120;


// Built in its own file.
// src: LIB [0x004ab120]
template <> Tree_004ab120::iterator Tree_004ab120::erase(const_iterator, const_iterator);

// src: GUESS (confidence: low)
class Vtbl_00a10754
{
public:
    // src: GUESS (confidence: low)
    virtual ~Vtbl_00a10754() {}
};
// src: GUESS (confidence: low)
class __declspec(novtable) Maps_00687210 : public Vtbl_00a10754
{
public:
    // src: GUESS (confidence: low) [0x00687210]
    virtual ~Maps_00687210();
    int m_i04;  // src: GUESS (confidence: low)
    std::map<int, V4ab120> m_kFirst;  // src: GUESS (confidence: low)
    std::map<int, V4ab120> m_kSecond;  // src: GUESS (confidence: low)
    std::map<int, V4ab120> m_kThird;  // src: GUESS (confidence: low)
    std::map<int, V4ab120> m_kFourth;  // src: GUESS (confidence: low)
};

Maps_00687210::~Maps_00687210()
{
}
