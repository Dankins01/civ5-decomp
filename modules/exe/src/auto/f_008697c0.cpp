// c5d-cflags: -/arch:SSE2 -/GL +/GS-
// Places a scene node by a matrix and a uniform scale.

// src: SDK
struct D3DXMATRIX_004da900
{
    float m[4][4];
};
// src: SDK [0x0080e73c]
extern "C" D3DXMATRIX_004da900* __stdcall D3DXMatrixMultiply(D3DXMATRIX_004da900* pOut, const D3DXMATRIX_004da900* pM1,
                                                             const D3DXMATRIX_004da900* pM2);
// src: SDK [0x0080e772]
extern "C" D3DXMATRIX_004da900* __stdcall D3DXMatrixScaling(D3DXMATRIX_004da900* pOut, float sx, float sy, float sz);

// src: GUESS (confidence: low)
struct SceneNode_007fee30;
// src: GUESS (confidence: low) [0x007fee30]
void UpdateSceneNodeTransforms_007fee30(SceneNode_007fee30* pNode, const float* pfWorld);
// src: GUESS (confidence: low) [0x008009c0]
void SetSceneNodeScale_008009c0(SceneNode_007fee30* pNode, float fScale);

// src: GUESS (confidence: low) [0x008697c0]
void PlaceSceneNode_008697c0(SceneNode_007fee30* pNode, const D3DXMATRIX_004da900* pWorld, float fScale)
{
    if (pNode)
    {
        D3DXMATRIX_004da900 kScale;
        D3DXMATRIX_004da900 kWorld;
        D3DXMatrixScaling(&kScale, fScale, fScale, fScale);
        D3DXMatrixMultiply(&kWorld, &kScale, pWorld);
        UpdateSceneNodeTransforms_007fee30(pNode, &kWorld.m[0][0]);
        SetSceneNodeScale_008009c0(pNode, fScale);
    }
}
