// The lower bound search of std::map (VC9 <xtree>) for a C string key.
#include <map>
#include <string.h>

// src: GUESS (confidence: medium)
struct StringLess_0058c040
{
    // src: GUESS (confidence: medium)
    bool operator()(const char* szA, const char* szB) const { return strcmp(szA, szB) < 0; }
};

// src: GUESS (confidence: low)
struct Value_0058c040
{
    // src: GUESS (confidence: low)
    int m_aiData[48];
};

// src: GUESS (confidence: low)
typedef std::map<const char*, Value_0058c040, StringLess_0058c040> Map_0058c040;

// Instantiates _Lbound, which is the function matched here.
// src: GUESS (confidence: low)
Map_0058c040::iterator LowerBound_0058c040(Map_0058c040& kMap, const char* const& szKey)
{
    return kMap.lower_bound(szKey);
}
