// c5d-cflags: -/EHsc
// src: GUESS (confidence: low)
class Base_0068c1b0 {
public:
    // src: GUESS (confidence: low) [0x0068bea0]
    Base_0068c1b0();
    virtual void Update();
    int m_ai04[42];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Part_0068c1b0 {
public:
    // src: GUESS (confidence: low) [0x006c37d0]
    Part_0068c1b0();
    int m_ai00[24];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Rect_0068c1b0 {
    Rect_0068c1b0() : m_fX(0.0f), m_fY(0.0f), m_fWidth(0.0f), m_fHeight(0.0f) {}
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    float m_fWidth;  // src: GUESS (confidence: low)
    float m_fHeight;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Range_0068c1b0 {
    Range_0068c1b0() : m_fSpeed(30.0f), m_iMin(0), m_iMax(0), m_iStep(1) {}
    float m_fSpeed;  // src: GUESS (confidence: low)
    int m_iMin;  // src: GUESS (confidence: low)
    int m_iMax;  // src: GUESS (confidence: low)
    int m_iStep;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Slider_0068c1b0 : public Base_0068c1b0 {
public:
    // src: GUESS (confidence: low) [0x0068c1b0]
    Slider_0068c1b0();
    virtual void Update();
private:
    Part_0068c1b0 m_kPart;  // src: GUESS (confidence: low)
    Rect_0068c1b0 m_kRect;  // src: GUESS (confidence: low)
    Range_0068c1b0 m_kRange;  // src: GUESS (confidence: low)
};
Slider_0068c1b0::Slider_0068c1b0()
{
}
