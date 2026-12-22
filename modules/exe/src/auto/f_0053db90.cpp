// src: GUESS (confidence: low)
struct Entry_0053db90 {
    unsigned char m_uiFlags;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Table_0053db90 {
public:
    // src: GUESS (confidence: low) [0x0053db90]
    void Mark(int iKey);
private:
    // src: GUESS (confidence: low) [0x0053d990]
    Entry_0053db90* Find(int iKey);
};

// Sets the top flag of the entry.
void Table_0053db90::Mark(int iKey)
{
    Find(iKey)->m_uiFlags |= 0x80;
}
