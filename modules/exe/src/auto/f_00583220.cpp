// c5d-cflags: -/EHsc -/GL
// Gives back everything the water drawing holds: states, textures, buffers, meshes and shaders.

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
class Renderer_00583220
{
public:
    // src: GUESS (confidence: low) [0x008255b0]
    void ReleaseState(int iHandle);
    // src: GUESS (confidence: low) [0x0082a0d0]
    void ReleaseSampler(int iHandle);
    // src: GUESS (confidence: low) [0x0082a0e0]
    void ReleaseHandle(int iHandle);
    // src: GUESS (confidence: low) [0x00829fa0]
    void ReleaseTarget(int iHandle);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Renderer_00583220* g_pRenderer_00583220;
// src: GUESS (confidence: low)
class Cache_00583220
{
public:
    // src: GUESS (confidence: low) [0x0045a540]
    void Release(int iHandle);

    int m_i00;
};
// src: GUESS (confidence: low) [0x03fcf180]
extern Cache_00583220 g_kCache_00583220;
// src: GUESS (confidence: low)
class HandlePool_00583220
{
public:
    // src: GUESS (confidence: low) [0x0045a3b0]
    int Release(int iHandle);

    int m_i00;
};
// src: GUESS (confidence: low) [0x02ea5140]
extern HandlePool_00583220 g_kVertexBuffers_00583220;
// src: GUESS (confidence: low) [0x02ef9700]
extern HandlePool_00583220 g_kIndexBuffers_00583220;

// src: GUESS (confidence: low)
class Shader_00583220
{
public:
    // src: GUESS (confidence: low) [0x0082a120]
    ~Shader_00583220();
    // src: GUESS (confidence: low)
    __forceinline void operator delete(void* p) { FStringFree(p); }

    int m_i00;
};
// src: GUESS (confidence: low)
class Mesh_00583220
{
public:
    // src: GUESS (confidence: low) [0x00580e70]
    void Release();

    char m_ac00[0x3c];
};
// src: GUESS (confidence: low)
class Targets_00583220
{
public:
    // src: GUESS (confidence: low) [0x00594280]
    void Release();

    char m_ac0000[0x5880];
};
// src: GUESS (confidence: low)
class Waves_00583220
{
public:
    // src: GUESS (confidence: low) [0x00580bd0]
    void Release();

    char m_ac00[0x8c];
};

// src: GUESS (confidence: low)
class Water_00583220
{
public:
    // src: GUESS (confidence: low) [0x00583220]
    void Release();
    // src: GUESS (confidence: low)
    __forceinline void FreeShader(Shader_00583220*& pShader)
    {
        delete pShader;
        pShader = 0;
    }

    int m_i00;
    int m_i04;
    int m_i08;
    int m_i0c;
    int m_i10;
    int m_i14;
    int m_i18;
    char m_ac1c[0x28];
    int m_i44;
    int m_i48;
    int m_i4c;
    int m_i50;
    int m_i54;
    int m_i58;
    int m_i5c;
    int m_i60;
    int m_i64;
    int m_i68;
    int m_i6c;
    Shader_00583220* m_pShader70;
    int m_i74;
    int m_i78;
    int m_i7c;
    int m_i80;
    int m_i84;
    char m_ac88[0x638];
    Targets_00583220 m_kTargets;  // +0x06c0
    Waves_00583220 m_kWaves;      // +0x5f40
    int m_i5fcc;
    char m_ac5fd0[0x24];
    Mesh_00583220 m_kMeshA;       // +0x5ff4
    Mesh_00583220 m_kMeshB;       // +0x6030
    char m_ac606c[0x6c];
    Shader_00583220* m_pShader60d8;
    Shader_00583220* m_pShader60dc;
};

void Water_00583220::Release()
{
    if (g_pRenderer_00583220)
    {
        g_pRenderer_00583220->ReleaseState(m_i14);
        g_kCache_00583220.Release(m_i54);
        g_kCache_00583220.Release(m_i58);
        g_pRenderer_00583220->ReleaseSampler(m_i5c);
        g_kCache_00583220.Release(m_i60);
        g_kCache_00583220.Release(m_i10);
        g_kVertexBuffers_00583220.Release(m_i44);
        g_kVertexBuffers_00583220.Release(m_i48);
        g_kVertexBuffers_00583220.Release(m_i4c);
        g_kIndexBuffers_00583220.Release(m_i50);
        g_pRenderer_00583220->ReleaseHandle(m_i64);
        g_pRenderer_00583220->ReleaseHandle(m_i68);
        g_kCache_00583220.Release(m_i74);
        g_pRenderer_00583220->ReleaseSampler(m_i78);
        g_kCache_00583220.Release(m_i7c);
        g_kCache_00583220.Release(m_i80);
        g_kCache_00583220.Release(m_i84);
        if (m_i5fcc)
        {
            g_pRenderer_00583220->ReleaseTarget(m_i5fcc);
            m_i5fcc = 0;
        }
    }
    m_i50 = 0;
    m_i4c = 0;
    m_i48 = 0;
    m_i44 = 0;
    m_i64 = 0;
    m_i68 = 0;
    m_i74 = 0;
    m_i78 = 0;
    m_i7c = 0;
    m_i80 = 0;
    m_i84 = 0;
    m_i60 = 0;
    m_i10 = 0;
    m_i5c = 0;
    m_i58 = 0;
    m_i54 = 0;
    m_kTargets.Release();

    g_kCache_00583220.Release(m_i00);
    g_kCache_00583220.Release(m_i04);
    g_pRenderer_00583220->ReleaseSampler(m_i08);
    m_i00 = 0;
    m_i04 = 0;
    m_i08 = 0;
    m_kMeshB.Release();
    m_kMeshA.Release();
    delete m_pShader70;
    m_kWaves.Release();
    if (g_pRenderer_00583220)
        g_pRenderer_00583220->ReleaseState(m_i18);
    FreeShader(m_pShader60d8);
    FreeShader(m_pShader60dc);
}
