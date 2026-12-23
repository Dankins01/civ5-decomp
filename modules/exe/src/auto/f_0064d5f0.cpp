// c5d-cflags: -/arch:SSE2
// src: GUESS (confidence: low)
struct Vec_0064d5f0 {
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
    int m_iZ;  // src: GUESS (confidence: low)
    int m_iW;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Matrix_0064d5f0 {
    int m_ai00[12];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Command_0064d5f0 {
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    int m_iType;  // src: GUESS (confidence: low)
    int m_iId;  // src: GUESS (confidence: low)
    int m_i0C;  // src: GUESS (confidence: low)
    Vec_0064d5f0 m_kVec;  // src: GUESS (confidence: low)
    Matrix_0064d5f0 m_kMatrix;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Buffer_0064d5f0 {
public:
    // src: GUESS (confidence: low) [0x005c7d20]
    void Reserve(unsigned int uiSize);
    void* Alloc(unsigned int uiSize)
    {
        unsigned int uiOffset = m_uiSize;
        Reserve((uiOffset + uiSize + 0xfff) & ~0xfff);
        m_uiSize += uiSize;
        return m_pcData + uiOffset;
    }
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // src: GUESS (confidence: low)
    char* m_pcData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Queue_0064d5f0 {
public:
    void Draw(int iId, const Matrix_0064d5f0& kMatrix, const Vec_0064d5f0& kVec, int iType, int iBuffer);
private:
    Buffer_0064d5f0 m_akBuffers[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0064d5f0]
void Queue_0064d5f0::Draw(int iId, const Matrix_0064d5f0& kMatrix, const Vec_0064d5f0& kVec, int iType, int iBuffer)
{
    Command_0064d5f0* pkCommand = (Command_0064d5f0*)m_akBuffers[iBuffer].Alloc(sizeof(Command_0064d5f0));
    pkCommand->m_uiSize = sizeof(Command_0064d5f0);
    pkCommand->m_iType = iType;
    pkCommand->m_iId = iId;
    pkCommand->m_kVec = kVec;
    pkCommand->m_kMatrix = kMatrix;
}
