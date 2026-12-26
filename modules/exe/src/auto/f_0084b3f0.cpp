// c5d-cflags: -/EHsc -/GL
// Works out a mesh's matrices for the bones that a model has, in the layout the mesh asks for, unless they are those already.
struct Unk_009bbce0;
// src: GUESS (confidence: low) [0x0091f0c0]
void* GetField14_009bbce0(Unk_009bbce0* p);
// src: GUESS (confidence: low) [0x0091f6f0]
void Build3x4_0084b3f0(int i0, int i1, void* pMap, unsigned int uiBones, void* pMatrices);
// src: GUESS (confidence: low) [0x0091f710]
void Build4x4_0084b3f0(int i0, int i1, void* pMap, unsigned int uiBones, void* pMatrices);

struct Mesh_0084b3f0
{
    char m_ac00[6];
    unsigned short m_usUnknown : 14;
    unsigned short m_usLayout : 2;  // src: GUESS (confidence: low)
    char m_ac08[0x10];
    unsigned int m_uiFirst;  // src: GUESS (confidence: low)
    unsigned int m_uiFloats;  // src: GUESS (confidence: low)
    char m_ac20[0x10];
    unsigned short m_usBinding;  // src: GUESS (confidence: low)
};

struct Row_0084b3f0
{
    float m_af[4];
};

class Blend_0084b670
{
public:
    // src: GUESS (confidence: low) [0x0084b3f0]
    int BuildMatrices(int iCurrent, const Mesh_0084b3f0* pkMesh, int iWorld, int iPose, Unk_009bbce0** apkBindings,
                      Row_0084b3f0* pkRows);
};

int Blend_0084b670::BuildMatrices(int iCurrent, const Mesh_0084b3f0* pkMesh, int iWorld, int iPose,
                                  Unk_009bbce0** apkBindings,
                                  Row_0084b3f0* pkRows)
{
    int iBinding = pkMesh->m_usBinding;
    if (iCurrent == iBinding)
        return iCurrent;
    switch (pkMesh->m_usLayout)
    {
    case 2:
    {
        const unsigned int uiBones = pkMesh->m_uiFloats / 3 / 16;
        Build3x4_0084b3f0(iPose, iWorld, GetField14_009bbce0(apkBindings[iBinding]), uiBones,
                          pkRows + pkMesh->m_uiFirst);
        break;
    }
    case 3:
    {
        const unsigned int uiBones = pkMesh->m_uiFloats / 4 / 16;
        Build4x4_0084b3f0(iPose, iWorld, GetField14_009bbce0(apkBindings[iBinding]), uiBones,
                          pkRows + pkMesh->m_uiFirst);
        break;
    }
    }
    return iBinding;
}
