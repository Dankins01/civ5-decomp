// c5d-cflags: -/EHsc
// src: GUESS (confidence: low)
class Base_00650c20 {
public:
    // src: GUESS (confidence: low) [0x0085af30]
    Base_00650c20();
    virtual ~Base_00650c20();
private:
    int m_ai0[45];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Middle_00650c20 : public Base_00650c20 {
public:
    Middle_00650c20()
    {
        m_iFirst = -1;
        m_iSecond = -1;
    }
private:
    int m_iFirst;  // src: GUESS (confidence: low)
    int m_iSecond;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Writer_00650c20 : public Middle_00650c20 {
public:
    // src: GUESS (confidence: low) [0x00650c20]
    Writer_00650c20();
    virtual ~Writer_00650c20();
};

Writer_00650c20::Writer_00650c20()
{
}
