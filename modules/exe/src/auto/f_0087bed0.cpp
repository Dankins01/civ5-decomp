// src: GUESS (confidence: low)
class SoundDef_0087bed0
{
public:
    // src: GUESS (confidence: low) [0x0087bed0]
    void Reset();

private:
    int m_i00;             // src: GUESS (confidence: low)
    int m_i04;             // src: GUESS (confidence: low)
    int m_i08;             // src: GUESS (confidence: low)
    signed char m_i0c;     // src: GUESS (confidence: low)
    signed char m_i0d;     // src: GUESS (confidence: low)
    signed char m_i0e;     // src: GUESS (confidence: low)
    char m_i0f;            // src: GUESS (confidence: low)
    char m_i10;            // src: GUESS (confidence: low)
    char m_i11;            // src: GUESS (confidence: low)
    char m_ac12[2];        // src: GUESS (confidence: low)
    float m_f14;           // src: GUESS (confidence: low)
    float m_f18;           // src: GUESS (confidence: low)
    char m_i1c;            // src: GUESS (confidence: low)
    signed char m_i1d;     // src: GUESS (confidence: low)
    char m_i1e;            // src: GUESS (confidence: low)
    unsigned char m_b1f : 1;  // src: GUESS (confidence: low)
    int m_i20;             // src: GUESS (confidence: low)
    int m_i24;             // src: GUESS (confidence: low)
    int m_i28;             // src: GUESS (confidence: low)
    int m_i2c;             // src: GUESS (confidence: low)
    int m_i30;             // src: GUESS (confidence: low)
    float m_f34;           // src: GUESS (confidence: low)
    const char* m_szName;  // src: GUESS (confidence: low)
    int m_i3c;             // src: GUESS (confidence: low)
    int m_i40;             // src: GUESS (confidence: low)
    int m_i44;             // src: GUESS (confidence: low)
    int m_i48;             // src: GUESS (confidence: low)
    float m_f4c;           // src: GUESS (confidence: low)
    float m_f50;           // src: GUESS (confidence: low)
    float m_f54;           // src: GUESS (confidence: low)
    int m_i58;             // src: GUESS (confidence: low)
};

// Puts every setting back to its default.
void SoundDef_0087bed0::Reset()
{
    m_b1f = 0;
    m_i04 = -1;
    m_i30 = 0;
    m_f34 = -1.0f;
    m_i08 = -1;
    m_i0c = -1;
    m_i0d = 100;
    m_i0e = 100;
    m_i0f = 0;
    m_i10 = 0;
    m_i11 = 1;
    m_f14 = 1.0f;
    m_f18 = 0;
    m_i20 = 0;
    m_i24 = 0;
    m_i28 = 0;
    m_i2c = 0;
    m_i1c = 100;
    m_i1d = -1;
    m_i1e = 0;
    m_szName = "Data not loaded.";
    m_i3c = 0;
    m_i40 = 0;
    m_i44 = 0;
    m_i48 = 0;
    m_f4c = 1.0f;
    m_f50 = 64.0f;
    m_f54 = 256.0f;
    m_i58 = -2;
}
