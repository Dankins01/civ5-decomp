// c5d-cflags: -/EHsc -/GL
// Whether an unknown object's stdext::hash_map (at +0x1c8; its lower_bound is f_005a2210.cpp)
// holds a key. The names are stand-ins.
#include <hash_map>

// Declared the same way in f_005a2210.cpp.
// src: GUESS (confidence: low)
struct HashVal_005a2210
{
    // src: GUESS (confidence: low)
    int m_i;
};

// src: LIB
typedef stdext::hash_map<unsigned int, HashVal_005a2210> HashMap_005a2210;

// src: GUESS (confidence: low)
class Owner_0085c470
{
public:
    bool HasKey(unsigned int uiKey);

private:
    unsigned char m_pad000[0x1c8];
    // src: GUESS (confidence: low)
    HashMap_005a2210 m_kMap;            // +0x1c8
};

// src: GUESS (confidence: low) [0x0085c470]
bool Owner_0085c470::HasKey(unsigned int uiKey)
{
    return m_kMap.find(uiKey) != m_kMap.end();
}
