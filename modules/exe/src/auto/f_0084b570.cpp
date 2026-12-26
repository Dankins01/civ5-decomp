// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Works out where an instance is drawn: where its bone is, or straight at the place it's put.
struct D3DXMATRIX_005030b0
{
    float m[16];  // src: GUESS (confidence: low)
};
// src: SDK [0x0080e73c]
extern "C" D3DXMATRIX_005030b0* __stdcall D3DXMatrixMultiply(D3DXMATRIX_005030b0* pkOut,
                                                             const D3DXMATRIX_005030b0* pkFirst,
                                                                 const D3DXMATRIX_005030b0* pkSecond);
// src: GUESS (confidence: low)
__forceinline D3DXMATRIX_005030b0 operator*(const D3DXMATRIX_005030b0& kFirst, const D3DXMATRIX_005030b0& kSecond)
{
    D3DXMATRIX_005030b0 kResult;
    D3DXMatrixMultiply(&kResult, &kFirst, &kSecond);
    return kResult;
}
struct SceneInstance_005030b0
{
    D3DXMATRIX_005030b0 m_kLocal;  // src: GUESS (confidence: low)
    D3DXMATRIX_005030b0 m_kWorld;  // src: GUESS (confidence: low)
    int m_ai80[2];
    unsigned short m_usEntry;  // src: GUESS (confidence: low)
    unsigned short m_usBone;  // src: GUESS (confidence: low)
};
struct Skeleton_004da7a0
{
    int m_i00;
    int m_iBones;  // src: GUESS (confidence: low)
};
struct Source_0084b570
{
    int m_i00;
    const Skeleton_004da7a0* m_pkSkeleton;  // src: GUESS (confidence: low)
};
struct Work_004da7a0;
struct World_004da7a0;
struct Matrix_004da7a0;
// src: GUESS (confidence: low) [0x0091fa80]
const Source_0084b570* GetSource_0084b570(int iInstance);
// src: GUESS (confidence: low) [0x00920020]
int MakePose_0084b570(int iInstance, int iUnknown, float fScale, int iMemory);
// src: GUESS (confidence: low) [0x0091f730]
void BuildWorld_004da7a0(const Skeleton_004da7a0* pSkeleton, int iFirst, int iCount, const Work_004da7a0* pLocal,
                         const Matrix_004da7a0* pOffset, World_004da7a0* pWorld);
// src: GUESS (confidence: low) [0x0091efe0]
const D3DXMATRIX_005030b0* GetBone_0084b570(int iWorld, int iBone);

struct Pose_0084b670
{
    int m_iLocal;  // src: GUESS (confidence: low)
    int m_iWorld;  // src: GUESS (confidence: low)
};
class InstanceDrawer_005030b0
{
public:
    // src: GUESS (confidence: low) [0x0084b570]
    void Draw_0084b570(SceneInstance_005030b0* pOriginal, SceneInstance_005030b0* pDrawn, int iPass);

private:
    const float* m_afScales;  // src: GUESS (confidence: low)
    const int* m_aiInstances;  // src: GUESS (confidence: low)
    const int* m_aiLocals;  // src: GUESS (confidence: low)
    const int* m_aiWorlds;  // src: GUESS (confidence: low)
};

void InstanceDrawer_005030b0::Draw_0084b570(SceneInstance_005030b0* pOriginal, SceneInstance_005030b0* pDrawn,
                                            int iPass)
{
    const int iInstance = m_aiInstances[pOriginal->m_usEntry];
    if (!iInstance)
    {
        pOriginal->m_kWorld = pOriginal->m_kLocal * pDrawn->m_kWorld;
        return;
    }
    const int* aiLocals = m_aiLocals;
    const float fScale = m_afScales[pOriginal->m_usEntry];
    const Skeleton_004da7a0* pkSkeleton = GetSource_0084b570(iInstance)->m_pkSkeleton;
    Pose_0084b670* akPoses = (Pose_0084b670*)iPass;
    if (akPoses[pOriginal->m_usEntry].m_iLocal == 0)
    {
        const int iLocal = MakePose_0084b570(iInstance, 0, fScale, aiLocals[pOriginal->m_usEntry]);
        const int iEntry = pOriginal->m_usEntry;
        akPoses[iEntry].m_iLocal = iLocal;
        const int iWorld = m_aiWorlds[iEntry];
        akPoses[iEntry].m_iWorld = iWorld;
        BuildWorld_004da7a0(pkSkeleton, 0, pkSkeleton->m_iBones, (const Work_004da7a0*)iLocal,
            (const Matrix_004da7a0*)&pDrawn->m_kWorld, (World_004da7a0*)iWorld);
    }
    pOriginal->m_kWorld = *GetBone_0084b570(akPoses[pOriginal->m_usEntry].m_iWorld, pOriginal->m_usBone);
}
