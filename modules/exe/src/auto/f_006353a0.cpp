// c5d-cflags: -/GL
// Refreshes a view's two matrices from its camera, then updates the view.

// src: GUESS (confidence: low)
struct Matrix_006353a0
{
    float m_af[16];  // src: GUESS (confidence: low)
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
struct Matrices_006353a0
{
    // src: GUESS (confidence: low)
    __forceinline void Refresh()
    {
        m_kView = m_kCamera.GetView();
        m_kProjection = m_kCamera.GetProjection();
    }
    Matrix_006353a0 m_kView;        // src: GUESS (confidence: low)
    Matrix_006353a0 m_kProjection;  // +0x40, src: GUESS (confidence: low)
    Camera_006353a0 m_kCamera;      // +0x80, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class View_006353a0
{
public:
    // src: GUESS (confidence: low) [0x006353a0]
    void Refresh();
    // src: GUESS (confidence: low) [0x006352a0]
    void Update();
    int m_ai00[5];
    Matrices_006353a0 m_kMatrices;  // +0x14, src: GUESS (confidence: low)
};

void View_006353a0::Refresh()
{
    m_kMatrices.Refresh();
    Update();
}
