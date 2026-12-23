// c5d-cflags: -/GL
// src: GUESS (confidence: low)
struct Vector_008639d0 {
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    float m_fZ;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Host_008639d0 {
public:
    // src: GUESS (confidence: low) [0x0084abf0]
    Vector_008639d0 GetPosition() const;
    // src: GUESS (confidence: low) [0x0084ac10]
    Vector_008639d0 GetFront() const;
    // src: GUESS (confidence: low) [0x0084b100]
    Vector_008639d0 GetUp() const;
};
// src: GUESS (confidence: low)
class Listener_008639d0 {
public:
    // src: GUESS (confidence: low) [0x0087de70]
    bool SetPosition(const Vector_008639d0& kPosition);
    // src: GUESS (confidence: low) [0x0087dda0]
    bool SetOrientation(const Vector_008639d0& kFront, const Vector_008639d0& kUp);
};
// src: GUESS (confidence: low)
class Engine_008639d0 {
public:
    // src: GUESS (confidence: low) [0x0086c4a0]
    Listener_008639d0* GetListener();
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_008639d0* g_pkEngine_008639d0;
inline void UpdatePosition_008639d0(Engine_008639d0* pkEngine, const Host_008639d0* pkHost)
{
    pkEngine->GetListener()->SetPosition(pkHost->GetPosition());
}
inline void UpdateOrientation_008639d0(Engine_008639d0* pkEngine, const Host_008639d0* pkHost)
{
    pkEngine->GetListener()->SetOrientation(pkHost->GetFront(), pkHost->GetUp());
}
void __stdcall Update_008639d0(const Host_008639d0* pkHost)
{
    if (pkHost)
    {
        UpdatePosition_008639d0(g_pkEngine_008639d0, pkHost);
        UpdateOrientation_008639d0(g_pkEngine_008639d0, pkHost);
    }
}
