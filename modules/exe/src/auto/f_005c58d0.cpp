// c5d-cflags: -/EHsc -/GL
// Sets an owner's list up again with its four shaders, each built in place.
#include <new>

// src: GUESS (confidence: low)
struct Shader_005c58d0
{
    // src: GUESS (confidence: low)
    __forceinline Shader_005c58d0() : m_iTexture(0), m_iOther(0) {}
    // src: GUESS (confidence: low) [0x0082a120]
    ~Shader_005c58d0();
    int m_0;
    int m_iTexture;   // src: GUESS (confidence: low)
    int m_iOther;     // src: GUESS (confidence: low)
    int m_aiRest[9];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Shader_00661cf0
{
    // src: GUESS (confidence: low) [0x007e1890]
    Shader_00661cf0();
    char m_ac[0x30];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Shader_007e1aa0
{
    // src: GUESS (confidence: low) [0x007e1aa0]
    Shader_007e1aa0();
    char m_ac[0x30];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Shader_007e1960
{
    // src: GUESS (confidence: low) [0x007e1960]
    Shader_007e1960();
    char m_ac[0x30];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Shader_007e3e00
{
    // src: GUESS (confidence: low) [0x007e3e00]
    Shader_007e3e00();
    char m_ac[0x30];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class List_005c58d0
{
public:
    // src: GUESS (confidence: low) [0x004e5320]
    void SetSize(const Shader_005c58d0& kFill, unsigned int uiCount);
    Shader_005c58d0* m_pItems;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;     // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Owner_005c58d0
{
public:
    // src: GUESS (confidence: low) [0x005c58d0]
    void CreateShaders();
    // src: GUESS (confidence: low) [0x005c4c30]
    void ClearItems();
    char m_pad00[0xa4];
    List_005c58d0 m_kShaders;  // +0xa4, src: GUESS (confidence: low)
};

void Owner_005c58d0::CreateShaders()
{
    if (m_kShaders.m_uiCount != 0)
        ClearItems();
    m_kShaders.SetSize(Shader_005c58d0(), 4);
    new (&m_kShaders.m_pItems[0]) Shader_00661cf0;
    new (&m_kShaders.m_pItems[1]) Shader_007e1aa0;
    new (&m_kShaders.m_pItems[2]) Shader_007e1960;
    new (&m_kShaders.m_pItems[3]) Shader_007e3e00;
}
