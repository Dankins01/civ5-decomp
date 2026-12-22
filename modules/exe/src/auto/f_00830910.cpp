// c5d-cflags: -/EHsc
// Constructor of an Intel TBB loop task (start_for): copies the range and the body, then asks the
// library for the number of pieces to split into first.
// src: GUESS (confidence: low)
struct Range_00830910
{
    int m_aiData[6];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Body_00830910
{
    int m_aiData[8];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00404c40]
int GetFirstDivisor_00830910();

// src: GUESS (confidence: low)
class __declspec(novtable) Base_00830910
{
public:
    // The flag is in the object that contains this one.
    Base_00830910() { *((char*)this - 7) = 1; }
    virtual void v0();  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Task_00830910 : public Base_00830910
{
public:
    // src: GUESS (confidence: low) [0x00830910]
    Task_00830910(const Range_00830910& kRange, const Body_00830910& kBody, int iUnused);
    virtual void v0();  // src: GUESS (confidence: low)

private:
    Range_00830910 m_kRange;  // src: GUESS (confidence: low)
    Body_00830910 m_kBody;    // src: GUESS (confidence: low)
    int m_iDivisor;           // src: GUESS (confidence: low)
};

Task_00830910::Task_00830910(const Range_00830910& kRange, const Body_00830910& kBody, int iUnused)
    : m_kRange(kRange), m_kBody(kBody), m_iDivisor(GetFirstDivisor_00830910())
{
}
