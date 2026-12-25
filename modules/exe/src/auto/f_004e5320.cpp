// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// FireWorks FFastVector::push_back for a number of copies of one set of shader inputs, each of which counts one more use
// of its texture.
#include <new>

// src: GUESS (confidence: low)
class Textures_004da420
{
public:
    // src: GUESS (confidence: low) [0x008289b0]
    void AddRef(int iTexture);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_004da420* g_pTextures_004da420;

// src: GUESS (confidence: low)
struct Shader_005c3490
{
    // src: GUESS (confidence: low)
    __forceinline Shader_005c3490(const Shader_005c3490& kOther) : m_iTexture(0), m_iOther(0)
    {
        *this = kOther;
        g_pTextures_004da420->AddRef(m_iTexture);
    }
    int m_0;           // src: GUESS (confidence: low)
    int m_iTexture;    // src: GUESS (confidence: low)
    int m_iOther;      // src: GUESS (confidence: low)
    int m_aiRest[9];   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class List_005c3490
{
public:
    // src: GUESS (confidence: low) [0x004e5320]
    void SetSize(const Shader_005c3490& kFill, unsigned int uiCount);
    // src: GUESS (confidence: low) [0x004e4a70]
    void Grow_004e4a70(unsigned int uiFit);

    Shader_005c3490* m_pData;    // src: GUESS (confidence: low)
    unsigned int m_uiSize;       // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;   // src: GUESS (confidence: low)
};

void List_005c3490::SetSize(const Shader_005c3490& kFill, unsigned int uiCount)
{
    uiCount += m_uiSize;
    if (uiCount > m_uiCapacity)
        Grow_004e4a70(uiCount);
    for (unsigned int i = m_uiSize; i < uiCount; ++i)
        new ((void*)&m_pData[i]) Shader_005c3490(kFill);
    m_uiSize = uiCount;
}
