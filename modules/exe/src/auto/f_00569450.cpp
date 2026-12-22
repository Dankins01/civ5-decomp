// src: GUESS (confidence: low)
class Mesh_00569450 {
public:
    // src: GUESS (confidence: low) [0x00850d20]
    void Clear();
private:
    int m_ai0[23];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Buffers_00569450 {
public:
    // src: GUESS (confidence: low) [0x00850ed0]
    void Clear();
private:
    int m_ai0[32];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Camera_00569450 {
public:
    // src: GUESS (confidence: low) [0x00569450]
    void Reset(int iMode);
private:
    // src: GUESS (confidence: low) [0x005690c0]
    void SetMode(int iMode);
    int m_i0;  // src: GUESS (confidence: low)
    int m_i4;  // src: GUESS (confidence: low)
    float m_fFieldOfView;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
    Buffers_00569450 m_kBuffers;  // src: GUESS (confidence: low)
    Mesh_00569450 m_kMesh;  // src: GUESS (confidence: low)
    int m_iEC;  // src: GUESS (confidence: low)
};

void Camera_00569450::Reset(int iMode)
{
    m_kMesh.Clear();
    m_kBuffers.Clear();
    m_iEC = 0;
    m_i4 = 0;
    m_fFieldOfView = 1.0471976f;
    SetMode(iMode);
}
