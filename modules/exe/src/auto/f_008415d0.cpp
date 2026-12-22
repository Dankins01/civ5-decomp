// c5d-cflags: -/EHsc
// src: GUESS (confidence: low)
class Base_008415d0 {
public:
    // src: GUESS (confidence: low) [0x00842f20]
    Base_008415d0();
    virtual ~Base_008415d0();
private:
    int m_ai0[17];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Middle_008415d0 : public Base_008415d0 {
public:
    Middle_008415d0()
    {
        m_iX = 0;
        m_iY = 0;
        m_iZ = 0;
        m_iW = 0;
    }
private:
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
    int m_iZ;  // src: GUESS (confidence: low)
    int m_iW;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Device_008415d0 : public Middle_008415d0 {
public:
    // src: GUESS (confidence: low) [0x008415d0]
    Device_008415d0();
    virtual ~Device_008415d0();
};

Device_008415d0::Device_008415d0()
{
}
