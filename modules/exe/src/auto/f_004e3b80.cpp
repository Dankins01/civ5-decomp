// Reads two values from a copy of a record's info block (left unset for an invalid id).

// c5d-review: #pragma pack(4) keeps a record at 0x84 bytes; the double would otherwise pad it
// to 0x88.
#pragma pack(push, 4)
// src: GUESS (confidence: low)
struct Info_004e3b80
{
    int m_i00;
    // src: GUESS (confidence: low)
    int m_iA;                       // +0x4
    // src: GUESS (confidence: low)
    int m_iB;                       // +0x8
    int m_i0C;
    // src: GUESS (confidence: low)
    double m_d10;                   // +0x10
    int m_ai18[(0x80 - 0x18) / 4];
};

// src: GUESS (confidence: low)
struct Record_004e3b80
{
    // src: GUESS (confidence: low)
    Info_004e3b80 m_kInfo;          // +0x0
    int m_i80;
};
#pragma pack(pop)

// src: GUESS (confidence: low)
class Table_004e3b80
{
public:
    // src: GUESS (confidence: low)
    Info_004e3b80 GetInfo(unsigned int uiId) const
    {
        Info_004e3b80 kInfo;
        if (uiId != 0 && uiId < m_uiRecords)
            kInfo = m_pRecords[uiId].m_kInfo;
        return kInfo;
    }

    // src: GUESS (confidence: low) [0x004e3b80]
    void GetValues(unsigned int uiId, int& iA, int& iB) const;

    char m_pad0000[0x1400];
    // src: GUESS (confidence: low)
    Record_004e3b80* m_pRecords;    // +0x1400
    char m_pad1404[0x15e8 - 0x1404];
    // src: GUESS (confidence: low)
    unsigned int m_uiRecords;       // +0x15e8
};

void Table_004e3b80::GetValues(unsigned int uiId, int& iA, int& iB) const
{
    Info_004e3b80 kInfo = GetInfo(uiId);
    iA = kInfo.m_iA;
    iB = kInfo.m_iB;
}
