// c5d-cflags: -/GL
// Finds the run of entries whose record has the given pair of keys: the index of the first one
// and how many follow it. Stops at the end of the first run. One of several copies of this
// search, each for a list kept at a different offset.
#include <vector>
#include "Unk_0313de88.h"

// src: GUESS (confidence: low) [0x02ea1430]
struct Game_00669660
{
    // src: GUESS (confidence: low) [0x00822c20]
    void GetRecord(int index, UnkRecord80_0313de88* out);
};

// src: GUESS (confidence: low) [0x02ea1430]
extern Game_00669660* g_game_03010570;

// src: GUESS (confidence: low)
class RecordList_00596c40
{
public:
    // src: GUESS (confidence: low) [0x00596c40]
    bool FindRun(int iKeyA, int iKeyB, unsigned int* puFirst, unsigned int* puCount);

    char m_pad[0x13f0];
    std::vector<int>* m_pIds;       // +0x13f0
};

bool RecordList_00596c40::FindRun(int iKeyA, int iKeyB, unsigned int* puFirst, unsigned int* puCount)
{
    *puFirst = 0;
    *puCount = 0;
    if (m_pIds)
    {
        const unsigned int uSize = m_pIds->size();
        for (unsigned int u = 0; u < uSize; ++u)
        {
            UnkRecord80_0313de88 kRecord;
            g_game_03010570->GetRecord((*m_pIds)[u], &kRecord);
            if (kRecord.m_data[1] == iKeyA && kRecord.m_data[2] == iKeyB)
            {
                if (*puCount == 0)
                    *puFirst = u;
                ++*puCount;
            }
            else if (*puCount > 0)
            {
                return true;
            }
        }
    }
    return *puCount > 0;
}
