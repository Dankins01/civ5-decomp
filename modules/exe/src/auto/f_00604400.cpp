// src: GUESS (confidence: low)
class Part_00604400 {
public:
    // src: GUESS (confidence: low) [0x00601430]
    void Clear();
};
// src: GUESS (confidence: low)
class World_00604400 {
public:
    // src: GUESS (confidence: low) [0x00604400]
    void Clear();
private:
    // src: GUESS (confidence: low) [0x00604010]
    void ClearFirst();
    // src: GUESS (confidence: low) [0x005fd050]
    void ClearSecond();
    unsigned char m_pad[0x454];  // src: GUESS (confidence: low)
    Part_00604400 m_kPart;  // src: GUESS (confidence: low)
    unsigned char m_pad2[0x7f223];  // src: GUESS (confidence: low)
    int m_iCount;  // src: GUESS (confidence: low)
};

void World_00604400::Clear()
{
    m_kPart.Clear();
    ClearFirst();
    ClearSecond();
    m_iCount = 0;
}
