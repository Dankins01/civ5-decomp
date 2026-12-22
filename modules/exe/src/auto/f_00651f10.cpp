// src: GUESS (confidence: low)
class First_00651f10 {
public:
    // src: GUESS (confidence: low) [0x004f0c10]
    void Update(float fTime);
private:
    unsigned char m_pad[0x264];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Second_00651f10 {
public:
    // src: GUESS (confidence: low) [0x004f6510]
    void Update(float fTime);
};
// src: GUESS (confidence: low)
class World_00651f10 {
public:
    // src: GUESS (confidence: low) [0x00651f10]
    void Update(float fTime);
private:
    int m_ai0[12];  // src: GUESS (confidence: low)
    First_00651f10 m_kFirst;  // src: GUESS (confidence: low)
    Second_00651f10 m_kSecond;  // src: GUESS (confidence: low)
};

void World_00651f10::Update(float fTime)
{
    m_kFirst.Update(fTime);
    m_kSecond.Update(fTime);
}
