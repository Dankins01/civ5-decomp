// c5d-cflags: -/arch:SSE2
// src: GUESS (confidence: low)
struct Triple_005314b0
{
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
    int m_iZ;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class View_005314b0
{
public:
    void Set(Triple_005314b0 kFirst, Triple_005314b0 kSecond);
    int m_ai00[0x100];  // src: GUESS (confidence: low)
    Triple_005314b0 m_kFirst;  // src: GUESS (confidence: low)
    Triple_005314b0 m_kSecond;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x005314b0]
void View_005314b0::Set(Triple_005314b0 kFirst, Triple_005314b0 kSecond)
{
    m_kFirst = kFirst;
    m_kSecond = kSecond;
}
