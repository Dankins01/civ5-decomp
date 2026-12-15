// Counts the live items with a given key across all groups and returns the position of the one
// with the given id among them (-1 if there is none).

// src: GUESS (confidence: low)
struct Item_006364c0
{
    // src: GUESS (confidence: low)
    short m_sID;                    // +0x000
    char m_pad002[0x92];
    // src: GUESS (confidence: low)
    int m_iKey;                     // +0x094
    // src: GUESS (confidence: low)
    unsigned char m_ucFlags;        // +0x098 (0x10 = removed)
    char m_pad099[0xbf];
};

// src: GUESS (confidence: low)
struct Group_006364c0
{
    // src: GUESS (confidence: low)
    int m_iNumItems;                // +0x000
    char m_pad004[0x20];
    // src: GUESS (confidence: low)
    Item_006364c0 m_akItems[33];    // +0x024
    char m_pad2c7c[0xe4];
};

// src: GUESS (confidence: low)
class Registry_006364c0
{
public:
    // src: GUESS (confidence: low) [0x006364c0]
    int FindIndex(const int* piKey, const short* psID) const;

    char m_pad000[0x2a0];
    // src: GUESS (confidence: low)
    Group_006364c0 m_akGroups[0x44]; // +0x2a0
};

int Registry_006364c0::FindIndex(const int* piKey, const short* psID) const
{
    int iIndex = -1;
    for (int iGroup = 0; iGroup < 0x44; ++iGroup)
    {
        for (int i = 0; i < m_akGroups[iGroup].m_iNumItems; ++i)
        {
            if (!(m_akGroups[iGroup].m_akItems[i].m_ucFlags & 0x10) && m_akGroups[iGroup].m_akItems[i].m_iKey == *piKey)
            {
                ++iIndex;
                if (m_akGroups[iGroup].m_akItems[i].m_sID == *psID)
                    return iIndex;
            }
        }
    }
    return -1;
}
