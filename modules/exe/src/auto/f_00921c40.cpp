// Finds a node kind of Granny's animation graph by name; -1 if there is none.

// The string comparison that the program gave Granny, or null for Granny's own.
// src: GUESS (confidence: medium)
typedef int (__cdecl* CompareFn_00921c40)(const char* szA, const char* szB);
// src: GUESS (confidence: medium) [0x060273c4]
extern CompareFn_00921c40 g_pfnCompare_00921c40;
// src: GUESS (confidence: medium) [0x008ff2c0]
bool StringsAreEqualLowercase_008ff2c0(const char* szA, const char* szB);
// src: GUESS (confidence: medium)
static __forceinline bool NamesMatch_00921c40(const char* szA, const char* szB)
{
    if (g_pfnCompare_00921c40)
        return g_pfnCompare_00921c40(szA, szB) == 0;
    return StringsAreEqualLowercase_008ff2c0(szA, szB);
}

// src: GUESS (confidence: medium)
struct NodeType_00921c40
{
    int m_iUnk00;        // src: GUESS (confidence: low)
    const char* m_szName; // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: medium) [0x00b44230]
extern NodeType_00921c40* g_apkNodeTypes_00921c40[15];

// src: GUESS (confidence: medium) [0x00921c40]
int FindNodeType_00921c40(const char* szName)
{
    for (int i = 0; i < 15; ++i)
    {
        if (NamesMatch_00921c40(g_apkNodeTypes_00921c40[i]->m_szName, szName))
            return i;
    }
    return -1;
}
