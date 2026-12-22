// c5d-cflags: -/EHsc -/GL
// Looks a key up in an unknown object's stdext::hash_map (at +0; its lower_bound is f_005a2210.cpp)
// and returns the 0x190-byte element whose index the value holds, or 0 when the key isn't there.
// The names are stand-ins.
#include <hash_map>

// Declared the same way in f_005a2210.cpp.
// src: GUESS (confidence: low)
struct HashVal_005a2210
{
    // src: GUESS (confidence: low)
    int m_i;
};

// src: GUESS (confidence: low)
struct Elem_005a8d70
{
    char m_ac[0x190];
};

// src: LIB
typedef stdext::hash_map<unsigned int, HashVal_005a2210> HashMap_005a2210;

// src: GUESS (confidence: low)
class Table_005a8d70
{
public:
    Elem_005a8d70* Find(unsigned int uiKey);

private:
    // src: GUESS (confidence: low)
    HashMap_005a2210 m_kIndex;          // +0x00
    unsigned char m_pad[0x38 - sizeof(HashMap_005a2210)];
    // src: GUESS (confidence: low)
    Elem_005a8d70* m_pElems;            // +0x38
};

// src: GUESS (confidence: low) [0x005a8d70]
Elem_005a8d70* Table_005a8d70::Find(unsigned int uiKey)
{
    HashMap_005a2210::iterator it = m_kIndex.find(uiKey);
    if (it != m_kIndex.end())
        return &m_pElems[it->second.m_i];
    return 0;
}
