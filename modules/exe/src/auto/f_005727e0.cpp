// c5d-cflags: -/GL
#include <vector>
#include "Unk_0313de88.h"

// src: GUESS (confidence: low) [0x02ea1430]
struct Game_00669660
{
    // src: GUESS (confidence: low) [0x008bcb60]
    void GetRecord(int index, UnkRecord80_0313de88* out);
};

// src: GUESS (confidence: low) [0x02ea1430]
extern Game_00669660* g_game_03010570;

// src: GUESS (confidence: low) [0x005727e0]
class RecordList_005727e0
{
public:
    // src: GUESS (confidence: low) [0x005727e0]
    bool FindRun(int key1, int key2, unsigned int* pFirst, unsigned int* pCount);

    char m_pad[0x142c];
    std::vector<int>* m_pIds;
};

bool RecordList_005727e0::FindRun(int key1, int key2, unsigned int* pFirst, unsigned int* pCount)
{
    *pFirst = 0;
    *pCount = 0;
    if (m_pIds)
    {
        unsigned int n = m_pIds->size();
        for (unsigned int i = 0; i < n; ++i)
        {
            UnkRecord80_0313de88 rec;
            g_game_03010570->GetRecord((*m_pIds)[i], &rec);
            if (rec.m_data[1] == key1 && rec.m_data[2] == key2)
            {
                if (*pCount == 0)
                    *pFirst = i;
                ++*pCount;
            }
            else if (*pCount > 0)
                return true;
        }
    }
    return *pCount > 0;
}
