// c5d-cflags: -/EHsc -/GL
// Adds up to so many entries of another list that belong to the other list's owner and aren't in this one yet. Answers
// how many were added.
#include <vector>

// src: GUESS (confidence: low)
struct Entry_00790300
{
    int m_iOwner;  // src: GUESS (confidence: low)
    int m_iId;  // src: GUESS (confidence: low)
};
typedef std::vector<Entry_00790300> Entries_00790500;
// src: LIB [0x004a1e60]
template <> void Entries_00790500::push_back(const Entry_00790300& kEntry);

// src: GUESS (confidence: low)
class EntryList_00790300
{
public:
    // src: GUESS (confidence: low) [0x00790500]
    int CopyFrom(const EntryList_00790300& kOther, int iCount);
    // src: GUESS (confidence: low)
    __forceinline int Find(int iId) const
    {
        for (unsigned int i = 0; i < m_aEntries.size(); ++i)
        {
            if (m_aEntries[i].m_iId == iId)
                return i;
        }
        return -1;
    }

    Entries_00790500 m_aEntries;  // src: GUESS (confidence: low)
    int m_iSelected;  // src: GUESS (confidence: low)
    int m_ai14[7];  // src: GUESS (confidence: low)
    int m_iOwner;  // src: GUESS (confidence: low)
};

int EntryList_00790300::CopyFrom(const EntryList_00790300& kOther, int iCount)
{
    const unsigned int uiEntries = kOther.m_aEntries.size();
    const int iOwner = kOther.m_iOwner;
    int iCopied = 0;
    for (unsigned int i = 0; i < uiEntries && iCount != 0; ++i)
    {
        const Entry_00790300& kEntry = kOther.m_aEntries[i];
        if (kEntry.m_iOwner == iOwner && Find(kEntry.m_iId) == -1)
        {
            m_aEntries.push_back(kEntry);
            --iCount;
            ++iCopied;
        }
    }
    return iCopied;
}
