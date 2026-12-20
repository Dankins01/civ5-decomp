#include <map>
#include <string.h>

// src: GUESS (confidence: low)
struct StrLess_00868af0
{
    bool operator()(const char* a, const char* b) const { return strcmp(a, b) < 0; }
};

// src: GUESS (confidence: low)
struct Value_00868af0
{
    // src: GUESS (confidence: low)
    int m_aiData[3];
};

// src: LIB [0x00868af0]
typedef std::map<const char*, Value_00868af0, StrLess_00868af0> StrMap_00868af0;

// src: GUESS (confidence: low)
StrMap_00868af0::const_iterator ForceLowerBound_00868af0(const StrMap_00868af0& m, const char* const& key)
{
    return m.lower_bound(key);
}
