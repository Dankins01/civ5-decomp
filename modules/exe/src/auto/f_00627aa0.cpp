// c5d-cflags: -/EHsc
// Counts the entries of the global list that have either of their two flags set.
#include <vector>

// src: GUESS (confidence: low)
struct Entry_00627aa0
{
    // Whether flag iFlag is set; -1 asks whether any of them is.
    bool HasFlag(int iFlag) const
    {
        if (iFlag == -1)
        {
            for (int i = 0; i < 2; ++i)
            {
                if (m_abFlags[i])
                    return true;
            }
            return false;
        }
        return m_abFlags[iFlag];
    }

    char m_ac00[0x24];
    // src: GUESS (confidence: low)
    bool m_abFlags[2];  // +0x24
};

// src: GUESS (confidence: low) [0x02bf5378]
extern std::vector<Entry_00627aa0*> g_aEntries_02bf5378;

// src: GUESS (confidence: low) [0x00627aa0]
int CountFlagged_00627aa0()
{
    int iCount = 0;
    for (std::vector<Entry_00627aa0*>::iterator it = g_aEntries_02bf5378.begin(); it != g_aEntries_02bf5378.end(); ++it)
    {
        for (int i = 0; i < 2; ++i)
        {
            if ((*it)->HasFlag(i))
            {
                ++iCount;
                break;
            }
        }
    }
    return iCount;
}
