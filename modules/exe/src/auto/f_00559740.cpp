// c5d-cflags: -/EHsc -/GL
// Makes a list of texture references hold just one, set up as a shader's.

// src: GUESS (confidence: low)
inline void* operator new(unsigned int, void* p) { return p; }
// src: GUESS (confidence: low)
struct TextureRef_00559740
{
    // src: GUESS (confidence: low)
    __forceinline TextureRef_00559740() : m_iTexture(0), m_iOther(0) {}
    // src: GUESS (confidence: low) [0x0082a120]
    ~TextureRef_00559740();
    int m_i00;
    int m_iTexture;   // src: GUESS (confidence: low)
    int m_iOther;     // src: GUESS (confidence: low)
    int m_aiRest[9];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Shader_00559740
{
    // src: GUESS (confidence: low) [0x007e1a00]
    Shader_00559740();
    int m_ai[12];
};
// src: GUESS (confidence: low)
class List_00559740
{
public:
    // src: GUESS (confidence: low) [0x00559740]
    void Reset();
    // src: GUESS (confidence: low) [0x00559090]
    void Reserve(unsigned int uiMax);
    // src: GUESS (confidence: low) [0x005595b0]
    unsigned int Add(const TextureRef_00559740& kTexture);
    // src: GUESS (confidence: low)
    __forceinline void Clear()
    {
        if (m_uiCount != 0)
        {
            Destroy(m_pItems, m_uiCount);
            m_uiCount = 0;
        }
    }
    // src: GUESS (confidence: low)
    __forceinline void Destroy(TextureRef_00559740* pItems, unsigned int uiCount)
    {
        for (unsigned int i = 0; i < uiCount; ++i)
            pItems[i].~TextureRef_00559740();
    }
    TextureRef_00559740* m_pItems;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;         // src: GUESS (confidence: low)
    unsigned int m_uiMax;           // src: GUESS (confidence: low)
};

void List_00559740::Reset()
{
    Clear();
    if (m_uiMax < 1)
        Reserve(1);
    Add(TextureRef_00559740());
    new (&m_pItems[m_uiCount - 1]) Shader_00559740;
}
