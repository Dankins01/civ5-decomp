// c5d-cflags: -/EHsc -/arch:SSE2 +/arch:SSE
// src: GUESS (confidence: low)
struct First_005af8d0
{
    int m_aiData[6];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Second_005af8d0
{
    int m_aiData[6];  // src: GUESS (confidence: low)
};
int GetFirstDivisor_005af8d0();
class __declspec(novtable) Base_005af8d0
{
public:
    Base_005af8d0() { *((char*)this - 7) = 1; }
    virtual void v0();
};
// src: GUESS (confidence: low)
class Data_005af8d0 : public Base_005af8d0
{
public:
    Data_005af8d0(const First_005af8d0& kFirst, const Second_005af8d0& kSecond, int iUnused);
    virtual void v0();
    First_005af8d0 m_kFirst;  // src: GUESS (confidence: low)
    Second_005af8d0 m_kSecond;  // src: GUESS (confidence: low)
    int m_iDivisor;  // src: GUESS (confidence: low)
};
Data_005af8d0::Data_005af8d0(const First_005af8d0& kFirst, const Second_005af8d0& kSecond, int iUnused)
    : m_kFirst(kFirst), m_kSecond(kSecond)
{
    m_iDivisor = GetFirstDivisor_005af8d0();
}
