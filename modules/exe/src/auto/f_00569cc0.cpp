// c5d-cflags: -/GL
// Releases the vertex buffer of every element, takes the object out of the render lists and empties it.

// src: GUESS (confidence: low)
class HandlePool_00580e70
{
public:
    // src: GUESS (confidence: low) [0x0045a3b0]
    int Release(int iHandle);
};
// src: GUESS (confidence: low) [0x02ea5140]
extern HandlePool_00580e70 g_kVertexBuffers_02ea5140;

// src: GUESS (confidence: low)
class Lists_00564800
{
public:
    // src: GUESS (confidence: low) [0x00564800]
    void ClearId(int iId);
};
// src: GUESS (confidence: low) [0x00c27228]
extern Lists_00564800 g_kLists_00c27228;

// src: GUESS (confidence: low)
struct Elem_00569cc0
{
    int m_iVertexBuffer;  // src: GUESS (confidence: low)
    int m_ai04[6];
};
// src: GUESS (confidence: low)
struct Vector_00569cc0
{
    // src: GUESS (confidence: low)
    __forceinline Elem_00569cc0* begin() { return m_pData; }
    // src: GUESS (confidence: low)
    __forceinline Elem_00569cc0* end() { return m_pData + m_uiSize; }
    // src: GUESS (confidence: low)
    __forceinline void Resize(unsigned int uiSize) { m_uiSize = uiSize < m_uiMax ? uiSize : m_uiMax; }
    Elem_00569cc0* m_pData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;   // src: GUESS (confidence: low)
    unsigned int m_uiMax;    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_00569cc0
{
public:
    // src: GUESS (confidence: low) [0x00569cc0]
    void Clear();
    int m_00;
    Vector_00569cc0 m_kElems;  // +0x04, src: GUESS (confidence: low)
};

void Object_00569cc0::Clear()
{
    for (Elem_00569cc0* p = m_kElems.begin(); p != m_kElems.end(); ++p)
        g_kVertexBuffers_02ea5140.Release(p->m_iVertexBuffer);
    g_kLists_00c27228.ClearId((int)this);
    m_kElems.Resize(0);
}
