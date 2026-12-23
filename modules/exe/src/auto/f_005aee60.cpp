// src: GUESS (confidence: low) [0x0045e060]
void FStringFree_005aee60(void* pBlock);

// src: GUESS (confidence: low) [0x0045e080]
void FreeAligned_005aee60(void* pBlock);

// src: GUESS (confidence: low)
struct Buffers_005aee60 {
    int m_ai00[10];  // src: GUESS (confidence: low)
    void* m_pVertices;  // src: GUESS (confidence: low)
    void* m_pNames;  // src: GUESS (confidence: low)
    int m_ai30[2];  // src: GUESS (confidence: low)
    void* m_pIndices;  // src: GUESS (confidence: low)
    void* m_pFirst;  // src: GUESS (confidence: low)
    void* m_pSecond;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Mesh_005aee60 {
public:
    void FreeBuffers();
private:
    int m_ai00[577];  // src: GUESS (confidence: low)
    Buffers_005aee60* m_pkBuffers;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x005aee60]
void Mesh_005aee60::FreeBuffers()
{
    if (m_pkBuffers)
    {
        FreeAligned_005aee60(m_pkBuffers->m_pVertices);
        FreeAligned_005aee60(m_pkBuffers->m_pIndices);
        FStringFree_005aee60(m_pkBuffers->m_pNames);
        FStringFree_005aee60(m_pkBuffers->m_pFirst);
        FStringFree_005aee60(m_pkBuffers->m_pSecond);
        m_pkBuffers->m_pVertices = 0;
        m_pkBuffers->m_pIndices = 0;
        m_pkBuffers->m_pNames = 0;
        m_pkBuffers->m_pFirst = 0;
        m_pkBuffers->m_pSecond = 0;
    }
}
