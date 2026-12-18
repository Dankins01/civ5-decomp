// c5d-cflags: -/EHsc -/GL
// Looks a key up in an unknown object's map (the TreeMap_00426bb0 type, at +0xb38; its find
// is 0x00669f00) and returns the value, or 0 when it isn't there. The names are stand-ins.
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
class Owner_0066a880
{
public:
    int GetValue(unsigned int uiKey) const;

private:
    unsigned char m_pad000[0xb38];
    // src: GUESS (confidence: low)
    TreeMap_00426bb0 m_kMap;            // +0xb38
};

// src: GUESS (confidence: low) [0x0066a880]
int Owner_0066a880::GetValue(unsigned int uiKey) const
{
    TreeMap_00426bb0::const_iterator it;
    it = m_kMap.find(uiKey);
    if (it != m_kMap.end())
        return it->second.m_v;
    return 0;
}
