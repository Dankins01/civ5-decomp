// Assigns the given record to each record in [first, last).

// src: GUESS (confidence: low) [0x004d6980]
class Elem_00853eb0
{
public:
    // src: GUESS (confidence: low) [0x00852a20]
    Elem_00853eb0& operator=(const Elem_00853eb0& other);

    // src: GUESS (confidence: low)
    char m_data[0x108];
};

// src: GUESS (confidence: low) [0x00853e80]
void FillRecords_00853e80(Elem_00853eb0* first, Elem_00853eb0* last, const Elem_00853eb0& value)
{
    for (; first != last; ++first)
        *first = value;
}
