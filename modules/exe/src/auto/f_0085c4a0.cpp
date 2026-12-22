// c5d-cflags: -/EHsc -/GL
// Looks a key up in the same object's stdext::hash_map (at +0x1c8, as in f_0085c470.cpp) and
// returns the value's third int, or 0 when the key isn't there. The names are stand-ins.
#include <hash_map>

// The value is at least three ints; f_005a2210.cpp and f_0085c470.cpp only declare the first.
// src: GUESS (confidence: low)
struct HashVal_005a2210
{
    // src: GUESS (confidence: low)
    int m_i;
    // src: GUESS (confidence: low)
    int m_i04;
    // src: GUESS (confidence: low)
    int m_i08;
};

// src: LIB
typedef stdext::hash_map<unsigned int, HashVal_005a2210> HashMap_005a2210;

// src: GUESS (confidence: low)
class Owner_0085c470
{
public:
    int GetValue(unsigned int uiKey);

private:
    unsigned char m_pad000[0x1c8];
    // src: GUESS (confidence: low)
    HashMap_005a2210 m_kMap;            // +0x1c8
};

// src: GUESS (confidence: low) [0x0085c4a0]
int Owner_0085c470::GetValue(unsigned int uiKey)
{
    HashMap_005a2210::iterator it = m_kMap.find(uiKey);
    if (it != m_kMap.end())
        return it->second.m_i08;
    return 0;
}
