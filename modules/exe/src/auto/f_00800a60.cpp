// c5d-cflags: -/O2 -/Ob1 +/Od -/arch:SSE2
// Resets a transform node: clears its counters, makes its matrix the identity (written element by
// element through a float pointer) and clears the remaining state.

extern "C" void* memset(void* dst, int val, unsigned int size);

// src: GUESS (confidence: low)
struct TransformNode_00800a60
{
    int m_i00;
    // src: GUESS (confidence: low)
    int m_i04;                      // +0x04
    // src: GUESS (confidence: low)
    int m_i08;                      // +0x08
    // src: GUESS (confidence: low)
    int m_i0c;                      // +0x0c
    unsigned char m_pad10[0x10];
    // src: GUESS (confidence: low)
    float m_aafMatrix[4][4];        // +0x20
    int m_i60;
    // src: GUESS (confidence: low)
    int m_i64;                      // +0x64
    // src: GUESS (confidence: low)
    unsigned char m_aucState[0x10]; // +0x68
    // src: GUESS (confidence: low)
    int m_i78;                      // +0x78
    // src: GUESS (confidence: low)
    int m_i7c;                      // +0x7c
    // src: GUESS (confidence: low)
    int m_i80;                      // +0x80
    // src: GUESS (confidence: low)
    int m_i84;                      // +0x84
};

// src: GUESS (confidence: low) [0x00800a60]
int ResetTransformNode_00800a60(TransformNode_00800a60* pNode)
{
    float* pf;

    pNode->m_i0c = 0;
    pNode->m_i08 = 0;
    pNode->m_i04 = 0;
    pf = &pNode->m_aafMatrix[0][0];
    *pf = 1.0f;
    pf++;
    *pf = 0.0f;
    pf++;
    *pf = 0.0f;
    pf++;
    *pf = 0.0f;
    pf++;
    *pf = 0.0f;
    pf++;
    *pf = 1.0f;
    pf++;
    *pf = 0.0f;
    pf++;
    *pf = 0.0f;
    pf++;
    *pf = 0.0f;
    pf++;
    *pf = 0.0f;
    pf++;
    *pf = 1.0f;
    pf++;
    *pf = 0.0f;
    pf++;
    *pf = 0.0f;
    pf++;
    *pf = 0.0f;
    pf++;
    *pf = 0.0f;
    pf++;
    *pf = 1.0f;
    pNode->m_i64 = 0;
    memset(pNode->m_aucState, 0, sizeof(pNode->m_aucState));
    pNode->m_i78 = 0;
    pNode->m_i7c = 0;
    pNode->m_i80 = 0;
    pNode->m_i84 = 0;
    return 0;
}
