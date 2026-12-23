// c5d-cflags: -/EHsc
// Constructor of the terrain drawer: clears its vectors and counters and builds its six shaders and its list
// of 16 entries.
// src: GUESS (confidence: low)
struct Shader_007e5650
{
    // src: GUESS (confidence: low) [0x007e5650]
    Shader_007e5650();
    // src: GUESS (confidence: low)
    int m_ai00[12];
};
// src: GUESS (confidence: low)
struct Shader_007e5870
{
    // src: GUESS (confidence: low) [0x007e5870]
    Shader_007e5870();
    // src: GUESS (confidence: low)
    int m_ai00[12];
};
// src: GUESS (confidence: low)
struct Shader_007e5950
{
    // src: GUESS (confidence: low) [0x007e5950]
    Shader_007e5950();
    // src: GUESS (confidence: low)
    int m_ai00[12];
};
// src: GUESS (confidence: low)
struct Shader_007e5730
{
    // src: GUESS (confidence: low) [0x007e5730]
    Shader_007e5730();
    // src: GUESS (confidence: low)
    int m_ai00[12];
};
// src: GUESS (confidence: low)
struct Shader_007e57d0
{
    // src: GUESS (confidence: low) [0x007e57d0]
    Shader_007e57d0();
    // src: GUESS (confidence: low)
    int m_ai00[12];
};
// src: GUESS (confidence: low)
struct Shader_007e3d50
{
    // src: GUESS (confidence: low) [0x007e3d50]
    Shader_007e3d50();
    // src: GUESS (confidence: low)
    int m_ai00[12];
};

// src: GUESS (confidence: low)
struct Vec3_005332e0
{
    // src: GUESS (confidence: low)
    Vec3_005332e0() : x(0.0f), y(0.0f), z(0.0f) {}
    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
    // src: GUESS (confidence: low)
    float z;
};
// src: GUESS (confidence: low)
template <int N> struct Ints_005332e0
{
    // src: GUESS (confidence: low)
    int m_ai[N];
};
// src: GUESS (confidence: low)
struct Entry_005332e0
{
    // src: GUESS (confidence: low)
    int m_ai00[38];
};
template <class T, unsigned int L> class FStaticVector_005332e0 // src: SDK
{
public:
    // src: GUESS (confidence: low)
    FStaticVector_005332e0()
    {
        m_uiCurrSize = 0;
        m_uiCurrMaxSize = L;
        m_pData = (T*)m_aData;
    }
    // src: GUESS (confidence: low)
    T* m_pData;
    // src: GUESS (confidence: low)
    unsigned int m_uiCurrSize;
    // src: GUESS (confidence: low)
    unsigned int m_uiCurrMaxSize;
    // src: GUESS (confidence: low)
    unsigned char m_aData[L * sizeof(T)];
    // src: GUESS (confidence: low)
    int m_i980;
};

// src: GUESS (confidence: low)
struct Group211_005332e0
{
    // src: GUESS (confidence: low)
    Group211_005332e0() : m_a(0), m_b(0) {}
    // src: GUESS (confidence: low)
    int m_a;
    // src: GUESS (confidence: low)
    int m_b;
};
// src: GUESS (confidence: low)
class TerrainDrawer_005332e0
{
public:
    // src: GUESS (confidence: low) [0x005332e0]
    TerrainDrawer_005332e0();
    // src: GUESS (confidence: low)
    char m_pad000[0x3f8];
    // src: GUESS (confidence: low)
    Vec3_005332e0 m_kA;
    // src: GUESS (confidence: low)
    Vec3_005332e0 m_kB;
    // src: GUESS (confidence: low)
    Vec3_005332e0 m_kC;
    // src: GUESS (confidence: low)
    char m_pad41c[0x11c];
    // src: GUESS (confidence: low)
    Group211_005332e0 m_k538;
    // src: GUESS (confidence: low)
    int m_i540;
    // src: GUESS (confidence: low)
    int m_i544;
    // src: GUESS (confidence: low)
    int m_i548;
    // src: GUESS (confidence: low)
    int m_i54c;
    // src: GUESS (confidence: low)
    int m_i550;
    // src: GUESS (confidence: low)
    int m_i554;
    // src: GUESS (confidence: low)
    int m_i558;
    // src: GUESS (confidence: low)
    int m_i55c;
    // src: GUESS (confidence: low)
    int m_i560;
    // src: GUESS (confidence: low)
    int m_i564;
    // src: GUESS (confidence: low)
    Shader_007e5650 m_kShader0;
    // src: GUESS (confidence: low)
    Shader_007e5870 m_kShader1;
    // src: GUESS (confidence: low)
    Shader_007e5950 m_kShader2;
    // src: GUESS (confidence: low)
    Shader_007e5730 m_kShader3;
    // src: GUESS (confidence: low)
    Shader_007e57d0 m_kShader4;
    // src: GUESS (confidence: low)
    Shader_007e3d50 m_kShader5;
    // src: GUESS (confidence: low)
    char m_pad688[0xa8c];
    // src: GUESS (confidence: low)
    FStaticVector_005332e0<Entry_005332e0, 16> m_kEntries;
    // src: GUESS (confidence: low)
    int m_iaa4[3];
    // src: GUESS (confidence: low)
    Vec3_005332e0 m_kD;
    // src: GUESS (confidence: low)
    int m_i1abc[2];
    // src: GUESS (confidence: low)
    Vec3_005332e0 m_kE;
};

TerrainDrawer_005332e0::TerrainDrawer_005332e0()
    : m_i540(0), m_i544(0), m_i548(0), m_i550(0), m_i554(0), m_i558(0), m_i560(0), m_i564(0)
{
}
