// c5d-cflags: -/EHsc -/GL
// Looks a key up in an unknown object's std::map<int, MapValue_005cdb20> (at +0; its find is
// the 0x005cdb20) and copies the value out; returns whether it was there. The names are
// stand-ins.
#include <map>

// Declared the same way in f_005cdb20.cpp.
// src: GUESS (confidence: low)
struct MapValue_005cdb20
{
    int m_data[1];
};

// src: GUESS (confidence: low)
class Owner_005cdca0
{
public:
    bool TryGetValue(int iKey, int* piValue);

private:
    // src: GUESS (confidence: low)
    std::map<int, MapValue_005cdb20> m_kValues; // +0x00
};

// src: GUESS (confidence: low) [0x005cdca0]
bool Owner_005cdca0::TryGetValue(int iKey, int* piValue)
{
    std::map<int, MapValue_005cdb20>::iterator it;
    it = m_kValues.find(iKey);
    if (it != m_kValues.end())
    {
        *piValue = it->second.m_data[0];
        return true;
    }
    return false;
}
