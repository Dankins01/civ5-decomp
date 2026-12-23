// c5d-cflags: -/GL
// src: GUESS (confidence: low)
class Queue_00530f80 {
public:
    // src: GUESS (confidence: low) [0x00824dc0]
    void UnlockFirst(int iBuffer, int iFirst, int iCount);
    // src: GUESS (confidence: low) [0x00824f60]
    void UnlockSecond(int iBuffer, int iFirst, int iCount);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Queue_00530f80* g_pkQueue_00530f80;
// src: GUESS (confidence: low)
class Batch_00530f80 {
public:
    void Unlock();
private:
    int m_ai00[333];  // src: GUESS (confidence: low)
    int m_iColors;  // src: GUESS (confidence: low)
    int m_iVertices;  // src: GUESS (confidence: low)
    int m_iIndices;  // src: GUESS (confidence: low)
    int m_ai540[1981];  // src: GUESS (confidence: low)
    int m_iIndexCount;  // src: GUESS (confidence: low)
    int m_iColorCount;  // src: GUESS (confidence: low)
    int m_iVertexCount;  // src: GUESS (confidence: low)
    int m_iA;  // src: GUESS (confidence: low)
    int m_iB;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00530f80]
void Batch_00530f80::Unlock()
{
    g_pkQueue_00530f80->UnlockFirst(m_iVertices, 0, m_iVertexCount);
    g_pkQueue_00530f80->UnlockFirst(m_iColors, 0, m_iColorCount);
    g_pkQueue_00530f80->UnlockSecond(m_iIndices, 0, m_iIndexCount);
    m_iB = 0;
    m_iA = 0;
    m_iC = 0;
}
