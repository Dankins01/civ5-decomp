// src: GUESS (confidence: low)
class First_00566ee0 {
public:
    // src: GUESS (confidence: low) [0x00850da0]
    void Destroy();
};
// src: GUESS (confidence: low)
class Second_00566ee0 {
public:
    // src: GUESS (confidence: low) [0x00851010]
    void Destroy();
private:
    int m_ai0[32];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Owner_00566ee0 {
public:
    // src: GUESS (confidence: low) [0x00566ee0]
    void Destroy();
private:
    int m_ai0[4];  // src: GUESS (confidence: low)
    Second_00566ee0 m_kSecond;  // src: GUESS (confidence: low)
    First_00566ee0 m_kFirst;  // src: GUESS (confidence: low)
};

void Owner_00566ee0::Destroy()
{
    m_kFirst.Destroy();
    m_kSecond.Destroy();
}
