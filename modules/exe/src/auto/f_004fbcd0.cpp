// src: GUESS (confidence: low)
class First_004fbcd0 {
public:
    // src: GUESS (confidence: low) [0x004f0800]
    void Clear();
    int m_ai0[153];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Second_004fbcd0 {
public:
    // src: GUESS (confidence: low) [0x004eb010]
    void Clear();
    int m_ai0[0x4416];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Third_004fbcd0 {
public:
    // src: GUESS (confidence: low) [0x0085b020]
    void Clear();
    int m_ai0[242];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Fourth_004fbcd0 {
public:
    // src: GUESS (confidence: low) [0x004f6080]
    void Clear();
    int m_ai0[36];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Fifth_004fbcd0 {
public:
    // src: GUESS (confidence: low) [0x005ea1e0]
    void Clear();
    int m_i0;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Scene_004fbcd0 {
public:
    // src: GUESS (confidence: low) [0x004fbcd0]
    void Clear();
private:
    int m_i0;  // src: GUESS (confidence: low)
    First_004fbcd0 m_kFirst;  // src: GUESS (confidence: low)
    Second_004fbcd0 m_kSecond;  // src: GUESS (confidence: low)
    Third_004fbcd0 m_kThird;  // src: GUESS (confidence: low)
    Fourth_004fbcd0 m_kFourth;  // src: GUESS (confidence: low)
    Fifth_004fbcd0 m_kFifth;  // src: GUESS (confidence: low)
};

void Scene_004fbcd0::Clear()
{
    m_kFifth.Clear();
    m_kThird.Clear();
    m_kFirst.Clear();
    m_kSecond.Clear();
    m_kFourth.Clear();
}
