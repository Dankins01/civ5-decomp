// c5d-cflags: -/EHsc -/GL
// c5d-review: Copy_0064f2b0 is declared noalias: the original's code shows the compiler knew that the call writes to
// nothing else.
// Takes a message with a decal's new transform. While events are held back it queues itself.

// src: GUESS (confidence: low)
class __single_inheritance HandlerSet_00650ac0;
// src: GUESS (confidence: low)
struct Call_00650a10
{
    HandlerSet_00650ac0* m_pObject;                 // src: GUESS (confidence: low)
    void (HandlerSet_00650ac0::*m_pfnMethod)(int);  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Block_0061dba0;
// src: GUESS (confidence: low)
struct Vector4_0061dba0;
// src: GUESS (confidence: low)
class CommandBuffer_0061dba0
{
public:
    // src: GUESS (confidence: low) [0x0061dba0]
    void Add(const Block_0061dba0& kBlock, const Vector4_0061dba0& kVector, int iKind);
    int m_ai00[4];
};
// src: GUESS (confidence: low)
struct Matrix_00650a10
{
    float m_af[16];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Arg_0064f2b0
{
    Matrix_00650a10 m_kMatrix;  // src: GUESS (confidence: low)
    bool m_bFlag;         // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Unk_0064f2b0
{
public:
    // src: GUESS (confidence: low) [0x0064f2b0]
    __declspec(noalias) void Copy_0064f2b0(const Arg_0064f2b0& kArg);
};
// src: GUESS (confidence: low)
struct Node_00650a10
{
    // src: GUESS (confidence: low)
    bool IsDeleted() const { return !m_bValid; }

    unsigned int m_uiNext;           // src: GUESS (confidence: low)
    unsigned int m_uiPrevious : 31;  // src: GUESS (confidence: low)
    unsigned int m_bValid : 1;       // src: GUESS (confidence: low)
    char m_ac008[0xf8];                // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Table_00650a10
{
    // src: GUESS (confidence: low)
    bool IsValid(unsigned int ui) const { return ui < m_uiNodes && !m_pNodes[ui].IsDeleted(); }
    // src: GUESS (confidence: low)
    Node_00650a10& operator[](unsigned int ui) { return m_pNodes[ui]; }
    int m_i00;
    int m_i04;
    Node_00650a10* m_pNodes;       // src: GUESS (confidence: low)
    unsigned int m_uiNodes;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Message_00650a10
{
    unsigned int m_uiDecal;  // src: GUESS (confidence: low)
    int m_ai04[3];
    Matrix_00650a10 m_kMatrix;     // +0x10, src: GUESS (confidence: low)
    bool m_bFlag;            // +0x50, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class HandlerSet_00650ac0
{
public:
    // src: GUESS (confidence: low) [0x00650a10]
    void OnEvent_00650a10(int iArg);
private:
    // src: GUESS (confidence: low)
    __forceinline void SetTransform(const unsigned int& uiDecal, const Arg_0064f2b0& kArg)
    {
        if (m_kTable.IsValid(uiDecal))
            ((Unk_0064f2b0*)m_kTable[uiDecal].m_ac008)->Copy_0064f2b0(kArg);
    }
    int m_i00;
    Table_00650a10 m_kTable;  // +0x04, src: GUESS (confidence: low)
    char m_ac14[0x10];
    CommandBuffer_0061dba0 m_kQueue;  // +0x24, src: GUESS (confidence: low)
    unsigned char m_ucFlags;  // +0x34, src: GUESS (confidence: low)
};

void HandlerSet_00650ac0::OnEvent_00650a10(int iArg)
{
    const Message_00650a10* pMessage = (const Message_00650a10*)iArg;
    if (!(m_kTable.IsValid(pMessage->m_uiDecal)))
        return;
    if (m_ucFlags & 1)
    {
        Call_00650a10 kCall;
        kCall.m_pfnMethod = &HandlerSet_00650ac0::OnEvent_00650a10;
        kCall.m_pObject = this;
        m_kQueue.Add(*(const Block_0061dba0*)pMessage, (const Vector4_0061dba0&)kCall, 0);
    }
    else
    {
        Arg_0064f2b0 kArg;
        kArg.m_kMatrix = pMessage->m_kMatrix;
        kArg.m_bFlag = pMessage->m_bFlag;
        SetTransform(pMessage->m_uiDecal, kArg);
    }
}
