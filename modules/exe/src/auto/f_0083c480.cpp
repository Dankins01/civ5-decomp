// c5d-cflags: -/EHsc
// Constructor of a message's data from two parts; it also works out the size.
// src: GUESS (confidence: low)
struct First_0083c480
{
    int m_aiData[3];
};

// src: GUESS (confidence: low)
struct Second_0083c480
{
    int m_aiData[5];
};

// src: GUESS (confidence: low) [0x00404c40]
int CalcSize_0083c480();

// src: GUESS (confidence: low)
class __declspec(novtable) Base_0083c480
{
public:
    // The flag is in the object that contains this one.
    Base_0083c480() { *((char*)this - 7) = 1; }
    virtual void v0();
};

// src: GUESS (confidence: low)
class Data_0083c480 : public Base_0083c480
{
public:
    // src: GUESS (confidence: low) [0x0083c480]
    Data_0083c480(const First_0083c480& kFirst, const Second_0083c480& kSecond, int iUnused);
    virtual void v0();

    // src: GUESS (confidence: low)
    First_0083c480 m_kFirst;
    // src: GUESS (confidence: low)
    Second_0083c480 m_kSecond;
    // src: GUESS (confidence: low)
    int m_iSize;
};

Data_0083c480::Data_0083c480(const First_0083c480& kFirst, const Second_0083c480& kSecond, int iUnused)
    : m_kFirst(kFirst), m_kSecond(kSecond)
{
    m_iSize = CalcSize_0083c480();
}
