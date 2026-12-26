// c5d-cflags: -/EHsc -/GL
// Draws one instance, or, if it has a drawer of its own, only gives it its place in the world: its own one times the
// parent's.
#include <string.h>

// src: GUESS (confidence: low)
struct Matrix_00566fb0
{
    float m_aaf[4][4];  // src: GUESS (confidence: low)
};
extern "C" Matrix_00566fb0* __stdcall D3DXMatrixMultiply(Matrix_00566fb0* pkOut, const Matrix_00566fb0* pkA,
                                                         const Matrix_00566fb0* pkB);
// src: GUESS (confidence: low)
struct SceneInstance_005030b0
{
    Matrix_00566fb0 m_kLocal;  // src: GUESS (confidence: low)
    Matrix_00566fb0 m_kWorld;  // src: GUESS (confidence: low)
    int m_i80;  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class InstanceDrawer_005030b0
{
public:
    // src: GUESS (confidence: low) [0x0084b570]
    void Draw_0084b570(SceneInstance_005030b0* pkInstance, SceneInstance_005030b0* pkParent, int iPass);
    // src: GUESS (confidence: low) [0x00566fb0]
    void Place(SceneInstance_005030b0* pkInstance, SceneInstance_005030b0* pkParent, int iPass);
};

void InstanceDrawer_005030b0::Place(SceneInstance_005030b0* pkInstance, SceneInstance_005030b0* pkParent, int iPass)
{
    if (pkInstance->m_uiFlags & 0x40000)
    {
        Draw_0084b570(pkInstance, pkParent, iPass);
        return;
    }
    Matrix_00566fb0 kWorld;
    D3DXMatrixMultiply(&kWorld, &pkInstance->m_kLocal, &pkParent->m_kWorld);
    pkInstance->m_kWorld = kWorld;
}
