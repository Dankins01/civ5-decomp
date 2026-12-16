// c5d-cflags: -/GL
#include <map>
#include <string.h>

// src: GUESS (confidence: low)
struct TreeVal_006700b0 {
    const char* m_name;
};

// src: LIB [0x006700b0]
typedef std::map<unsigned int, TreeVal_006700b0> TreeMap_006700b0;

// src: GUESS (confidence: low)
class NameRegistry_00669280
{
public:
    int FindIdByName(const char* name);

    unsigned char m_pad000[0xb38];
    // src: GUESS (confidence: low)
    TreeMap_006700b0 m_names;
};

// src: GUESS (confidence: medium) [0x00669280]
int NameRegistry_00669280::FindIdByName(const char* name)
{
    if (name && *name)
    {
        for (TreeMap_006700b0::const_iterator it = m_names.begin(); it != m_names.end(); ++it)
        {
            if (strcmp(it->second.m_name, name) == 0)
                return it->first;
        }
    }
    return -1;
}
