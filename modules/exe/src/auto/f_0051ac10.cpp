// A small inline list of up to four ids (each in the low 28 bits of an entry).

// src: GUESS (confidence: low)
struct IdEntry_0051ac10
{
    // src: GUESS (confidence: low)
    unsigned int m_uiId : 28;
    unsigned int m_uiFlags : 4;
};

// src: GUESS (confidence: low)
class IdList_0051ac10
{
public:
    // Removes every entry with this id; returns true if any was found.
    // src: GUESS (confidence: low) [0x0051ac10]
    bool Remove(unsigned int uiId);

    // src: GUESS (confidence: low)
    IdEntry_0051ac10 m_aEntries[4];     // +0x00
    // src: GUESS (confidence: low)
    unsigned int m_uiCount : 31;        // +0x10
    unsigned int m_bFlag : 1;
};

bool IdList_0051ac10::Remove(unsigned int uiId)
{
    bool bFound = false;
    for (unsigned int i = 0; i < m_uiCount; ++i)
    {
        if (m_aEntries[i].m_uiId == uiId)
        {
            bFound = true;
            for (unsigned int j = i + 1; j < m_uiCount; ++j)
                m_aEntries[j - 1] = m_aEntries[j];
            --m_uiCount;
        }
    }
    return bFound;
}
