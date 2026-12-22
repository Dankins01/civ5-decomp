// src: GUESS (confidence: low)
class Item_00835ee0 {
public:
    // src: GUESS (confidence: low) [0x00835d20]
    void Init(int iKind, int iValue);
    int m_ai0[2];  // src: GUESS (confidence: low)
    short m_s8;  // src: GUESS (confidence: low)
    short m_sIndex;  // src: GUESS (confidence: low)
    int m_aiC[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Items_00835ee0 {
public:
    // src: GUESS (confidence: low) [0x00835ee0]
    void Init(int iItem, int iValue);
private:
    unsigned char m_pad[0x2020c8];  // src: GUESS (confidence: low)
    Item_00835ee0 m_akItems[1];  // src: GUESS (confidence: low)
};

void Items_00835ee0::Init(int iItem, int iValue)
{
    m_akItems[iItem].Init(3, iValue);
    m_akItems[iItem].m_sIndex = (short)iItem;
}
