// c5d-cflags: -/EHsc -/arch:SSE2 +/arch:SSE
// Constructor of a message's data from two parts; it also works out the size.
// src: GUESS (confidence: low)
struct First_005afd00
{
    int m_aiData[3];
};

// src: GUESS (confidence: low)
struct Second_005afd00
{
    int m_aiData[2];
};

// src: GUESS (confidence: low) [0x00404c40]
int CalcSize_005afd00();

// src: GUESS (confidence: low)
class __declspec(novtable) Base_005afd00
{
public:
    // The flag is in the object that contains this one.
    Base_005afd00() { *((char*)this - 7) = 1; }
    virtual void v0();
};

// src: GUESS (confidence: low)
class Data_005afd00 : public Base_005afd00
{
public:
    // src: GUESS (confidence: low) [0x005afd00]
    Data_005afd00(const First_005afd00& kFirst, const Second_005afd00& kSecond, int iUnused);
    virtual void v0();

    // src: GUESS (confidence: low)
    First_005afd00 m_kFirst;
    // src: GUESS (confidence: low)
    Second_005afd00 m_kSecond;
    // src: GUESS (confidence: low)
    int m_iSize;
};

Data_005afd00::Data_005afd00(const First_005afd00& kFirst, const Second_005afd00& kSecond, int iUnused)
    : m_kFirst(kFirst), m_kSecond(kSecond)
{
    m_iSize = CalcSize_005afd00();
}
