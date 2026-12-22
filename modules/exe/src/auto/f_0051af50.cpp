// src: GUESS (confidence: low)
class First_0051af50 {
public:
    // src: GUESS (confidence: low) [0x005246f0]
    void Clear();
private:
    unsigned char m_pad[0xec];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Second_0051af50 {
public:
    // src: GUESS (confidence: low) [0x0085b020]
    void Clear();
private:
    unsigned char m_pad[0x4e7cc];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class World_0051af50 {
public:
    // src: GUESS (confidence: low) [0x0051af50]
    void Clear();
private:
    unsigned char m_pad[0x2772c];  // src: GUESS (confidence: low)
    First_0051af50 m_kFirst;  // src: GUESS (confidence: low)
    Second_0051af50 m_kSecond;  // src: GUESS (confidence: low)
    int m_iCount;  // src: GUESS (confidence: low)
};

void World_0051af50::Clear()
{
    m_kFirst.Clear();
    m_kSecond.Clear();
    m_iCount = 0;
}
