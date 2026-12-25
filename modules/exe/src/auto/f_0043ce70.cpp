// c5d-cflags: -/EHsc
// Is the number in the list kept for this id?
#include <hash_map>
#include <vector>
#include <algorithm>

// src: GUESS (confidence: low)
typedef stdext::hash_map<int, std::vector<int> > IdLists_0043ce70;

// Lists of numbers by id.
// src: GUESS (confidence: low)
class Registry_0043ce70
{
public:
    // src: GUESS (confidence: low) [0x0043ce70]
    bool Contains(int iId, int iValue);

    IdLists_0043ce70 m_kLists;  // src: GUESS (confidence: low)
    int m_iOwner;               // src: GUESS (confidence: low)
};

bool Registry_0043ce70::Contains(int iId, int iValue)
{
    bool bFound = false;
    IdLists_0043ce70::iterator it = m_kLists.find(iId);
    if (it != m_kLists.end())
    {
        std::vector<int>& kList = it->second;
        std::vector<int>::iterator itValue = kList.begin();
        for (; itValue != kList.end(); ++itValue)
            if (*itValue == iValue)
                break;
        bFound = itValue != kList.end();
    }
    return bFound;
}
