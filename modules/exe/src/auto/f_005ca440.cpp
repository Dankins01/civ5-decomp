// c5d-cflags: -/EHsc -/GL
// Takes the world's effects down: runs what is still queued, clears the command list, closes the sets of timelines
// and empties every queue.
// src: GUESS (confidence: low)
extern "C" {
// src: LIB
__declspec(dllimport) int __cdecl memmove_s(void* dst, unsigned int numberOfElements, const void* src,
                                            unsigned int count);
}
// src: GUESS (confidence: low)
class CallQueues_005ca440
{
public:
    // src: GUESS (confidence: low) [0x004c3dd0]
    void RunAll();
    void* m_pFirst;  // src: GUESS (confidence: low)
    int m_ai04[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Queue_005ca440
{
    void* m_pFirst;  // src: GUESS (confidence: low)
    int m_ai04[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class KindQueues_005ca440
{
public:
    // src: GUESS (confidence: low) [0x004c3e20]
    void RunAll();
    Queue_005ca440 m_akQueues[16];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Handlers_005ca440
{
    __forceinline void RunAll()
    {
        m_kFirst.RunAll();
        m_kKinds.RunAll();
        m_kLast.RunAll();
    }
    __forceinline void Clear()
    {
        m_kFirst.m_pFirst = 0;
        for (int i = 0; i < 16; ++i)
            m_kKinds.m_akQueues[i].m_pFirst = 0;
        m_kLast.m_pFirst = 0;
    }
    CallQueues_005ca440 m_kFirst;  // src: GUESS (confidence: low)
    KindQueues_005ca440 m_kKinds;  // src: GUESS (confidence: low)
    int m_iD0;  // src: GUESS (confidence: low)
    CallQueues_005ca440 m_kLast;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class CmdList_0062c580
{
public:
    // src: GUESS (confidence: low) [0x004c73f0]
    void Clear();
    __forceinline void Erase(char* pcFirst, char* pcLast)
    {
        if (pcFirst != pcLast)
        {
            int iRest = m_pcEnd - pcLast;
            char* pcEnd = pcFirst + iRest;
            if (iRest > 0)
                memmove_s(pcFirst, iRest, pcLast, iRest);
            m_pcEnd = pcEnd;
        }
    }
    __forceinline void EraseAll() { Erase(m_pcBegin, m_pcEnd); }
    int m_i00;  // src: GUESS (confidence: low)
    char* m_pcBegin;  // src: GUESS (confidence: low)
    char* m_pcEnd;  // src: GUESS (confidence: low)
    int m_i0c;  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_005c84b0
{
public:
    // src: GUESS (confidence: low) [0x005c84b0]
    void Release();
};
// src: GUESS (confidence: low)
class Object_005c5510
{
public:
    // src: GUESS (confidence: low) [0x005c5510]
    void Clear();
};
// src: GUESS (confidence: low)
class Object_0084c200
{
public:
    // src: GUESS (confidence: low) [0x0084c200]
    Object_0084c200();
    // src: GUESS (confidence: low) [0x0084bfd0]
    virtual ~Object_0084c200();
    // src: GUESS (confidence: low) [0x0084bf80]
    bool Start();
    // src: GUESS (confidence: low) [0x0084bb60]
    bool Close();
    int m_ai04[5];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Timelines_005ca440 : public Object_0084c200
{
public:
    virtual void Load();
};
// src: GUESS (confidence: low)
class World_005ca2f0
{
public:
    // src: GUESS (confidence: low) [0x005ca440]
    void Close();
    // src: GUESS (confidence: low) [0x005ca2f0]
    void PassHandlers();
    // src: GUESS (confidence: low) [0x005ca110]
    void ReleaseModels();
    int m_i000;  // src: GUESS (confidence: low)
    Handlers_005ca440 m_kHandlers;  // src: GUESS (confidence: low)
    CmdList_0062c580 m_kCommands;  // src: GUESS (confidence: low)
    char m_ac0fc[0xb58 - 0xfc];  // src: GUESS (confidence: low)
    char m_acEffects[0xd4];  // src: GUESS (confidence: low)
    char m_acObject[4];  // src: GUESS (confidence: low)
};

void World_005ca2f0::Close()
{
    m_kHandlers.RunAll();
    m_kCommands.Clear();
    PassHandlers();
    ReleaseModels();
    ((Object_005c84b0*)m_acObject)->Release();
    Timelines_005ca440 kTimelines;
    kTimelines.Start();
    ((Object_005c5510*)m_acEffects)->Clear();
    kTimelines.Close();
    m_kHandlers.Clear();
    m_kCommands.EraseAll();
}
