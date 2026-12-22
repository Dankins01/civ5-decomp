// c5d-cflags: -/EHsc -/GL
// Whether the map of f_00560c90.cpp's object (the TreeMap_00426bb0 type, at +0x40c44; its find
// is 0x00669f00) holds a key given as a single byte. The names are stand-ins.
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
    // src: GUESS (confidence: low) [0x00560c50]
    bool HasByteKey(unsigned char ucKey) const;

private:
    unsigned char m_pad00000[0x40c44];
    // src: GUESS (confidence: low)
    TreeMap_00426bb0 m_kMap;            // +0x40c44
};

bool Owner_00560c90::HasByteKey(unsigned char ucKey) const
{
    return m_kMap.find(ucKey) != m_kMap.end();
}
