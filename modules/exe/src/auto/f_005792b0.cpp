// c5d-cflags: -/EHsc -/GL
// Moves an object's time on: updates its parts, runs the commands this thread has queued, and updates its last part.

// src: GUESS (confidence: low)
class Part_005792b0
{
public:
    // src: GUESS (confidence: low)
    virtual void V0();
    // src: GUESS (confidence: low)
    virtual void V1();
    // src: GUESS (confidence: low)
    virtual void V2();
    // src: GUESS (confidence: low)
    virtual void V3();
    // src: GUESS (confidence: low)
    virtual void V4();
    // src: GUESS (confidence: low)
    virtual void V5();
    // src: GUESS (confidence: low)
    virtual void V6();
    // src: GUESS (confidence: low)
    virtual void V7();
    // src: GUESS (confidence: low)
    virtual void V8();
    // src: GUESS (confidence: low)
    virtual void Update(float fStep, float fTime);
};
// src: GUESS (confidence: low)
struct Parts_005792b0
{
    int m_i00;
    Part_005792b0** m_ppBegin;  // src: GUESS (confidence: low)
    Part_005792b0** m_ppEnd;    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Owner_005792b0
{
    char m_pad00[0x4c];
    Parts_005792b0 m_kParts;  // +0x4c, src: GUESS (confidence: low)
};
// A queued command, followed by its arguments.
// src: GUESS (confidence: low)
struct Command_005792b0
{
    int m_iSize;                                                             // src: GUESS (confidence: low)
    int m_i04;
    void* m_pData;                                                           // +0x08, src: GUESS (confidence: low)
    int m_i0c;
    void* m_pObject;                                                         // +0x10, src: GUESS (confidence: low)
    void(__thiscall* m_pfnRun)(void* pObject, void* pData, void* pArguments);  // +0x14, src: GUESS (confidence: low)
    int m_ai18[2];
};
// A thread's queued commands.
// src: GUESS (confidence: low)
struct CommandBuffer_005792b0
{
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMax;   // src: GUESS (confidence: low)
    char* m_pCommands;      // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class CommandQueue_005792b0
{
public:
    // src: GUESS (confidence: low)
    __forceinline void Run(int iThread)
    {
        if (m_akBuffers[iThread].m_uiSize > 0)
        {
            char* p = m_akBuffers[iThread].m_pCommands;
            char* pEnd = m_akBuffers[iThread].m_pCommands + m_akBuffers[iThread].m_uiSize;
            while (p != pEnd)
            {
                Command_005792b0* pCommand = (Command_005792b0*)p;
                pCommand->m_pfnRun(pCommand->m_pObject, pCommand->m_pData, pCommand + 1);
                p += pCommand->m_iSize;
            }
            m_akBuffers[iThread].m_uiSize = 0;
        }
    }
    CommandBuffer_005792b0 m_akBuffers[16];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02bf5880]
extern CommandQueue_005792b0 g_akCommands_02bf5880;
// src: GUESS (confidence: low) [0x00469160]
int GetThreadIndex_00469160();

// src: GUESS (confidence: low)
class Last_005792b0
{
public:
    // src: GUESS (confidence: low) [0x00569590]
    void Update(float fStep);
    int m_i00;
};
// src: GUESS (confidence: low)
class Object_005792b0
{
public:
    // src: GUESS (confidence: low) [0x005792b0]
    void Update(float fStep);
    // src: GUESS (confidence: low) [0x00579100]
    void UpdateRest();
    int m_i00;
    Owner_005792b0* m_pOwner;  // +0x04, src: GUESS (confidence: low)
    char m_pad08[0x58];
    float m_fTime;             // +0x60, src: GUESS (confidence: low)
    char m_pad64[0x10];
    Last_005792b0 m_kLast;     // +0x74, src: GUESS (confidence: low)
};

void Object_005792b0::Update(float fStep)
{
    m_fTime += fStep;
    Parts_005792b0& kParts = m_pOwner->m_kParts;
    for (Part_005792b0** pp = kParts.m_ppBegin; pp != kParts.m_ppEnd; ++pp)
        (*pp)->Update(fStep, m_fTime);
    UpdateRest();
    g_akCommands_02bf5880.Run(GetThreadIndex_00469160());
    m_kLast.Update(fStep);
}
