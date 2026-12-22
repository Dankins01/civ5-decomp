// c5d-cflags: -/EHsc
// src: GUESS (confidence: low)
class Base_0063e350 {
public:
    // src: GUESS (confidence: low) [0x0063bfd0]
    Base_0063e350(int iFirst, int iSecond);
    virtual ~Base_0063e350();
};
// src: GUESS (confidence: low)
class Panel_0063e350 : public Base_0063e350 {
public:
    // src: GUESS (confidence: low) [0x0063e350]
    Panel_0063e350(int iFirst, int iSecond);
    virtual ~Panel_0063e350();
};

Panel_0063e350::Panel_0063e350(int iFirst, int iSecond) : Base_0063e350(iFirst, iSecond)
{
}
