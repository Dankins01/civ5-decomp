// c5d-cflags: -/EHsc
// src: GUESS (confidence: low)
class Base_0047e2c0 {
public:
    Base_0047e2c0(bool bOwner) : m_b4(true), m_i8(1), m_iC(0), m_i10(0), m_i14(0), m_i18(0), m_i1C(0), m_i20(0), m_b24(bOwner), m_b25(false) {}
    virtual ~Base_0047e2c0();
private:
    bool m_b4;  // src: GUESS (confidence: low)
    int m_i8;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
    int m_i10;  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
    int m_i18;  // src: GUESS (confidence: low)
    int m_i1C;  // src: GUESS (confidence: low)
    int m_i20;  // src: GUESS (confidence: low)
    bool m_b24;  // src: GUESS (confidence: low)
    bool m_b25;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Derived_0047e2c0 : public Base_0047e2c0 {
public:
    // src: GUESS (confidence: low) [0x0047e2c0]
    Derived_0047e2c0(const char* pData, int iSize, bool bOwner);
    virtual ~Derived_0047e2c0();
private:
    // src: GUESS (confidence: low) [0x0047e6b0]
    void Open(const char* pData, int iSize, bool bOwner);
    int m_iKind;  // src: GUESS (confidence: low)
    int m_i2C;  // src: GUESS (confidence: low)
};

Derived_0047e2c0::Derived_0047e2c0(const char* pData, int iSize, bool bOwner) : Base_0047e2c0(bOwner), m_iKind(2), m_i2C(0)
{
    Open(pData, iSize, bOwner);
}
