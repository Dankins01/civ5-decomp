// c5d-cflags: -/EHsc -/GL
// Whether an unknown object's map (the TreeMap_00426bb0 type, at +0x40c44; its find is
// 0x00669f00) holds a key. The names are stand-ins.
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
class Owner_00560c90
{
public:
    bool HasKey(unsigned int uiKey) const;

private:
    unsigned char m_pad00000[0x40c44];
    // src: GUESS (confidence: low)
    TreeMap_00426bb0 m_kMap;            // +0x40c44
};

// src: GUESS (confidence: low) [0x00560c90]
bool Owner_00560c90::HasKey(unsigned int uiKey) const
{
    return m_kMap.find(uiKey) != m_kMap.end();
}
