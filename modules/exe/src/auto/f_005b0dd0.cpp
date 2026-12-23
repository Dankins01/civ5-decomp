// c5d-cflags: -/EHsc -/arch:SSE2 +/arch:SSE
// src: GUESS (confidence: low)
struct First_005b0dd0
{
    int m_aiData[6];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Rect_005b0dd0
{
    Rect_005b0dd0(const Rect_005b0dd0& k) : m_fA(k.m_fA), m_fB(k.m_fB), m_fC(k.m_fC), m_fD(k.m_fD) {}
    float m_fA;  // src: GUESS (confidence: low)
    float m_fB;  // src: GUESS (confidence: low)
    float m_fC;  // src: GUESS (confidence: low)
    float m_fD;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Five_005b0dd0
{
    int m_aiData[5];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Second_005b0dd0
{
    Five_005b0dd0 m_kFive;  // src: GUESS (confidence: low)
    Rect_005b0dd0 m_kRect;  // src: GUESS (confidence: low)
};
int GetFirstDivisor_005b0dd0();
class __declspec(novtable) Base_005b0dd0
{
public:
    Base_005b0dd0() { *((char*)this - 7) = 1; }
    virtual void v0();
};
// src: GUESS (confidence: low)
class Data_005b0dd0 : public Base_005b0dd0
{
public:
    Data_005b0dd0(const First_005b0dd0& kFirst, const Second_005b0dd0& kSecond, int iUnused);
    virtual void v0();
    First_005b0dd0 m_kFirst;  // src: GUESS (confidence: low)
    Second_005b0dd0 m_kSecond;  // src: GUESS (confidence: low)
    int m_iDivisor;  // src: GUESS (confidence: low)
};
Data_005b0dd0::Data_005b0dd0(const First_005b0dd0& kFirst, const Second_005b0dd0& kSecond, int iUnused)
    : m_kFirst(kFirst), m_kSecond(kSecond)
{
    m_iDivisor = GetFirstDivisor_005b0dd0();
}
