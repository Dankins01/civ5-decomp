// Sets two values of an entry of a list, if there is one at the index.
#include <vector>

// src: GUESS (confidence: low)
struct Entry_0084dc60
{
    // src: GUESS (confidence: low) [0x00859f20]
    void Set(int iA, int iB);
};

// src: GUESS (confidence: low)
struct Host_0084dc60
{
    char m_pad00[0x4c];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    std::vector<Entry_0084dc60*> m_kEntries;

    // src: GUESS (confidence: low) [0x0084dc60]
    void SetEntry(unsigned int uiIndex, int iB, int iA);
};

void Host_0084dc60::SetEntry(unsigned int uiIndex, int iB, int iA)
{
    if (uiIndex < m_kEntries.size())
    {
        Entry_0084dc60* pEntry = m_kEntries[uiIndex];
        if (pEntry)
            pEntry->Set(iA, iB);
    }
}
