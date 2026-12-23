// c5d-cflags: -/EHsc
// src: GUESS (confidence: low)
class Source_007cea70 {
public:
    // src: GUESS (confidence: low) [0x0048ed20]
    int GetSize() const;
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual const char* GetData() const;
};
// src: GUESS (confidence: low)
class Base_007cea70 {
public:
    // src: GUESS (confidence: low) [0x00422ed0]
    Base_007cea70(int iType);
    virtual ~Base_007cea70();
protected:
    bool m_bReady;  // src: GUESS (confidence: low)
    int m_ai8[10];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Data_007cea70 {
public:
    // src: GUESS (confidence: low) [0x0047e320]
    Data_007cea70(const char* pcData, int iSize);
    ~Data_007cea70();
private:
    int m_ai0[12];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Extra_007cea70 {
public:
    // src: GUESS (confidence: low) [0x007ce7e0]
    Extra_007cea70(int iExtra);
    ~Extra_007cea70();
private:
    int m_ai0[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Ready_007cea70 : public Base_007cea70 {
public:
    Ready_007cea70(int iType) : Base_007cea70(iType) { m_bReady = true; }
};
// src: GUESS (confidence: low)
class Message_007cea70 : public Ready_007cea70 {
public:
    // src: GUESS (confidence: low) [0x007cea70]
    Message_007cea70(int iPlayer, short sFirst, short sSecond, const Source_007cea70* pkSource, int iExtra);
    virtual ~Message_007cea70();
private:
    int m_iPlayer;  // src: GUESS (confidence: low)
    short m_sFirst;  // src: GUESS (confidence: low)
    short m_sSecond;  // src: GUESS (confidence: low)
    Data_007cea70 m_kData;  // src: GUESS (confidence: low)
    Extra_007cea70 m_kExtra;  // src: GUESS (confidence: low)
};

Message_007cea70::Message_007cea70(int iPlayer, short sFirst, short sSecond, const Source_007cea70* pkSource, int iExtra)
    : Ready_007cea70(109), m_iPlayer(iPlayer), m_sFirst(sFirst), m_sSecond(sSecond), m_kData(pkSource->GetData(), pkSource->GetSize()), m_kExtra(iExtra)
{
}
