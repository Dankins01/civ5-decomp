// c5d-cflags: -/EHsc -/GL
// Constructor of an unknown 0x50-byte class: three fields start at 0x0fffffff (a "none"
// value), the rest at 0. Named by offset.

// src: GUESS (confidence: low)
class Owner_00838450
{
public:
    Owner_00838450();

private:
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    int m_i04;
    // src: GUESS (confidence: low)
    int m_i08;
    // src: GUESS (confidence: low)
    int m_i0c;
    // src: GUESS (confidence: low)
    int m_i10;
    // src: GUESS (confidence: low)
    int m_i14;
    // src: GUESS (confidence: low)
    int m_i18;
    // src: GUESS (confidence: low)
    int m_i1c;
    // src: GUESS (confidence: low)
    int m_i20;
    // src: GUESS (confidence: low)
    int m_i24;
    // src: GUESS (confidence: low)
    int m_i28;
    // src: GUESS (confidence: low)
    int m_i2c;
    // src: GUESS (confidence: low)
    int m_i30;
    // src: GUESS (confidence: low)
    int m_i34;
    // src: GUESS (confidence: low)
    int m_i38;
    // src: GUESS (confidence: low)
    int m_i3c;
    // src: GUESS (confidence: low)
    int m_i40;
    // src: GUESS (confidence: low)
    int m_i44;
    // src: GUESS (confidence: low)
    int m_i48;
    // src: GUESS (confidence: low)
    int m_i4c;
};

// src: GUESS (confidence: low) [0x00838450]
Owner_00838450::Owner_00838450() : m_i00(0x0fffffff), m_i04(0), m_i0c(0), m_i10(0)
{
    m_i08 = 0;
    m_i14 = 0;
    m_i18 = 0x0fffffff;
    m_i1c = 0x0fffffff;
    m_i20 = 0;
    m_i24 = 0;
    m_i28 = 0;
    m_i2c = 0;
    m_i30 = 0;
    m_i34 = 0;
    m_i38 = 0;
    m_i3c = 0;
    m_i40 = 0;
    m_i44 = 0;
    m_i48 = 0;
    m_i4c = 0;
}
