// c5d-cflags: -/EHsc
// src: GUESS (confidence: low)
class Base_006b0180 {
public:
    // src: GUESS (confidence: low) [0x00696810]
    Base_006b0180();
    virtual ~Base_006b0180();
private:
    int m_ai0[419];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Middle_006b0180 : public Base_006b0180 {
public:
    Middle_006b0180()
    {
        m_iValue = 0;
        m_bOpen = false;
    }
private:
    int m_iValue;  // src: GUESS (confidence: low)
    bool m_bOpen;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Panel_006b0180 : public Middle_006b0180 {
public:
    // src: GUESS (confidence: low) [0x006b0180]
    Panel_006b0180();
    virtual ~Panel_006b0180();
};

Panel_006b0180::Panel_006b0180()
{
}
