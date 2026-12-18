// Assigns the given record to each record in [first, last).

// src: GUESS (confidence: low) [0x00783150]
struct Record_00783150
{
    // src: GUESS (confidence: low) [0x00782dd0]
    Record_00783150& operator=(const Record_00783150& other);

    // src: GUESS (confidence: low)
    char m_data[0xb0];
};

// src: GUESS (confidence: low) [0x00782fd0]
void FillRecords_00782fd0(Record_00783150* first, Record_00783150* last, const Record_00783150& value)
{
    for (; first != last; ++first)
        *first = value;
}
