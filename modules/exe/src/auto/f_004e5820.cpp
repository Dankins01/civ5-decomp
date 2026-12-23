// c5d-cflags: -/EHsc -/GL
#include <new>
// src: GUESS (confidence: low)
struct Shader_004e5820 {
    __forceinline Shader_004e5820() : m_iTexture(0), m_iOther(0) {}
    // src: GUESS (confidence: low) [0x0082a120]
    ~Shader_004e5820();
    int m_i00;  // src: GUESS (confidence: low)
    int m_iTexture;  // src: GUESS (confidence: low)
    int m_iOther;  // src: GUESS (confidence: low)
    int m_aiRest[9];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct ShaderA_004e5820 {
    // src: GUESS (confidence: low) [0x007e1890]
    ShaderA_004e5820();
    char m_ac00[0x30];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct ShaderB_004e5820 {
    // src: GUESS (confidence: low) [0x007e1aa0]
    ShaderB_004e5820();
    char m_ac00[0x30];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct ShaderC_004e5820 {
    // src: GUESS (confidence: low) [0x007e3e00]
    ShaderC_004e5820();
    char m_ac00[0x30];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class List_004e5820 {
public:
    void Clear()
    {
        Destroy(m_pkItems, m_uiCount);
        m_uiCount = 0;
    }
    void Destroy(Shader_004e5820* pkItems, unsigned int uiCount)
    {
        for (unsigned int i = 0; i < uiCount; ++i)
            pkItems[i].~Shader_004e5820();
    }
    // src: GUESS (confidence: low) [0x004e5320]
    void SetSize(const Shader_004e5820& kFill, unsigned int uiCount);
    Shader_004e5820* m_pkItems;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Owner_004e5820 {
public:
    void CreateShaders();
private:
    char m_ac00[0x08];  // src: GUESS (confidence: low)
    List_004e5820 m_kShaders;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004e5820]
void Owner_004e5820::CreateShaders()
{
    if (m_kShaders.m_uiCount != 0)
        m_kShaders.Clear();
    m_kShaders.SetSize(Shader_004e5820(), 3);
    new (&m_kShaders.m_pkItems[0]) ShaderA_004e5820;
    new (&m_kShaders.m_pkItems[1]) ShaderB_004e5820;
    new (&m_kShaders.m_pkItems[2]) ShaderC_004e5820;
}
