// c5d-cflags: -/EHsc -/GL
// src: GUESS (confidence: low)
class Text_007d4090 {
public:
    // src: GUESS (confidence: low) [0x0043ad40]
    Text_007d4090();
    // src: GUESS (confidence: low) [0x0043ada0]
    ~Text_007d4090();
    int m_ai00[8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Source_007d4090 {
public:
    virtual void Unused0();
    virtual void Unused1();
    virtual void Unused2();
    virtual void Unused3();
    virtual void Unused4();
    virtual void Unused5();
    virtual void Unused6();
    virtual void Unused7();
    virtual void Unused8();
    virtual void Unused9();
    virtual void Unused10();
    virtual void Unused11();
    virtual void Unused12();
    virtual void Unused13();
    virtual void Unused14();
    virtual int Read(Text_007d4090& kText, int iFlags);
};
// src: GUESS (confidence: low)
class Reader_007d4090 {
public:
    int Read();
private:
    // src: GUESS (confidence: low) [0x007d3eb0]
    bool Prepare(bool bWait);
    int m_iState;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    Source_007d4090* m_pkSource;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007d4090]
int Reader_007d4090::Read()
{
    int iResult = 4;
    if (m_iState == 0 && Prepare(true))
    {
        Text_007d4090 kText;
        iResult = m_pkSource->Read(kText, 0);
    }
    return iResult;
}
