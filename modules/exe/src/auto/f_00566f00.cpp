// src: GUESS (confidence: low)
class First_00566f00 {
public:
    // src: GUESS (confidence: low) [0x00850d20]
    void Clear();
private:
    int m_ai0[23];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Second_00566f00 {
public:
    // src: GUESS (confidence: low) [0x00850ed0]
    void Clear();
private:
    int m_ai0[32];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Owner_00566f00 {
public:
    // src: GUESS (confidence: low) [0x00566f00]
    void Clear();
private:
    int m_i0;  // src: GUESS (confidence: low)
    int m_iCount;  // src: GUESS (confidence: low)
    int m_ai8[2];  // src: GUESS (confidence: low)
    Second_00566f00 m_kSecond;  // src: GUESS (confidence: low)
    First_00566f00 m_kFirst;  // src: GUESS (confidence: low)
    int m_iTotal;  // src: GUESS (confidence: low)
};

void Owner_00566f00::Clear()
{
    m_kFirst.Clear();
    m_kSecond.Clear();
    m_iTotal = 0;
    m_iCount = 0;
}
