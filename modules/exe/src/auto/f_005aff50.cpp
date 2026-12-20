// c5d-cflags: -/EHsc -/arch:SSE2 +/arch:SSE
// Constructor of a message's data from two parts; it also works out the size.
// src: GUESS (confidence: low)
struct First_005aff50
{
    int m_aiData[6];
};

// src: GUESS (confidence: low)
struct Second_005aff50
{
    int m_aiData[1];
};

// src: GUESS (confidence: low) [0x00404c40]
int CalcSize_005aff50();

// src: GUESS (confidence: low)
class __declspec(novtable) Base_005aff50
{
public:
    // The flag is in the object that contains this one.
    Base_005aff50() { *((char*)this - 7) = 1; }
    virtual void v0();
};

// src: GUESS (confidence: low)
class Data_005aff50 : public Base_005aff50
{
public:
    // src: GUESS (confidence: low) [0x005aff50]
    Data_005aff50(const First_005aff50& kFirst, const Second_005aff50& kSecond, int iUnused);
    virtual void v0();

    // src: GUESS (confidence: low)
    First_005aff50 m_kFirst;
    // src: GUESS (confidence: low)
    Second_005aff50 m_kSecond;
    // src: GUESS (confidence: low)
    int m_iSize;
};

Data_005aff50::Data_005aff50(const First_005aff50& kFirst, const Second_005aff50& kSecond, int iUnused)
    : m_kFirst(kFirst), m_kSecond(kSecond)
{
    m_iSize = CalcSize_005aff50();
}
