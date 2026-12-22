// c5d-cflags: -/arch:SSE2 +/arch:SSE
// Queues a transform command: copies a 4x4 matrix and a 4-number vector into a fresh 0x50-byte
// block of the command buffer, tells the command's resource it is done with (an empty function
// in this build), then pushes the command on the queue.

// src: GUESS (confidence: low)
struct CmdBuf_008cfdc0;

// src: GUESS (confidence: low) [0x007e1570]
int __stdcall AllocScratch50_007e1570(CmdBuf_008cfdc0* pBuf);

// src: GUESS (confidence: low)
class CmdQueue_008ccd80
{
public:
    void PushEntry(int iHandle, int iValue, short sKind);  // src: GUESS (confidence: low) [0x00832e00]
};

// src: GUESS (confidence: low)
struct Matrix_0057c410
{
    float m_af[16];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Vector4_0057c410
{
    float m_af[4];  // src: GUESS (confidence: low)
};

// The block the command reads.
// src: GUESS (confidence: low)
struct TransformBlock_0057c410
{
    Matrix_0057c410 m_kMatrix;  // src: GUESS (confidence: low)
    Vector4_0057c410 m_kVector;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Resource_0057c410
{
public:
    void Unlock();  // src: GUESS (confidence: low) [0x0085b020]
};

// src: GUESS (confidence: low)
struct Command_0057c410
{
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    int m_iHandle;  // src: GUESS (confidence: low)
    int m_i0c;  // src: GUESS (confidence: low)
    int m_iValue;  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
    int m_i18;  // src: GUESS (confidence: low)
    Resource_0057c410* m_pResource;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class DrawContext_0057c410
{
public:
    void PushTransform(Command_0057c410* pCommand, const Matrix_0057c410* pMatrix,
                       const Vector4_0057c410* pVector);  // src: GUESS (confidence: low) [0x0057c410]

    int m_ai00[5];  // src: GUESS (confidence: low)
    CmdQueue_008ccd80* m_pQueue;  // src: GUESS (confidence: low)
};

void DrawContext_0057c410::PushTransform(Command_0057c410* pCommand, const Matrix_0057c410* pMatrix,
                                         const Vector4_0057c410* pVector)
{
    CmdQueue_008ccd80* pQueue = m_pQueue;
    Resource_0057c410* pResource = pCommand->m_pResource;
    TransformBlock_0057c410* pBlock =
        (TransformBlock_0057c410*)AllocScratch50_007e1570((CmdBuf_008cfdc0*)pQueue);
    pBlock->m_kMatrix = *pMatrix;
    pBlock->m_kVector = *pVector;
    pResource->Unlock();
    m_pQueue->PushEntry(pCommand->m_iHandle, pCommand->m_iValue, 0);
}
