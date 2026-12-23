// Puts a request to load one of the two benchmark maps, chosen by a flag, in the trace ring.
#include <string.h>

// src: GUESS (confidence: low) [0x00497410]
void* AllocTrace_00497410();

// src: GUESS (confidence: low)
struct LoadMapEntry_00498910
{
    // src: GUESS (confidence: low)
    wchar_t m_wszMap[260];
    // src: GUESS (confidence: low)
    bool m_b208;
};

// src: GUESS (confidence: low)
class Host_00498910
{
public:
    // src: GUESS (confidence: low) [0x00498910]
    void RequestBenchmarkMap();

    // src: GUESS (confidence: low)
    char m_ac000[0x690];
    // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // +0x690
};

void Host_00498910::RequestBenchmarkMap()
{
    LoadMapEntry_00498910* pEntry = (LoadMapEntry_00498910*)AllocTrace_00497410();
    if (m_uiFlags & 8)
    {
        wcscpy(pEntry->m_wszMap, L"Tutorials\\Maps\\LateGameTest.Civ5Map");
        pEntry->m_b208 = true;
    }
    else
    {
        wcscpy(pEntry->m_wszMap, L"Tutorials\\Maps\\UnitBenchmark.Civ5Map");
        pEntry->m_b208 = true;
    }
}
