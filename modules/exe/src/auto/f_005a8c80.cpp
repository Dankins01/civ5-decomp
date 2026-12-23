// c5d-cflags: -/EHsc -/GL
#include <new>
// src: GUESS (confidence: low)
struct Shader_005a8c80 {
    __forceinline Shader_005a8c80() : m_iTexture(0), m_iOther(0) {}
    // src: GUESS (confidence: low) [0x0082a120]
    ~Shader_005a8c80();
    int m_i00;  // src: GUESS (confidence: low)
    int m_iTexture;  // src: GUESS (confidence: low)
    int m_iOther;  // src: GUESS (confidence: low)
    int m_aiRest[9];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct ShaderA_005a8c80 {
    // src: GUESS (confidence: low) [0x007e48f0]
    ShaderA_005a8c80();
    char m_ac00[0x30];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct ShaderB_005a8c80 {
    // src: GUESS (confidence: low) [0x007e49c0]
    ShaderB_005a8c80();
    char m_ac00[0x30];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct ShaderC_005a8c80 {
    // src: GUESS (confidence: low) [0x007e54b0]
    ShaderC_005a8c80();
    char m_ac00[0x30];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct ShaderD_005a8c80 {
    // src: GUESS (confidence: low) [0x007e5580]
    ShaderD_005a8c80();
    char m_ac00[0x30];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct ShaderE_005a8c80 {
    // src: GUESS (confidence: low) [0x007e6100]
    ShaderE_005a8c80();
    char m_ac00[0x30];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct ShaderF_005a8c80 {
    // src: GUESS (confidence: low) [0x007e6340]
    ShaderF_005a8c80();
    char m_ac00[0x30];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct ShaderG_005a8c80 {
    // src: GUESS (confidence: low) [0x007e1890]
    ShaderG_005a8c80();
    char m_ac00[0x30];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct ShaderH_005a8c80 {
    // src: GUESS (confidence: low) [0x007e1aa0]
    ShaderH_005a8c80();
    char m_ac00[0x30];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct ShaderI_005a8c80 {
    // src: GUESS (confidence: low) [0x007e3e00]
    ShaderI_005a8c80();
    char m_ac00[0x30];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class List_005a8c80 {
public:
    void Clear()
    {
        Destroy(m_pkItems, m_uiCount);
        m_uiCount = 0;
    }
    void Destroy(Shader_005a8c80* pkItems, unsigned int uiCount)
    {
        for (unsigned int i = 0; i < uiCount; ++i)
            pkItems[i].~Shader_005a8c80();
    }
    // src: GUESS (confidence: low) [0x004e5320]
    void SetSize(const Shader_005a8c80& kFill, unsigned int uiCount);
    Shader_005a8c80* m_pkItems;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Owner_005a8c80 {
public:
    void CreateShaders();
private:
    char m_ac00[0x2c];  // src: GUESS (confidence: low)
    List_005a8c80 m_kShaders;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x005a8c80]
void Owner_005a8c80::CreateShaders()
{
    if (m_kShaders.m_uiCount != 0)
        m_kShaders.Clear();
    m_kShaders.SetSize(Shader_005a8c80(), 9);
    new (&m_kShaders.m_pkItems[0]) ShaderA_005a8c80;
    new (&m_kShaders.m_pkItems[1]) ShaderB_005a8c80;
    new (&m_kShaders.m_pkItems[2]) ShaderC_005a8c80;
    new (&m_kShaders.m_pkItems[3]) ShaderD_005a8c80;
    new (&m_kShaders.m_pkItems[4]) ShaderE_005a8c80;
    new (&m_kShaders.m_pkItems[5]) ShaderF_005a8c80;
    new (&m_kShaders.m_pkItems[6]) ShaderG_005a8c80;
    new (&m_kShaders.m_pkItems[7]) ShaderH_005a8c80;
    new (&m_kShaders.m_pkItems[8]) ShaderI_005a8c80;
}
