// Sets a 2D view's projection to an orthographic one over its pixel size (y down, depth 0 to 10),
// then resets the view settings that depend on it.

// src: SDK (D3DX)
struct D3DXMATRIX
{
    float m[4][4];  // src: SDK
};

// src: SDK (D3DX)
extern "C" D3DXMATRIX* __stdcall D3DXMatrixOrthoOffCenterRH(D3DXMATRIX* pOut, float l, float r, float b,
                                                            float t, float zn, float zf);

// src: GUESS (confidence: low) [0x006c54f0]
void ResetViewSettings_006c54f0();

// src: GUESS (confidence: low)
class View2D_0067c9f0
{
public:
    // src: GUESS (confidence: low) [0x0067c9f0]
    void SetupProjection();

    char m_pad000[0x5f4];
    // src: GUESS (confidence: low)
    D3DXMATRIX m_mProjection;  // +0x5f4
    char m_pad634[0x644 - 0x634];
    // src: GUESS (confidence: low)
    int m_iWidth;              // +0x644
    // src: GUESS (confidence: low)
    int m_iHeight;             // +0x648
};

void View2D_0067c9f0::SetupProjection()
{
    D3DXMatrixOrthoOffCenterRH(&m_mProjection, 0.0f, (float)m_iWidth, (float)m_iHeight, 0.0f, 0.0f, 10.0f);
    ResetViewSettings_006c54f0();
}