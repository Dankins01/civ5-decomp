// Looks an id up in the three record lists, in order, and returns the first record with it.

// src: GUESS (confidence: low)
template <class T>
struct Array_0056c210
{
    // src: GUESS (confidence: low)
    T* m_pData;
    // src: GUESS (confidence: low)
    unsigned int m_uiCount;
};

// src: GUESS (confidence: low)
struct Record_0056c210
{
    // src: GUESS (confidence: low)
    int m_iId;
};

// src: GUESS (confidence: low)
struct RecordA_0056c210 : Record_0056c210 { char m_pad[0x64]; };
// src: GUESS (confidence: low)
struct RecordB_0056c210 : Record_0056c210 { char m_pad[0x34]; };
// src: GUESS (confidence: low)
struct RecordC_0056c210 : Record_0056c210 { char m_pad[0x4c]; };

// src: GUESS (confidence: low)
class RecordSet_0056c210
{
public:
    // src: GUESS (confidence: low) [0x0056c210]
    Record_0056c210* FindRecord(int iId) const;

    char m_pad000[0xe0];
    // src: GUESS (confidence: low)
    Array_0056c210<RecordA_0056c210> m_aRecordsA;   // +0x0e0
    char m_pad0e8[0x1a8];
    // src: GUESS (confidence: low)
    Array_0056c210<RecordB_0056c210> m_aRecordsB;   // +0x290
    char m_pad298[0xe8];
    // src: GUESS (confidence: low)
    Array_0056c210<RecordC_0056c210> m_aRecordsC;   // +0x380
};

Record_0056c210* RecordSet_0056c210::FindRecord(int iId) const
{
    for (unsigned int i = 0; i < m_aRecordsA.m_uiCount; ++i)
    {
        if (m_aRecordsA.m_pData[i].m_iId == iId)
            return &m_aRecordsA.m_pData[i];
    }
    for (unsigned int i = 0; i < m_aRecordsB.m_uiCount; ++i)
    {
        if (m_aRecordsB.m_pData[i].m_iId == iId)
            return &m_aRecordsB.m_pData[i];
    }
    for (unsigned int i = 0; i < m_aRecordsC.m_uiCount; ++i)
    {
        if (m_aRecordsC.m_pData[i].m_iId == iId)
            return &m_aRecordsC.m_pData[i];
    }
    return 0;
}
