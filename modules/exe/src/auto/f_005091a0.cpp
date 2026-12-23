// c5d-cflags: -/arch:SSE2
// src: GUESS (confidence: low)
struct Params_005091a0 {
    int m_iA;  // src: GUESS (confidence: low)
    int m_iB;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
    int m_iD;  // src: GUESS (confidence: low)
    int m_iE;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c573a8]
extern Params_005091a0 g_kDefault_005091a0;
// src: GUESS (confidence: low)
struct Point_005091a0 {
    Point_005091a0()
    {
        m_iY = 0;
        m_iX = 0;
    }
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Base_005091a0 {
public:
    // src: GUESS (confidence: low) [0x00508ec0]
    Base_005091a0(const Params_005091a0& kParams);
    int m_ai00[37];  // src: GUESS (confidence: low)
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
    int m_ai9C[201];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class View_005091a0 : public Base_005091a0 {
public:
    // src: GUESS (confidence: low) [0x005091a0]
    View_005091a0();
private:
    Point_005091a0 m_kPoint;  // src: GUESS (confidence: low)
};
View_005091a0::View_005091a0() : Base_005091a0(Params_005091a0(g_kDefault_005091a0))
{
    m_kPoint.m_iX = m_iX;
    m_kPoint.m_iY = m_iY;
}
