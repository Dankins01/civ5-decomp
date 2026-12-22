// c5d-cflags: -/EHsc
void* operator new(unsigned int uiSize, int iType, const char* szFile, int iLine, int iPool, int iTag);
// src: GUESS (confidence: low)
class Shader_004fad20 {
public:
    // src: GUESS (confidence: low) [0x007e51a0]
    Shader_004fad20();
private:
    int m_ai0[12];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class System_004fad20 {
public:
    // src: GUESS (confidence: low) [0x004fad20]
    void Init();
private:
    // src: GUESS (confidence: low) [0x004f2e30]
    void Prepare();
    // src: GUESS (confidence: low) [0x004faca0]
    void Bind();
    // src: GUESS (confidence: low) [0x004f9ba0]
    void Post();
    int m_i0;  // src: GUESS (confidence: low)
    Shader_004fad20* m_pkShader;  // src: GUESS (confidence: low)
};

void System_004fad20::Init()
{
    Prepare();
    m_pkShader = new (1, ".\\App\\Graphics\\HighlightSystem.cpp", 92, 42, 0) Shader_004fad20;
    Bind();
    Post();
}
