// src: GUESS (confidence: low)
struct Pair_0062c0e0 {
    int m_iA;  // src: GUESS (confidence: low)
    int m_iB;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0052e020]
void Merge_0062c0e0(Pair_0062c0e0* pkA, Pair_0062c0e0* pkB, Pair_0062c0e0* pkOut);
// src: GUESS (confidence: low) [0x0052de00]
void Combine_0062c0e0(Pair_0062c0e0* pkA, Pair_0062c0e0* pkB, Pair_0062c0e0* pkOut);
// src: GUESS (confidence: low)
class Transform_0062c0e0 {
public:
    void Step();
private:
    int m_iLevel;  // src: GUESS (confidence: low)
    int m_iOffset;  // src: GUESS (confidence: low)
    int m_iSize;  // src: GUESS (confidence: low)
    Pair_0062c0e0* m_pkData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0062c0e0]
void Transform_0062c0e0::Step()
{
    int iHalf = m_iSize / 2 + 1;
    int iFrom;
    int iTo;
    int iEnd;
    if (m_iLevel % 2 == 0)
    {
        iTo = m_iSize;
        iFrom = 0;
        iEnd = iTo + iHalf;
    }
    else
    {
        iFrom = m_iSize * 2 - 2;
        iTo = 0;
        iEnd = m_iSize + 2;
    }
    int iMiddle = m_iSize + iFrom;
    Merge_0062c0e0(m_pkData + iFrom, m_pkData + iMiddle, m_pkData + iEnd);
    Combine_0062c0e0(m_pkData + iFrom, m_pkData + iMiddle, m_pkData + iTo);
    --m_iLevel;
    m_iOffset = iTo;
    m_iSize = iHalf;
}
