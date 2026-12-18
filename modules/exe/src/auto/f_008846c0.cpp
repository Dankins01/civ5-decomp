// Copies the record held at +4 out to the caller; always succeeds.

// src: GUESS (confidence: low) [0x00884630]
struct Record_00884630
{
    // src: GUESS (confidence: low) [0x00884630]
    Record_00884630& operator=(const Record_00884630& other);

    // src: GUESS (confidence: low)
    int m_field00;
};

// src: GUESS (confidence: low) [0x008846c0]
class RecordOwner_008846c0
{
public:
    // src: GUESS (confidence: low) [0x008846c0]
    bool GetRecord(Record_00884630& out);

    // src: GUESS (confidence: low)
    int m_field00;
    // src: GUESS (confidence: low)
    Record_00884630 m_record;
};

bool RecordOwner_008846c0::GetRecord(Record_00884630& out)
{
    out = m_record;
    return true;
}
