// c5d-cflags: -/EHsc -/arch:SSE2 +/arch:SSE
// Constructor of an Intel TBB loop task (start_for): copies the range and the body, then asks the
// library for the number of pieces to split into first.
// src: GUESS (confidence: low)
struct First_005aff50
{
    int m_aiData[6];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Second_005aff50
{
    int m_aiData[1];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00404c40]
int GetFirstDivisor_005aff50();

// src: GUESS (confidence: low)
class __declspec(novtable) Base_005aff50
{
public:
    // The flag is in the object that contains this one.
    Base_005aff50() { *((char*)this - 7) = 1; }
    virtual void v0();  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Data_005aff50 : public Base_005aff50
{
public:
    // src: GUESS (confidence: low) [0x005aff50]
    Data_005aff50(const First_005aff50& kFirst, const Second_005aff50& kSecond, int iUnused);
    virtual void v0();  // src: GUESS (confidence: low)

    // src: GUESS (confidence: low)
    First_005aff50 m_kFirst;
    // src: GUESS (confidence: low)
    Second_005aff50 m_kSecond;
    // src: GUESS (confidence: low)
    int m_iDivisor;
};

Data_005aff50::Data_005aff50(const First_005aff50& kFirst, const Second_005aff50& kSecond, int iUnused)
    : m_kFirst(kFirst), m_kSecond(kSecond)
{
    m_iDivisor = GetFirstDivisor_005aff50();
}
