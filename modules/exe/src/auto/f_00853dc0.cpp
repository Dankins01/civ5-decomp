#include <map>
#include <string.h>

// src: GUESS (confidence: low)
struct StrLess_00853dc0
{
    bool operator()(const char* a, const char* b) const { return strcmp(a, b) < 0; }
};

// src: GUESS (confidence: low)
struct Value_00853dc0
{
    // src: GUESS (confidence: low)
    int m_aiData[2];
};

// src: LIB [0x00853dc0]
typedef std::map<const char*, Value_00853dc0, StrLess_00853dc0> StrMap_00853dc0;

// src: GUESS (confidence: low)
StrMap_00853dc0::const_iterator ForceLowerBound_00853dc0(const StrMap_00853dc0& m, const char* const& key)
{
    return m.lower_bound(key);
}
