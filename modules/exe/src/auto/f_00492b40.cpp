// src: GUESS (confidence: low)
class Name_00492b40 {
public:
    // src: GUESS (confidence: low) [0x007b2970]
    bool Equals(const Name_00492b40* pkOther);
};
// src: GUESS (confidence: low)
class Game_00492b40 {
public:
    // src: GUESS (confidence: low) [0x00492b40]
    int IsSameName();
private:
    unsigned char m_pad[0x944];  // src: GUESS (confidence: low)
    Name_00492b40 m_kFirst;  // src: GUESS (confidence: low)
    unsigned char m_pad2[0x177];  // src: GUESS (confidence: low)
    Name_00492b40 m_kSecond;  // src: GUESS (confidence: low)
};

int Game_00492b40::IsSameName()
{
    return m_kSecond.Equals(&m_kFirst) ? 1 : 0;
}
