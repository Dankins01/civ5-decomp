// src: GUESS (confidence: low)
class Table_0082a120 {
public:
    // src: GUESS (confidence: low) [0x00829690]
    void Add(int iValue);
};
// src: GUESS (confidence: low) [0x04aca800]
extern Table_0082a120 g_kTable_0082a120;

// src: GUESS (confidence: low)
class Entry_0082a120 {
public:
    // src: GUESS (confidence: low) [0x0082a120]
    void Register();
private:
    int m_i0;  // src: GUESS (confidence: low)
    int m_iValue;  // src: GUESS (confidence: low)
};

void Entry_0082a120::Register()
{
    g_kTable_0082a120.Add(m_iValue);
}
