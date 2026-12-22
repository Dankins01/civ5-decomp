// src: GUESS (confidence: low)
class First_004fbd10 {
public:
    // src: GUESS (confidence: low) [0x005e9d60]
    void Reset();
};
// src: GUESS (confidence: low)
class Second_004fbd10 {
public:
    // src: GUESS (confidence: low) [0x004fad80]
    void Reset();
};
// src: GUESS (confidence: low)
class Third_004fbd10 {
public:
    // src: GUESS (confidence: low) [0x004ea250]
    void Reset();
};
// src: GUESS (confidence: low)
class Fourth_004fbd10 {
public:
    // src: GUESS (confidence: low) [0x004f62d0]
    void Reset();
};
// src: GUESS (confidence: low)
class World_004fbd10 {
public:
    // src: GUESS (confidence: low) [0x004fbd10]
    void Reset();
private:
    int m_ai0[154];  // src: GUESS (confidence: low)
    Third_004fbd10 m_kThird;  // src: GUESS (confidence: low)
    unsigned char m_pad[0x11057];  // src: GUESS (confidence: low)
    Second_004fbd10 m_kSecond;  // src: GUESS (confidence: low)
    unsigned char m_pad2[0x3c7];  // src: GUESS (confidence: low)
    Fourth_004fbd10 m_kFourth;  // src: GUESS (confidence: low)
    unsigned char m_pad3[0x8f];  // src: GUESS (confidence: low)
    First_004fbd10 m_kFirst;  // src: GUESS (confidence: low)
};

void World_004fbd10::Reset()
{
    m_kFirst.Reset();
    m_kSecond.Reset();
    m_kThird.Reset();
    m_kFourth.Reset();
}
