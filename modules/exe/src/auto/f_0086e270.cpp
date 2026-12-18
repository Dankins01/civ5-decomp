// Copies [first, last) to dest, record by record; returns the end of the copy.

// src: GUESS (confidence: low) [0x00783150]
struct Record_00783150
{
    // src: GUESS (confidence: low) [0x00782dd0]
    Record_00783150& operator=(const Record_00783150& other);

    // src: GUESS (confidence: low)
    char m_data[0xb0];
};

// src: GUESS (confidence: low) [0x0086e270]
Record_00783150* CopyRecords_0086e270(Record_00783150* first, Record_00783150* last, Record_00783150* dest)
{
    for (; first != last; ++first, ++dest)
        *dest = *first;
    return dest;
}
