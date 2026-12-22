// c5d-cflags: -/EHsc
// src: GUESS (confidence: low)
class Base_007ce9b0 {
public:
    // src: GUESS (confidence: low) [0x00422ed0]
    Base_007ce9b0(int iKind);
    virtual ~Base_007ce9b0();
protected:
    bool m_bEnabled;  // src: GUESS (confidence: low)
    int m_ai8[10];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Middle_007ce9b0 : public Base_007ce9b0 {
public:
    Middle_007ce9b0(int iKind) : Base_007ce9b0(iKind) { m_bEnabled = true; }
    virtual ~Middle_007ce9b0();
};
// src: GUESS (confidence: low)
class Source_007ce9b0 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11();
    virtual const char* GetData();
    // src: GUESS (confidence: low) [0x0048ed20]
    int GetSize() const;
};
// src: GUESS (confidence: low)
class Data_007ce9b0 {
public:
    // src: GUESS (confidence: low) [0x0047e320]
    Data_007ce9b0(const char* pData, int iSize);
private:
    int m_ai0[12];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Extra_007ce9b0 {
public:
    // src: GUESS (confidence: low) [0x007ce7e0]
    Extra_007ce9b0(int iValue);
private:
    int m_ai0[1];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Event_007ce9b0 : public Middle_007ce9b0 {
public:
    // src: GUESS (confidence: low) [0x007ce9b0]
    Event_007ce9b0(int iOwner, int iTarget, Source_007ce9b0* pkSource, int iExtra);
    virtual ~Event_007ce9b0();
private:
    int m_iOwner;  // src: GUESS (confidence: low)
    int m_iTarget;  // src: GUESS (confidence: low)
    Data_007ce9b0 m_kData;  // src: GUESS (confidence: low)
    Extra_007ce9b0 m_kExtra;  // src: GUESS (confidence: low)
};

Event_007ce9b0::Event_007ce9b0(int iOwner, int iTarget, Source_007ce9b0* pkSource, int iExtra)
    : Middle_007ce9b0(107), m_iOwner(iOwner), m_iTarget(iTarget), m_kData(pkSource->GetData(), pkSource->GetSize()), m_kExtra(iExtra)
{
}
