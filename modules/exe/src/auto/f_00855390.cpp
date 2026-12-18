// c5d-cflags: -/EHsc -/GL
// Looks a 16-bit key up in an unknown object's std::map<unsigned short, int> (at +0x70; its
// find is the 0x008547b0) and returns the value, or 0 when it isn't there. The names are
// stand-ins.
#include <map>

// src: GUESS (confidence: low)
class Owner_00855390
{
public:
    int GetValue(unsigned short usKey);

private:
    unsigned char m_pad00[0x70];
    // src: GUESS (confidence: low)
    std::map<unsigned short, int> m_kValues; // +0x70
};

// src: GUESS (confidence: low) [0x00855390]
int Owner_00855390::GetValue(unsigned short usKey)
{
    std::map<unsigned short, int>::iterator it = m_kValues.find(usKey);
    if (it == m_kValues.end())
        return 0;
    return it->second;
}
