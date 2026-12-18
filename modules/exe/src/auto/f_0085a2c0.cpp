// c5d-cflags: -/EHsc -/GL
// A three-argument handler of an unknown class (only the second argument is used): records a
// value read through that object, counts it when it repeats the expected value in mode 1,
// and clears a flag once the object at +0x80 has its +0x04 field set. Named by offset.

// src: GUESS (confidence: low)
struct Inner_0085a2c0
{
    unsigned char m_pad000[0x224];
    // src: GUESS (confidence: low)
    int m_i224;
};

// src: GUESS (confidence: low)
struct Source_0085a2c0
{
    unsigned char m_pad00[0x38];
    // src: GUESS (confidence: low)
    Inner_0085a2c0* m_pInner;                   // +0x38
};

// src: GUESS (confidence: low)
struct Watch_0085a2c0
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    int m_i04;
};

// src: GUESS (confidence: low)
class Owner_0085a2c0
{
public:
    void Handle(int iUnused, const Source_0085a2c0* pSource, int iUnused2);

private:
    unsigned char m_pad00[0x80];
    // src: GUESS (confidence: low)
    Watch_0085a2c0* m_pWatch;                   // +0x80
    unsigned char m_pad84[0x10];
    // src: GUESS (confidence: low)
    bool m_b94;                                 // +0x94
    unsigned char m_pad95[0xa4 - 0x95];
    // src: GUESS (confidence: low)
    int m_ia4;
    // src: GUESS (confidence: low)
    int m_ia8;
    // src: GUESS (confidence: low)
    int m_iac;
    // src: GUESS (confidence: low)
    int m_ib0;
};

// src: GUESS (confidence: low) [0x0085a2c0]
void Owner_0085a2c0::Handle(int iUnused, const Source_0085a2c0* pSource, int iUnused2)
{
    const int iValue = pSource->m_pInner->m_i224;
    m_ia4 = iValue;
    if (m_ia8 == 1 && iValue == m_iac)
        ++m_ib0;
    if (m_pWatch != 0 && m_pWatch->m_i04 != 0)
        m_b94 = false;
}
