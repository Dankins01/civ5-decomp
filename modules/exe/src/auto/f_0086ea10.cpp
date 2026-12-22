// c5d-cflags: -/EHsc -/GL
// Says which of three maps (keyed like f_00669f00.cpp's) holds a key: 1, 2 or 3 for the first,
// second or third, 0 for none.
#include <map>

// Declared the same way in f_00669f00.cpp.
// src: GUESS (confidence: low)
struct TreeVal_00426bb0
{
    int m_v;
};

// src: LIB [0x00426bb0]
typedef std::map<unsigned int, TreeVal_00426bb0> TreeMap_00426bb0;

// src: GUESS (confidence: low)
class Owner_0086ea10
{
public:
    // src: GUESS (confidence: low) [0x0086ea10]
    int FindMap(unsigned int uiKey) const;

private:
    char m_ac0000[0x4014];
    // src: GUESS (confidence: low)
    TreeMap_00426bb0 m_kFirst;    // +0x4014
    // src: GUESS (confidence: low)
    TreeMap_00426bb0 m_kSecond;   // +0x4020
    // src: GUESS (confidence: low)
    TreeMap_00426bb0 m_kThird;    // +0x402c
};

int Owner_0086ea10::FindMap(unsigned int uiKey) const
{
    if (m_kFirst.find(uiKey) != m_kFirst.end())
        return 1;
    if (m_kSecond.find(uiKey) != m_kSecond.end())
        return 2;
    return m_kThird.find(uiKey) != m_kThird.end() ? 3 : 0;
}
