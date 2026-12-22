// c5d-cflags: -/EHsc -/GL
// Takes over the camera's view and projection, then goes on with the update.

// src: GUESS (confidence: low)
struct Matrix_006353a0
{
    float m_aaf[4][4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Camera_006353a0
{
public:
    // src: GUESS (confidence: low) [0x00664480]
    Matrix_006353a0 GetView() const;
    // src: GUESS (confidence: low) [0x006644b0]
    Matrix_006353a0 GetProjection() const;
};
// src: GUESS (confidence: low)
struct Scene_004c0af0
{
    // src: GUESS (confidence: low)
    __forceinline void TakeCamera()
    {
        m_kView = m_kCamera.GetView();
        m_kProjection = m_kCamera.GetProjection();
    }
    Matrix_006353a0 m_kView;        // src: GUESS (confidence: low)
    Matrix_006353a0 m_kProjection;  // +0x40, src: GUESS (confidence: low)
    Camera_006353a0 m_kCamera;      // +0x80, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_004c0af0
{
public:
    // src: GUESS (confidence: low) [0x004c0af0]
    void UpdateCamera();
    // src: GUESS (confidence: low) [0x0060e910]
    void Continue();
    char m_ac000[0x168];
    Scene_004c0af0 m_kScene;  // +0x168, src: GUESS (confidence: low)
};

void Object_004c0af0::UpdateCamera()
{
    m_kScene.TakeCamera();
    Continue();
}
