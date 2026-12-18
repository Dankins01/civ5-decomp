// Forwards to the record table held at +0x34.

// src: GUESS (confidence: low)
struct UnkRecord40_008f8b60;

// src: GUESS (confidence: low) [0x008f8b60]
class UnkRecordTable_008f8b60
{
public:
    // src: GUESS (confidence: low) [0x0085e560]
    void SetRecord(int index, const UnkRecord40_008f8b60* pRecord);
};

// src: GUESS (confidence: low) [0x0085b080]
class RecordOwner_0085b080
{
public:
    // src: GUESS (confidence: low) [0x0085b080]
    void SetRecord(int index, const UnkRecord40_008f8b60* pRecord);

    // src: GUESS (confidence: low)
    char m_pad00[0x34];
    // src: GUESS (confidence: low)
    UnkRecordTable_008f8b60 m_table;
};

void RecordOwner_0085b080::SetRecord(int index, const UnkRecord40_008f8b60* pRecord)
{
    m_table.SetRecord(index, pRecord);
}
