// c5d-cflags: -/EHsc -/GL
// Empties the border's drawing lists: gives back the textures of the parts and frees all vertex buffers for the next use.
#include <new>

// src: SDK
template <class T, unsigned int L, bool bPODType, unsigned int AllocPool, unsigned int nSubID> class FStaticVector
{
public:
    // src: SDK
    __forceinline void clear() { m_uiCurrSize = 0; }
    // src: SDK
    __forceinline unsigned int push_back(const T& element)
    {
        m_bIsResized = false;
        if (m_uiCurrSize == m_uiCurrMaxSize)
            GrowSize(m_uiCurrMaxSize);
        new ((void*)&m_pData[m_uiCurrSize]) T(element);
        return m_uiCurrSize++;
    }
    // src: SDK [0x004e9d10]
    void GrowSize(unsigned int uiFit);
    T* m_pData;                            // src: SDK
    unsigned int m_uiCurrSize;             // src: SDK
    unsigned int m_uiCurrMaxSize;          // src: SDK
    unsigned char m_aData[L * sizeof(T)];  // src: SDK
    bool m_bIsResized;                     // src: SDK
};
// src: GUESS (confidence: low)
struct Elem_004e9d10
{
    int m_ai[1];  // src: GUESS (confidence: low)
};
typedef FStaticVector<Elem_004e9d10, 4, true, 0x2a, 0> Handles_004e9d10;

// src: GUESS (confidence: low)
class Textures_0044d0f0
{
public:
    // src: GUESS (confidence: low) [0x0082a0e0]
    int ReleaseHandle(unsigned int uiHandle);
    // src: GUESS (confidence: low) [0x0082c180]
    int CreateVertexBuffer(int iFormat, int iVertices, int iUnused, int bUpdatable);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_0044d0f0* g_pkTextures_0044d0f0;

// src: GUESS (confidence: low)
struct Part_004ea520
{
    int m_iTexture;  // src: GUESS (confidence: low)
    int m_ai04[4];
};
// src: GUESS (confidence: low)
struct Parts_004ea520
{
    // src: GUESS (confidence: low)
    __forceinline Part_004ea520& operator[](unsigned int uiPart) { return m_pParts[uiPart]; }
    __forceinline void clear() { for (unsigned int i = 0; i < m_uiParts; ++i) ; m_uiParts = 0; }
    Part_004ea520* m_pParts;  // src: GUESS (confidence: low)
    unsigned int m_uiParts;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Border_004ea520
{
public:
    // src: GUESS (confidence: low) [0x004ea520]
    void ClearDrawing();
    char m_ac0000[0x9d00];
    Handles_004e9d10 m_kBuffers;      // +0x9d00, src: GUESS (confidence: low)
    Handles_004e9d10 m_kFreeBuffers;  // +0x9d20, src: GUESS (confidence: low)
    Parts_004ea520 m_kParts;           // +0x9d40, src: GUESS (confidence: low)
    char m_ac9d48[0x500c];
    int m_ied54;                      // +0xed54, src: GUESS (confidence: low)
    char m_aced58[0x200c];
    int m_i10d64;                     // +0x10d64, src: GUESS (confidence: low)
    int m_i10d68;
    int m_i10d6c;                     // +0x10d6c, src: GUESS (confidence: low)
};

void Border_004ea520::ClearDrawing()
{
    unsigned int uiParts = m_kParts.m_uiParts;
    for (unsigned int i = 0; i < uiParts; ++i)
        g_pkTextures_0044d0f0->ReleaseHandle(m_kParts[i].m_iTexture);
    m_kParts.clear();
    m_i10d6c = 0;
    unsigned int uiBuffers = m_kBuffers.m_uiCurrSize;
    m_kFreeBuffers.clear();
    for (unsigned int i = 0; i < uiBuffers; ++i)
        m_kFreeBuffers.push_back(m_kBuffers.m_pData[i]);
    m_i10d64 = 0;
    m_ied54 = 0;
}
