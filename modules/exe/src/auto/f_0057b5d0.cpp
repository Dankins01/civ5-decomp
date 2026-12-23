// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE +/GS-
// Queues the constants for drawing what a plane mirrors: the camera's view reflected at the plane, and the plane
// itself in clip space, so that everything behind it can be cut off.

// src: SDK
struct D3DXMATRIX;
// src: SDK
struct D3DXPLANE
{
    // src: SDK
    __forceinline D3DXPLANE& operator*=(float f)
    {
        a *= f;
        b *= f;
        c *= f;
        d *= f;
        return *this;
    }

    float a;
    float b;
    float c;
    float d;
};
extern "C"
{
// src: SDK [0x0080e73c]
D3DXMATRIX* __stdcall D3DXMatrixMultiply(D3DXMATRIX* pOut, const D3DXMATRIX* pM1, const D3DXMATRIX* pM2);
// src: SDK [0x0080e766]
D3DXMATRIX* __stdcall D3DXMatrixInverse(D3DXMATRIX* pOut, float* pDeterminant, const D3DXMATRIX* pM);
// src: SDK [0x0080e7b4]
D3DXMATRIX* __stdcall D3DXMatrixTranspose(D3DXMATRIX* pOut, const D3DXMATRIX* pM);
// src: SDK [0x0080e7a8]
D3DXPLANE* __stdcall D3DXPlaneTransform(D3DXPLANE* pOut, const D3DXPLANE* pP, const D3DXMATRIX* pM);
// src: SDK [0x0080e7ae]
D3DXMATRIX* __stdcall D3DXMatrixReflect(D3DXMATRIX* pOut, const D3DXPLANE* pPlane);
}
// src: SDK
struct D3DXMATRIX
{
    // src: SDK
    __forceinline D3DXMATRIX operator*(const D3DXMATRIX& mat) const
    {
        D3DXMATRIX matT;
        D3DXMatrixMultiply(&matT, this, &mat);
        return matT;
    }

    float m[4][4];
};

// src: GUESS (confidence: low)
class Camera_0057b5d0
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused00();
    // src: GUESS (confidence: low)
    virtual void Unused01();
    // src: GUESS (confidence: low)
    virtual void GetMatrices(D3DXMATRIX* pView, D3DXMATRIX* pProjection);
};

// src: GUESS (confidence: low)
class Queue_0057b5d0;
// src: GUESS (confidence: low)
struct FirstConstants_0057b5d0
{
    D3DXMATRIX m_kViewProjection;
    D3DXPLANE m_kPlane;          // +0x40
    D3DXMATRIX m_kInverseView;   // +0x50
};
// src: GUESS (confidence: low)
struct SecondConstants_0057b5d0
{
    D3DXMATRIX m_kViewProjection;
    D3DXMATRIX m_kView;          // +0x40
    D3DXPLANE m_kPlane;          // +0x80
};
// src: GUESS (confidence: low)
class ConstantBuffer_0057b5d0
{
public:
    // src: GUESS (confidence: low) [0x007e12d0]
    void* Map(int iArg);
    // src: GUESS (confidence: low) [0x0084d8c0]
    void Unmap(int iArg);

    char m_ac00[0xa];
    unsigned short m_usId;  // +0x0a
};
// src: GUESS (confidence: low)
class ConstantType_0057b5d0
{
public:
    // src: GUESS (confidence: low) [0x00835ea0]
    ConstantBuffer_0057b5d0* Create(Queue_0057b5d0* pQueue);
};
// src: GUESS (confidence: low)
class Renderer_0057b5d0
{
public:
    // src: GUESS (confidence: low) [0x00823170]
    void ReleaseBuffer(int iBuffer);
};
// src: GUESS (confidence: low) [0x02c713f8]
extern ConstantType_0057b5d0* g_pFirstConstants_0057b5d0;
// src: GUESS (confidence: low) [0x02c713e4]
extern ConstantType_0057b5d0* g_pSecondConstants_0057b5d0;
// src: GUESS (confidence: low) [0x02ea1430]
extern Renderer_0057b5d0* g_pRenderer_0057b5d0;

// src: GUESS (confidence: low)
class Mirror_0057b5d0
{
public:
    // src: GUESS (confidence: low) [0x0057b5d0]
    void SetConstants(Camera_0057b5d0* pCamera, const D3DXPLANE* pPlane);

    char m_ac00[0x14];
    Queue_0057b5d0* m_pQueue;  // +0x14
};

void Mirror_0057b5d0::SetConstants(Camera_0057b5d0* pCamera, const D3DXPLANE* pPlane)
{
    D3DXMATRIX kView;
    D3DXMATRIX kProjection;
    pCamera->GetMatrices(&kView, &kProjection);

    D3DXMATRIX kClip;
    D3DXMatrixMultiply(&kClip, &kView, &kProjection);
    D3DXMatrixInverse(&kClip, 0, &kClip);
    D3DXMatrixTranspose(&kClip, &kClip);
    D3DXPLANE kPlane;
    D3DXPlaneTransform(&kPlane, pPlane, &kClip);
    kPlane *= -1.0f;

    D3DXMATRIX kReflect;
    D3DXMatrixReflect(&kReflect, pPlane);
    kView = kReflect * kView;
    D3DXMATRIX kInverseView;
    D3DXMatrixInverse(&kInverseView, 0, &kView);

    {
        ConstantBuffer_0057b5d0* pBuffer = g_pFirstConstants_0057b5d0->Create(m_pQueue);
        FirstConstants_0057b5d0* pConstants = (FirstConstants_0057b5d0*)pBuffer->Map(0);
        pConstants->m_kInverseView = kInverseView;
        pConstants->m_kViewProjection = kView * kProjection;
        pConstants->m_kPlane = kPlane;
        pBuffer->Unmap(0);
        g_pRenderer_0057b5d0->ReleaseBuffer(pBuffer->m_usId);
    }
    {
        ConstantBuffer_0057b5d0* pBuffer = g_pSecondConstants_0057b5d0->Create(m_pQueue);
        SecondConstants_0057b5d0* pConstants = (SecondConstants_0057b5d0*)pBuffer->Map(0);
        pConstants->m_kViewProjection = kView * kProjection;
        pConstants->m_kView = kView;
        pConstants->m_kPlane = kPlane;
        pBuffer->Unmap(0);
        g_pRenderer_0057b5d0->ReleaseBuffer(pBuffer->m_usId);
    }
}
