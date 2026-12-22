// c5d-cflags: -/EHsc
// src: GUESS (confidence: low)
class Second_00566eb0 {
public:
    // src: GUESS (confidence: low) [0x00850fb0]
    Second_00566eb0();
private:
    int m_ai0[32];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Third_00566eb0 {
public:
    // src: GUESS (confidence: low) [0x00850d00]
    Third_00566eb0();
};
// src: GUESS (confidence: low)
class Camera_00566eb0 {
public:
    // src: GUESS (confidence: low) [0x00566eb0]
    Camera_00566eb0();
private:
    int m_i0;  // src: GUESS (confidence: low)
    int m_iCount;  // src: GUESS (confidence: low)
    float m_fFieldOfView;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
    Second_00566eb0 m_kSecond;  // src: GUESS (confidence: low)
    Third_00566eb0 m_kThird;  // src: GUESS (confidence: low)
};

Camera_00566eb0::Camera_00566eb0() : m_iCount(0), m_fFieldOfView(1.0471976f)
{
}
