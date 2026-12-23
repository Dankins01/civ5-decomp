// c5d-cflags: -/EHsc
// src: GUESS (confidence: low)
class Source_0083ae00 {
public:
    // src: GUESS (confidence: low) [0x0082f4f0]
    ~Source_0083ae00();
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Owner_0083ae00 {
public:
    void SetSource(Source_0083ae00* pkSource);
private:
    int m_ai00[0x85];  // src: GUESS (confidence: low)
    Source_0083ae00* m_pkSource;  // src: GUESS (confidence: low)
    bool m_bOwned;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0083ae00]
void Owner_0083ae00::SetSource(Source_0083ae00* pkSource)
{
    if (m_bOwned)
        delete m_pkSource;
    m_pkSource = pkSource;
    m_bOwned = false;
}
