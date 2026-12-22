// c5d-cflags: -/GL
// c5d-pch: string
// Gives the text of one of the object's names (a vector of std::strings at +0x194). An index
// past the end throws the int 412 first; an index equal to the size reaches vector::at's own
// range error.
#include <string>
#include <vector>

// The range error at() raises is the linker-folded _Xran at 0x007ddf20 (f_007ddf20.cpp); only
// declared here, so this file doesn't build its own copy.
// src: LIB [0x007ddf20]
template <> void std::vector<std::string>::_Xran();

// src: GUESS (confidence: low)
class NameList_007de200
{
public:
    // src: GUESS (confidence: low) [0x007de200]
    const char* GetName(unsigned int uiIndex) const;

private:
    char m_ac000[0x194];
    // src: GUESS (confidence: low)
    std::vector<std::string> m_kNames;   // +0x194
};

const char* NameList_007de200::GetName(unsigned int uiIndex) const
{
    if (uiIndex > m_kNames.size())
        throw 412;
    return m_kNames.at(uiIndex).c_str();
}
