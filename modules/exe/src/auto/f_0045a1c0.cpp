// c5d-cflags: -/EHsc
// src: GUESS (confidence: low)
class Base_0045a1c0 {
public:
    // src: GUESS (confidence: low) [0x00444310]
    virtual ~Base_0045a1c0();
};
// src: GUESS (confidence: low)
class Derived_0045a1c0 : public Base_0045a1c0 {
public:
    // src: GUESS (confidence: low) [0x0045a1c0]
    virtual ~Derived_0045a1c0();
private:
    // src: GUESS (confidence: low) [0x00461ba0]
    void Close();
};

Derived_0045a1c0::~Derived_0045a1c0()
{
    Close();
}
