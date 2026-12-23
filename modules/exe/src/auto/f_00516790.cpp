// c5d-cflags: -/arch:SSE2
// src: GUESS (confidence: low)
struct Params_00516790 {
    int m_iA;  // src: GUESS (confidence: low)
    int m_iB;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
    int m_iD;  // src: GUESS (confidence: low)
    int m_iE;  // src: GUESS (confidence: low)
};
extern Params_00516790 g_kDefault_00516790;
// src: GUESS (confidence: low)
struct Point_00516790 {
    Point_00516790()
    {
        m_iY = 0;
        m_iX = 0;
    }
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Base_00516790 {
public:
    Base_00516790(const Params_00516790& kParams);
    int m_ai00[37];  // src: GUESS (confidence: low)
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
    int m_ai9C[201];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class View_00516790 : public Base_00516790 {
public:
    View_00516790();
private:
    Point_00516790 m_kPoint;  // src: GUESS (confidence: low)
    int m_ai3C8[3];  // src: GUESS (confidence: low)
    int m_iMinX;  // src: GUESS (confidence: low)
    int m_iMinY;  // src: GUESS (confidence: low)
    int m_iMaxX;  // src: GUESS (confidence: low)
    int m_iMaxY;  // src: GUESS (confidence: low)
};
View_00516790::View_00516790() : Base_00516790(Params_00516790(g_kDefault_00516790))
{
    m_kPoint.m_iX = m_iX;
    m_kPoint.m_iY = m_iY;
    m_iMinX = 0xffff;
    m_iMinY = 0xffff;
    m_iMaxX = 0xffff;
    m_iMaxY = 0xffff;
}
