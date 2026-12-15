// std::find_if's helper (_Find_if) over a vector of named records: the first whose name and id both match.
#include <string.h>
#include <vector>
#include <algorithm>

// src: GUESS (confidence: low)
struct NamedRecord_00853fa0
{
    // src: GUESS (confidence: low)
    char m_szName[0x44];            // +0x00
    // src: GUESS (confidence: low)
    int m_iId;                      // +0x44
};

// src: GUESS (confidence: low)
struct MatchNameAndId_00853fa0
{
    // src: GUESS (confidence: low)
    bool operator()(const NamedRecord_00853fa0& kRecord) const
    {
        if (strcmp(kRecord.m_szName, m_szName) != 0)
            return false;
        return m_iId == kRecord.m_iId;
    }

    // src: GUESS (confidence: low)
    const char* m_szName;
    // src: GUESS (confidence: low)
    int m_iId;
};

// src: GUESS (confidence: low) [0x00853fa0]
template std::vector<NamedRecord_00853fa0>::iterator std::_Find_if(
    std::vector<NamedRecord_00853fa0>::iterator, std::vector<NamedRecord_00853fa0>::iterator, MatchNameAndId_00853fa0);
