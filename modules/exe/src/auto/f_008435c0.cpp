// c5d-cflags: -/EHsc -/GL
// Looks a key up in an unknown object's std::map<int, MapValue_005cdb20> (at +0x40; its find is
// the 0x005cdb20) and returns the value, or 0 when the key isn't there. The names are stand-ins.
#include <map>

// Declared the same way in f_005cdb20.cpp.
// src: GUESS (confidence: low)
struct MapValue_005cdb20
{
    int m_data[1];
};

// src: GUESS (confidence: low)
class Owner_008435c0
{
public:
    int GetValue(unsigned int uiKey);

private:
    unsigned char m_pad00[0x40];
    // src: GUESS (confidence: low)
    std::map<int, MapValue_005cdb20> m_kValues; // +0x40
};

// src: GUESS (confidence: low) [0x008435c0]
int Owner_008435c0::GetValue(unsigned int uiKey)
{
    std::map<int, MapValue_005cdb20>::iterator it = m_kValues.find(uiKey);
    if (it != m_kValues.end())
        return it->second.m_data[0];
    return 0;
}
