// c5d-cflags: -/EHsc -/GL -/arch:SSE2
// Sorts the list of screen modes, takes out the ones that are there twice, and finds out which numbers of samples the
// device can smooth edges with.
#include <stdlib.h>
#include <string.h>

// src: GUESS (confidence: low)
struct Mode_004b39d0
{
    int m_ai00[8];
};

// src: GUESS (confidence: low)
class Device_004b39d0
{
public:
    // src: GUESS (confidence: low) [0x00823b30]
    unsigned int GetQualityLevels(unsigned int uiFormat, unsigned int uiSamples);
};

// src: GUESS (confidence: low) [0x02cd2d88]
extern unsigned int g_uiSampleMask_004b39d0;
// src: GUESS (confidence: low) [0x02cd2d8c]
extern unsigned int g_uiModes_004b39d0;
// src: GUESS (confidence: low) [0x02cd2d90]
extern Mode_004b39d0 g_akModes_004b39d0[1024];
// src: GUESS (confidence: low) [0x02ea1430]
extern Device_004b39d0* g_pkDevice_004b39d0;
// src: GUESS (confidence: low) [0x004b38f0]
int __cdecl CompareModes_004b39d0(const void* pA, const void* pB);
// src: GUESS (confidence: low) [0x004b3930]
bool IsListed_004b39d0(const Mode_004b39d0* pkMode);

// src: GUESS (confidence: low) [0x004b39d0]
void CleanModes_004b39d0()
{
    Mode_004b39d0 akModes[1024];
    qsort(g_akModes_004b39d0, g_uiModes_004b39d0, sizeof(Mode_004b39d0), CompareModes_004b39d0);
    memcpy(akModes, g_akModes_004b39d0, sizeof(akModes));
    memset(g_akModes_004b39d0, 0, sizeof(akModes));
    unsigned int uiModes = g_uiModes_004b39d0;
    g_uiModes_004b39d0 = 0;
    for (unsigned int i = 0; i < uiModes; ++i)
    {
        if (!IsListed_004b39d0(&akModes[i]))
            g_akModes_004b39d0[g_uiModes_004b39d0++] = akModes[i];
    }
    g_uiSampleMask_004b39d0 = 0;
    for (unsigned int uiSamples = 2; uiSamples < 16; ++uiSamples)
    {
        if (g_pkDevice_004b39d0->GetQualityLevels(0x102, uiSamples) != 0 && g_pkDevice_004b39d0->GetQualityLevels(10, uiSamples) != 0)
            g_uiSampleMask_004b39d0 |= 1 << uiSamples;
    }
}
