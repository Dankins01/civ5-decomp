// c5d-cflags: -/EHsc
// src: GUESS (confidence: low)
class Part_00696fd0 {
public:
    // src: GUESS (confidence: low) [0x00697e20]
    Part_00696fd0();
};
// src: GUESS (confidence: low)
class Base_00696fd0 {
public:
    // src: GUESS (confidence: low) [0x006947d0]
    Base_00696fd0();
    virtual ~Base_00696fd0();
private:
    int m_ai0[65];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Panel_00696fd0 : public Base_00696fd0 {
public:
    // src: GUESS (confidence: low) [0x00696fd0]
    Panel_00696fd0();
    virtual ~Panel_00696fd0();
private:
    Part_00696fd0 m_kPart;  // src: GUESS (confidence: low)
};

Panel_00696fd0::Panel_00696fd0()
{
}
