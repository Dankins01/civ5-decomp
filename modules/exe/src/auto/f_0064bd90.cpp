// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// c5d-review: __declspec(noalias) on the queue function: without it the stores to the locals passed to it come too early
// Takes a message that changes something on an object: sends the four values on to the object's render commands under a key
// made from the message. While events are held back it queues itself.

// src: GUESS (confidence: low)
class __single_inheritance HandlerSet_0064c000;
// src: GUESS (confidence: low)
struct Call_0064bd90
{
    HandlerSet_0064c000* m_pObject;                 // src: GUESS (confidence: low)
    void (HandlerSet_0064c000::*m_pfnMethod)(int);  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Block_005e20b0;
// src: GUESS (confidence: low)
struct Vector4_005e20b0;
// src: GUESS (confidence: low)
class CommandBuffer_005e20b0
{
public:
    // src: GUESS (confidence: low) [0x005e20b0]
    __declspec(noalias) void Add(const Block_005e20b0& kBlock, const Vector4_005e20b0& kVector, int iKind);
    int m_ai00[4];
};
// src: GUESS (confidence: low)
struct Block_0064ac70;
// src: GUESS (confidence: low)
struct Id_0064ac70
{
    Id_0064ac70(int iId, int iKind) : m_iId(iId), m_iKind(iKind) {}
    Id_0064ac70(const Id_0064ac70& o) : m_iId(o.m_iId), m_iKind(o.m_iKind) {}
    int m_iId;    // src: GUESS (confidence: low)
    int m_iKind;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
typedef void (*Call_0064ac70)();
// src: GUESS (confidence: low)
class Commands_0064ac70
{
public:
    // src: GUESS (confidence: low) [0x0064ac70]
    __declspec(noalias) void Post(Id_0064ac70 kId, const Block_0064ac70* pkSecond, const Block_0064ac70* pkFirst,
                                  Call_0064ac70 pfnCall, int iBuffer);
    char m_ac00[0xc0];
};
// src: GUESS (confidence: low)
class Object_0059e0c0
{
public:
    // src: GUESS (confidence: low) [0x0059e0c0]
    void OnCommand_0059e0c0(int iBlock);

    int m_i00;
    Commands_0064ac70 m_kCommands;  // +0x04, src: GUESS (confidence: low)
    unsigned char m_ucFlags;        // +0xc4, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Call2_0064bd90
{
    Object_0059e0c0* m_pObject;                 // src: GUESS (confidence: low)
    void (Object_0059e0c0::*m_pfnMethod)(int);  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct HashedKey_0059ca50
{
    // src: GUESS (confidence: low) [0x0059ca50]
    HashedKey_0059ca50(const int& iId, int iA, int iB, int iC, int iD);
    int m_iId;            // src: GUESS (confidence: low)
    unsigned int m_uiHash;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Values_0064bd90
{
    int m_ai[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Message_0064bd90
{
    int m_iA;  // src: GUESS (confidence: low)
    int m_iB;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
    int m_iD;  // src: GUESS (confidence: low)
    Values_0064bd90 m_kValues;  // +0x10, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class HandlerSet_0064c000
{
public:
    // src: GUESS (confidence: low) [0x0064bd90]
    void OnEvent_0064bd90(int iArg);
private:
    char m_ac00[0x88];
    CommandBuffer_005e20b0 m_kQueue;  // +0x88, src: GUESS (confidence: low)
    unsigned char m_ucFlags;          // +0x98, src: GUESS (confidence: low)
    int m_iObject;                    // +0x9c, src: GUESS (confidence: low)
};

void HandlerSet_0064c000::OnEvent_0064bd90(int iArg)
{
    if (m_ucFlags & 1)
    {
        Call_0064bd90 kCall;
        kCall.m_pfnMethod = &HandlerSet_0064c000::OnEvent_0064bd90;
        kCall.m_pObject = this;
        m_kQueue.Add(*(const Block_005e20b0*)iArg, (const Vector4_005e20b0&)kCall, 0);
    }
    else
    {
        const Message_0064bd90* pMessage = (const Message_0064bd90*)iArg;
        Values_0064bd90 kValues = pMessage->m_kValues;
        HashedKey_0059ca50 kKey(m_iObject, pMessage->m_iA, pMessage->m_iB, pMessage->m_iC, pMessage->m_iD);
        Object_0059e0c0* pObject = (Object_0059e0c0*)kKey.m_iId;
        if (pObject->m_ucFlags & 1)
        {
            Call2_0064bd90 kCall;
            kCall.m_pfnMethod = &Object_0059e0c0::OnCommand_0059e0c0;
            kCall.m_pObject = pObject;
            pObject->m_kCommands.Post(Id_0064ac70((int)pObject, kKey.m_uiHash), (const Block_0064ac70*)&kValues,
                                      (const Block_0064ac70*)&kCall, 0, 0);
        }
    }
}
