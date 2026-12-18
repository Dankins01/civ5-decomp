// Assigns the given record to each record in [first, last).

// src: GUESS (confidence: low) [0x004d6980]
struct Record_004d6980
{
    // src: GUESS (confidence: low) [0x004d69e0]
    Record_004d6980& operator=(const Record_004d6980& other);

    // src: GUESS (confidence: low)
    char m_data[0x218];
};

// src: GUESS (confidence: low) [0x004a53e0]
void FillRecords_004a53e0(Record_004d6980* first, Record_004d6980* last, const Record_004d6980& value)
{
    for (; first != last; ++first)
        *first = value;
}
