// std::map::find (VC9 <xtree>) for an int key and an eight-byte value.
#include <map>

// src: GUESS (confidence: low)
struct Value_00865e10
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    int m_i04;
};

// src: GUESS (confidence: low)
typedef std::map<int, Value_00865e10> Map_00865e10;

// Instantiates find, which is the function matched here.
// src: GUESS (confidence: low)
Map_00865e10::iterator Find_00865e10(Map_00865e10& kMap, const int& kKey)
{
    return kMap.find(kKey);
}
