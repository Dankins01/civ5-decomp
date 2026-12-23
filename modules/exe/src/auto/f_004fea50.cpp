// c5d-cflags: -/EHsc -/GL
#include <new>
// src: GUESS (confidence: low)
struct Shader_004fea50 {
    __forceinline Shader_004fea50() : m_iTexture(0), m_iOther(0) {}
    // src: GUESS (confidence: low) [0x0082a120]
    ~Shader_004fea50();
    int m_i00;  // src: GUESS (confidence: low)
    int m_iTexture;  // src: GUESS (confidence: low)
    int m_iOther;  // src: GUESS (confidence: low)
    int m_aiRest[9];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct ShaderA_004fea50 {
    // src: GUESS (confidence: low) [0x007e6100]
    ShaderA_004fea50();
    char m_ac00[0x30];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct ShaderB_004fea50 {
    // src: GUESS (confidence: low) [0x007e6340]
    ShaderB_004fea50();
    char m_ac00[0x30];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct ShaderC_004fea50 {
    // src: GUESS (confidence: low) [0x007e61d0]
    ShaderC_004fea50();
    char m_ac00[0x30];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct ShaderD_004fea50 {
    // src: GUESS (confidence: low) [0x007e62a0]
    ShaderD_004fea50();
    char m_ac00[0x30];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct ShaderE_004fea50 {
    // src: GUESS (confidence: low) [0x007e3e00]
    ShaderE_004fea50();
    char m_ac00[0x30];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class List_004fea50 {
public:
    void Clear()
    {
        Destroy(m_pkItems, m_uiCount);
        m_uiCount = 0;
    }
    void Destroy(Shader_004fea50* pkItems, unsigned int uiCount)
    {
        for (unsigned int i = 0; i < uiCount; ++i)
            pkItems[i].~Shader_004fea50();
    }
    // src: GUESS (confidence: low) [0x004e5320]
    void SetSize(const Shader_004fea50& kFill, unsigned int uiCount);
    Shader_004fea50* m_pkItems;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Owner_004fea50 {
public:
    void CreateShaders();
private:
    char m_ac00[0x60];  // src: GUESS (confidence: low)
    List_004fea50 m_kShaders;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004fea50]
void Owner_004fea50::CreateShaders()
{
    if (m_kShaders.m_uiCount != 0)
        m_kShaders.Clear();
    m_kShaders.SetSize(Shader_004fea50(), 5);
    new (&m_kShaders.m_pkItems[0]) ShaderA_004fea50;
    new (&m_kShaders.m_pkItems[1]) ShaderB_004fea50;
    new (&m_kShaders.m_pkItems[2]) ShaderC_004fea50;
    new (&m_kShaders.m_pkItems[3]) ShaderD_004fea50;
    new (&m_kShaders.m_pkItems[4]) ShaderE_004fea50;
}
