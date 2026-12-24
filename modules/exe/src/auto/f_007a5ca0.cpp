// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Puts the view's camera back in its starting place, and its movement with it.
// src: GUESS (confidence: low)
struct Vector3_007aa6f0
{
    // src: GUESS (confidence: low)
    __forceinline Vector3_007aa6f0(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Camera_007aa6f0
{
public:
    // src: GUESS (confidence: low) [0x0079c350]
    void LookAt(const Vector3_007aa6f0& kFrom, const Vector3_007aa6f0& kTo, const Vector3_007aa6f0& kUp);
    char m_ac00[0xd8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class View_007a5ca0
{
public:
    // src: GUESS (confidence: low) [0x007a5ca0]
    void ResetCamera();

    char m_ac00000[0x15608];    // src: GUESS (confidence: low)
    Camera_007aa6f0 m_kCamera;  // src: GUESS (confidence: low)
    int m_iMode;                // src: GUESS (confidence: low)
    Vector3_007aa6f0 m_kMove;   // src: GUESS (confidence: low)
    float m_f156f0;             // src: GUESS (confidence: low)
    float m_fSpeed;             // src: GUESS (confidence: low)
};

void View_007a5ca0::ResetCamera()
{
    m_kCamera.LookAt(Vector3_007aa6f0(0.0f, -100.0f, 500.0f), Vector3_007aa6f0(0.0f, 0.0f, 0.0f),
                     Vector3_007aa6f0(0.0f, 0.0f, 1.0f));
    m_iMode = 5;
    m_kMove = Vector3_007aa6f0(0.0f, 0.0f, 0.0f);
    m_fSpeed = 0.75f;
}
