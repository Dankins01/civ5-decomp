// c5d-cflags: -/EHsc -/GL
// Throws away a dynamic vertex buffer and creates a new one.

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
class Buffers_0057d9c0
{
public:
    // src: GUESS (confidence: low) [0x00832da0]
    ~Buffers_0057d9c0();
    // src: GUESS (confidence: low)
    static void operator delete(void* p) { FStringFree(p); }
};
// src: GUESS (confidence: low)
class Renderer_0057d9c0
{
public:
    // src: GUESS (confidence: low) [0x00823180]
    Buffers_0057d9c0* CreateBuffers(int iA, int iB, int iC, int iD);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Renderer_0057d9c0* g_pRenderer_0057d9c0;

// src: GUESS (confidence: low)
class Owner_0057d9c0
{
public:
    // src: GUESS (confidence: low) [0x0057d9c0]
    void RecreateBuffers();
    char m_pad00[0x14];
    Buffers_0057d9c0* m_pBuffers;  // +0x14, src: GUESS (confidence: low)
};

void Owner_0057d9c0::RecreateBuffers()
{
    delete m_pBuffers;
    m_pBuffers = 0;
    m_pBuffers = g_pRenderer_0057d9c0->CreateBuffers(8000, 0x400, 0x400000, 1);
}
