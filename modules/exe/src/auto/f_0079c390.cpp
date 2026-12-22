// Sets a camera's viewport size, then its projection: the field of view its bounds span and the
// viewport's aspect ratio.

// src: GUESS (confidence: low)
struct ViewportSize_0079c390
{
    // src: GUESS (confidence: low)
    int m_iWidth;
    // src: GUESS (confidence: low)
    int m_iHeight;
};

// src: GUESS (confidence: low)
class Camera_0079c390
{
public:
    // src: GUESS (confidence: low) [0x0079c390]
    void SetViewport(const ViewportSize_0079c390& kSize);
    // The field of view, in degrees, that the camera's bounds span.
    // src: GUESS (confidence: medium) [0x0084ab70]
    double CalcSpanDeg() const;
    // src: GUESS (confidence: low) [0x0084a8e0]
    void SetProjection(float fFovDeg, float fAspect);

    char m_pad000[0x174];
    // src: GUESS (confidence: low)
    ViewportSize_0079c390 m_kViewport;  // +0x174
};

void Camera_0079c390::SetViewport(const ViewportSize_0079c390& kSize)
{
    m_kViewport = kSize;
    float fFovDeg = (float)CalcSpanDeg();
    SetProjection(fFovDeg, (float)kSize.m_iWidth / (float)kSize.m_iHeight);
}