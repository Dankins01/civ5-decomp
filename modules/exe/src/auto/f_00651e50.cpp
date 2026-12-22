// src: GUESS (confidence: low)
class First_00651e50 {
public:
    // src: GUESS (confidence: low) [0x004f0800]
    void Clear();
private:
    unsigned char m_pad[0x264];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Second_00651e50 {
public:
    // src: GUESS (confidence: low) [0x004f6080]
    void Clear();
private:
    unsigned char m_pad[0x90];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Third_00651e50 {
public:
    // src: GUESS (confidence: low) [0x004eebd0]
    void Clear();
};
// src: GUESS (confidence: low)
class World_00651e50 {
public:
    // src: GUESS (confidence: low) [0x00651e50]
    void Clear();
private:
    int m_ai0[12];  // src: GUESS (confidence: low)
    First_00651e50 m_kFirst;  // src: GUESS (confidence: low)
    Second_00651e50 m_kSecond;  // src: GUESS (confidence: low)
    Third_00651e50 m_kThird;  // src: GUESS (confidence: low)
};

void World_00651e50::Clear()
{
    m_kFirst.Clear();
    m_kSecond.Clear();
    m_kThird.Clear();
}
