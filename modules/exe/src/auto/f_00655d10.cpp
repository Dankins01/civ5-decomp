// Removes an id from a small list, moving the later ones down. Returns whether it was there.

// src: GUESS (confidence: low)
struct IdList_00655d10
{
    char m_pad00[5];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: medium)
    unsigned char m_ucCount;            // +0x05
    char m_pad06[0x20 - 6];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: medium)
    unsigned short m_ausIds[16];        // +0x20

    // src: GUESS (confidence: medium) [0x00655d10]
    bool Remove(int iId);
};

bool IdList_00655d10::Remove(int iId)
{
    for (unsigned int i = 0; i < m_ucCount; ++i)
    {
        if (m_ausIds[i] == iId)
        {
            for (++i; i < m_ucCount; ++i)
                m_ausIds[i - 1] = m_ausIds[i];
            --m_ucCount;
            return true;
        }
    }
    return false;
}
