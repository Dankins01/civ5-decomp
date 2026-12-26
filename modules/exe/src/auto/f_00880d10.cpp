// c5d-cflags: -/EHsc -/GL
// Takes every entry of a sound out of the list of loaded ones; says whether there was one.
#include <vector>

// src: GUESS (confidence: low)
struct Entry_00880d10
{
    int m_iSound;  // src: GUESS (confidence: low)
    int m_iValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Loader_00880d10
{
public:
    // src: GUESS (confidence: low) [0x00880d10]
    bool Remove(int iSound);
    char m_ac00[0x40];  // src: GUESS (confidence: low)
    std::vector<Entry_00880d10> m_kEntries;  // src: GUESS (confidence: low)
};

bool Loader_00880d10::Remove(int iSound)
{
    bool bFound = false;
    std::vector<Entry_00880d10>::iterator it = m_kEntries.begin();
    while (it != m_kEntries.end())
    {
        if (it->m_iSound != iSound)
        {
            ++it;
        }
        else
        {
            bFound = true;
            it = m_kEntries.erase(it);
        }
    }
    return bFound;
}
