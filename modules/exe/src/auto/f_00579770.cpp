// c5d-cflags: -/GL
// src: GUESS (confidence: low)
class Queue_00579770 {
public:
    // src: GUESS (confidence: low) [0x0082c320]
    int CreateIndices(int iA, int iCount, int iB, int iC);
    // src: GUESS (confidence: low) [0x00824f20]
    unsigned short* LockIndices(int iBuffer, int iFlags);
    // src: GUESS (confidence: low) [0x00824f60]
    void UnlockIndices(int iBuffer, int iA, int iB);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Queue_00579770* g_pkQueue_00579770;
// src: GUESS (confidence: low)
class Quad_00579770 {
public:
    void Build();
private:
    int m_ai00[20];  // src: GUESS (confidence: low)
    int m_iIndices;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00579770]
void Quad_00579770::Build()
{
    m_iIndices = g_pkQueue_00579770->CreateIndices(0, 6, 0, 0);
    unsigned short* pusIndices = g_pkQueue_00579770->LockIndices(m_iIndices, 0);
    pusIndices[0] = 2;
    pusIndices[1] = 1;
    pusIndices[2] = 0;
    pusIndices[3] = 3;
    pusIndices[4] = 1;
    pusIndices[5] = 2;
    g_pkQueue_00579770->UnlockIndices(m_iIndices, 0, 0);
}
