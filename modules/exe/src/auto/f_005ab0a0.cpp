// src: GUESS (confidence: low)
class Part_005ab0a0 {
public:
    void Update();  // src: GUESS (confidence: low) [0x005aee60]
};

// src: GUESS (confidence: low)
class Owner_005ab0a0 {
public:
    void Reset();

    char m_ac0000[8];  // src: GUESS (confidence: low)
    Part_005ab0a0 m_kPart;  // src: GUESS (confidence: low)
    char m_ac0009[0x12ef];  // src: GUESS (confidence: low)
    int m_i12f8;  // src: GUESS (confidence: low)
    int m_i12fc;  // src: GUESS (confidence: low)
    int m_i1300;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x005ab0a0]
void Owner_005ab0a0::Reset() {
    m_i12f8 = 0;
    if (m_i1300)
        m_kPart.Update();
}
