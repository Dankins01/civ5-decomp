struct Stream_0085bce0;
// src: GUESS (confidence: low)
struct Pose_0085bce0
{
    int m_ai00[16];  // src: GUESS (confidence: low)
    float m_fTime;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x008697c0]
void Sample_0085bce0(Stream_0085bce0* pkStream, const Pose_0085bce0* pkPose, float fTime);
// src: GUESS (confidence: low) [0x008696e0]
void ApplyOffsets_0085bce0(Stream_0085bce0* pkStream);
// src: GUESS (confidence: low)
struct Entry_0085bce0
{
    unsigned int m_uiNext;  // src: GUESS (confidence: low)
    unsigned int m_uiPrevious : 31;
    unsigned int m_bValid : 1;
    // src: GUESS (confidence: low)
    struct Data_0085bce0
    {
        Stream_0085bce0* m_pkStream;  // src: GUESS (confidence: low)
        int m_ai04[3];  // src: GUESS (confidence: low)
        bool m_bOffsets;  // src: GUESS (confidence: low)
    } m_kData;  // src: GUESS (confidence: low)
    bool IsDeleted() const { return !m_bValid; }
};
// src: GUESS (confidence: low)
struct Table_0085bce0
{
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    Entry_0085bce0* m_pkEntries;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    Entry_0085bce0::Data_0085bce0& GetElement(unsigned int uiIndex) { return m_pkEntries[uiIndex].m_kData; }
    bool IsElementValid(unsigned int uiIndex) const { return uiIndex < m_uiSize && !m_pkEntries[uiIndex].IsDeleted(); }
};
// src: GUESS (confidence: low)
class Owner_0085bce0
{
public:
    void Update(unsigned int uiIndex, const Pose_0085bce0* pkPose);
    char m_ac000[0x15c];  // src: GUESS (confidence: low)
    Table_0085bce0 m_kTable;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0085bce0]
void Owner_0085bce0::Update(unsigned int uiIndex, const Pose_0085bce0* pkPose)
{
    if (uiIndex == (unsigned int)-1)
        return;
    if (m_kTable.IsElementValid(uiIndex))
    {
        Entry_0085bce0::Data_0085bce0& kData = m_kTable.GetElement(uiIndex);
        Stream_0085bce0* pkStream = kData.m_pkStream;
        Sample_0085bce0(pkStream, pkPose, pkPose->m_fTime);
        if (kData.m_bOffsets)
            ApplyOffsets_0085bce0(pkStream);
    }
}
