// src: GUESS (confidence: low)
class Records_0059f490 {
public:
    // src: GUESS (confidence: low) [0x0059ea30]
    void Clear();
    int m_ai00[34];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Emitter_0059f490 {
public:
    void Reset(int iType);
private:
    // src: GUESS (confidence: low) [0x0059ecb0]
    void SetType(int iType);
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    int m_ai08[4];  // src: GUESS (confidence: low)
    Records_0059f490 m_kRecords;  // src: GUESS (confidence: low)
    float m_fA0;  // src: GUESS (confidence: low)
    float m_fA4;  // src: GUESS (confidence: low)
    float m_fA8;  // src: GUESS (confidence: low)
    int m_iAC;  // src: GUESS (confidence: low)
    int m_iB0;  // src: GUESS (confidence: low)
    float m_fB4;  // src: GUESS (confidence: low)
    short m_sB8;  // src: GUESS (confidence: low)
    char m_cBA;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0059f490]
void Emitter_0059f490::Reset(int iType)
{
    m_iAC = -1;
    m_iB0 = -1;
    m_fA0 = 1.0f;
    m_fA4 = 0.0f;
    m_fA8 = 1.0f;
    m_fB4 = 0.0f;
    m_sB8 = 0;
    m_cBA = 2;
    m_i04 = 0;
    m_kRecords.Clear();
    SetType(iType);
}
