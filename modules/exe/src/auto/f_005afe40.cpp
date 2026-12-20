// c5d-cflags: -/EHsc -/arch:SSE2 +/arch:SSE
// Constructor of a message's data from two parts; it also works out the size.
// src: GUESS (confidence: low)
struct First_005afe40
{
    int m_aiData[6];
};

// src: GUESS (confidence: low)
struct Second_005afe40
{
    int m_aiData[1];
};

// src: GUESS (confidence: low) [0x00404c40]
int CalcSize_005afe40();

// src: GUESS (confidence: low)
class __declspec(novtable) Base_005afe40
{
public:
    // The flag is in the object that contains this one.
    Base_005afe40() { *((char*)this - 7) = 1; }
    virtual void v0();
};

// src: GUESS (confidence: low)
class Data_005afe40 : public Base_005afe40
{
public:
    // src: GUESS (confidence: low) [0x005afe40]
    Data_005afe40(const First_005afe40& kFirst, const Second_005afe40& kSecond, int iUnused);
    virtual void v0();

    // src: GUESS (confidence: low)
    First_005afe40 m_kFirst;
    // src: GUESS (confidence: low)
    Second_005afe40 m_kSecond;
    // src: GUESS (confidence: low)
    int m_iSize;
};

Data_005afe40::Data_005afe40(const First_005afe40& kFirst, const Second_005afe40& kSecond, int iUnused)
    : m_kFirst(kFirst), m_kSecond(kSecond)
{
    m_iSize = CalcSize_005afe40();
}
