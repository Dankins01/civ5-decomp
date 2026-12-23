// c5d-cflags: -/GL
// Fills in the renderer's statistics: how many textures, buffers and resources there are and how much
// memory they take, all of them and those in use.
#include <string.h>

// src: GUESS (confidence: low)
struct Stats_00825490
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    int m_i04;
    // src: GUESS (confidence: low)
    int m_i08;
    // src: GUESS (confidence: low)
    int m_i0c;
    // src: GUESS (confidence: low)
    int m_i10;
    // src: GUESS (confidence: low)
    int m_iUsedB;
    // src: GUESS (confidence: low)
    int m_iUsedBytesB;
    // src: GUESS (confidence: low)
    int m_iUsedA;
    // src: GUESS (confidence: low)
    int m_iUsedBytesA;
    // src: GUESS (confidence: low)
    int m_iAllB;
    // src: GUESS (confidence: low)
    int m_iAllBytesB;
    // src: GUESS (confidence: low)
    int m_iAllA;
    // src: GUESS (confidence: low)
    int m_iAllBytesA;
    // src: GUESS (confidence: low)
    int m_iAllC;
    // src: GUESS (confidence: low)
    int m_iAllBytesC;
    // src: GUESS (confidence: low)
    int m_iUsedC;
    // src: GUESS (confidence: low)
    int m_iUsedBytesC;
    // src: GUESS (confidence: low)
    int m_i44;
    // src: GUESS (confidence: low)
    bool m_b48;
};

// src: GUESS (confidence: low)
struct Entry_00825490
{
    // src: GUESS (confidence: low)
    int m_iBytes;
    // src: GUESS (confidence: low)
    int m_ai04[11];
};

// src: GUESS (confidence: low)
struct Slot_00825490
{
    // src: GUESS (confidence: low)
    bool m_bUsed;
    // src: GUESS (confidence: low)
    char m_pad001[0x29b];
    // src: GUESS (confidence: low)
    int m_iBytes;
    // src: GUESS (confidence: low)
    char m_pad2a0[0xf8];
};

// src: GUESS (confidence: low) [0x02ef9740]
extern unsigned int g_uiEntriesA_00825490;
// src: GUESS (confidence: low) [0x02ef9744]
extern int g_aiUsedA_00825490[];
// src: GUESS (confidence: low) [0x02f05cc0]
extern Entry_00825490 g_akEntriesA_00825490[];
// src: GUESS (confidence: low) [0x02ea5180]
extern unsigned int g_uiEntriesB_00825490;
// src: GUESS (confidence: low) [0x02ea5184]
extern int g_aiUsedB_00825490[];
// src: GUESS (confidence: low) [0x02eb1700]
extern Entry_00825490 g_akEntriesB_00825490[];
// src: GUESS (confidence: low) [0x02f4dd00]
extern int g_poolBase_030bce40;
// src: GUESS (confidence: low) [0x03fcf1c0]
extern unsigned int g_recordCount_0413e300;
// src: GUESS (confidence: low) [0x04001a40]
extern Slot_00825490 g_akSlots_00825490[];
// src: GUESS (confidence: low) [0x02ea144d]
extern bool g_b_00825490;

// src: GUESS (confidence: low)
class Renderer_00825490
{
public:
    // src: GUESS (confidence: low) [0x00825490]
    void GetStats(Stats_00825490* pStats);

    // src: GUESS (confidence: low)
    char m_pad00000[0x30530];
    // src: GUESS (confidence: low)
    int m_i30530;
    // src: GUESS (confidence: low)
    int m_i30534;
    // src: GUESS (confidence: low)
    int m_i30538;
    // src: GUESS (confidence: low)
    int m_i3053c;
    // src: GUESS (confidence: low)
    int m_i30540;
    // src: GUESS (confidence: low)
    int m_i30544;
};

void Renderer_00825490::GetStats(Stats_00825490* pStats)
{
    memset(pStats, 0, sizeof(*pStats));
    pStats->m_i08 = m_i30538;
    pStats->m_i00 = m_i30534;
    pStats->m_i0c = m_i30540;
    pStats->m_i04 = m_i30530;
    for (unsigned int i = 1; i < g_uiEntriesA_00825490; ++i)
    {
        pStats->m_iAllA++;
        pStats->m_iAllBytesA += g_akEntriesA_00825490[i].m_iBytes;
        if (g_aiUsedA_00825490[i])
        {
            pStats->m_iUsedA++;
            pStats->m_iUsedBytesA += g_akEntriesA_00825490[i].m_iBytes;
        }
    }
    for (unsigned int i = 1; i < g_uiEntriesB_00825490; ++i)
    {
        pStats->m_iAllB++;
        pStats->m_iAllBytesB += g_akEntriesB_00825490[i].m_iBytes;
        if (g_aiUsedB_00825490[i])
        {
            pStats->m_iUsedB++;
            pStats->m_iUsedBytesB += g_akEntriesB_00825490[i].m_iBytes;
        }
    }
    pStats->m_i10 = g_poolBase_030bce40;
    pStats->m_iAllC = 0;
    pStats->m_iUsedC = 0;
    pStats->m_iUsedBytesC = 0;
    pStats->m_iAllBytesC = 0;
    pStats->m_i44 = m_i30544;
    for (unsigned int i = 1; i < g_recordCount_0413e300; ++i)
    {
        pStats->m_iAllC++;
        pStats->m_iAllBytesC += g_akSlots_00825490[i].m_iBytes;
        if (g_akSlots_00825490[i].m_bUsed)
        {
            pStats->m_iUsedC++;
            pStats->m_iUsedBytesC += g_akSlots_00825490[i].m_iBytes;
        }
    }
    pStats->m_b48 = g_b_00825490;
}
