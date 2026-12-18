// c5d-cflags: -/EHsc -/GL
// Returns the value an unknown object's map (at +0x13c4; the map type from f_005664c0.cpp) holds
// for a key. It doesn't check that the key is there. The sibling at 0x00566750 does the same for
// the map at +0x13d0. The names are stand-ins.
#include <map>

// Declared the same way in f_005664c0.cpp.
// src: GUESS (confidence: low)
struct MapValue_005664c0
{
    int m_data[3];
};

// src: GUESS (confidence: low)
typedef std::map<unsigned int, MapValue_005664c0> ValueMap_00566750;

// src: GUESS (confidence: low)
class Owner_00566750
{
public:
    MapValue_005664c0* GetFirst(unsigned int uiKey);
    MapValue_005664c0* GetSecond(unsigned int uiKey);

private:
    unsigned char m_pad0000[0x13c4];
    // src: GUESS (confidence: low)
    ValueMap_00566750 m_kSecond;        // +0x13c4
    // src: GUESS (confidence: low)
    ValueMap_00566750 m_kFirst;         // +0x13d0
};

// src: GUESS (confidence: low) [0x00566770]
MapValue_005664c0* Owner_00566750::GetSecond(unsigned int uiKey)
{
    return &m_kSecond.find(uiKey)->second;
}
