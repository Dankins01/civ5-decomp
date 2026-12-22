// c5d-cflags: -/EHsc
// Constructor of an Intel TBB loop task (start_for): copies the range and the body, then asks the
// library for the number of pieces to split into first.
// src: GUESS (confidence: low)
struct First_0083bdd0
{
    int m_aiData[6];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Second_0083bdd0
{
    int m_aiData[7];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00404c40]
int GetFirstDivisor_0083bdd0();

// src: GUESS (confidence: low)
class __declspec(novtable) Base_0083bdd0
{
public:
    // The flag is in the object that contains this one.
    Base_0083bdd0() { *((char*)this - 7) = 1; }
    virtual void v0();  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Data_0083bdd0 : public Base_0083bdd0
{
public:
    // src: GUESS (confidence: low) [0x0083bdd0]
    Data_0083bdd0(const First_0083bdd0& kFirst, const Second_0083bdd0& kSecond, int iUnused);
    virtual void v0();  // src: GUESS (confidence: low)

    // src: GUESS (confidence: low)
    First_0083bdd0 m_kFirst;
    // src: GUESS (confidence: low)
    Second_0083bdd0 m_kSecond;
    // src: GUESS (confidence: low)
    int m_iDivisor;
};

Data_0083bdd0::Data_0083bdd0(const First_0083bdd0& kFirst, const Second_0083bdd0& kSecond, int iUnused)
    : m_kFirst(kFirst), m_kSecond(kSecond)
{
    m_iDivisor = GetFirstDivisor_0083bdd0();
}
