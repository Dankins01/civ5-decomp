// c5d-cflags: -/EHsc -/GL
// Gives the effects their world: registers their handlers, reads their list and makes room for their commands.
class World_0064c850;
// src: GUESS (confidence: low)
class InstructionCache
{
public:
    // src: GUESS (confidence: low) [0x0059cb00]
    void Reserve(unsigned int uiSize);
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02bf5880]
extern InstructionCache g_akCommands_02bf5880;
// src: GUESS (confidence: low)
class Buffer_00621020
{
public:
    // src: GUESS (confidence: low) [0x005ca620]
    void Reserve(unsigned int uiSize);
    __forceinline void Prepare(unsigned int uiSize)
    {
        Reserve(uiSize);
        m_bReady = 1;
    }
    int m_ai00[4];  // src: GUESS (confidence: low)
    unsigned int m_bReady : 1;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class HandlerSet_0064c000
{
public:
    // src: GUESS (confidence: low) [0x0064c850]
    void SetWorld(World_0064c850* const& pkWorld);
    // src: GUESS (confidence: low) [0x0064c000]
    void RegisterHandlers();
    // src: GUESS (confidence: low) [0x0064c4d0]
    void ReadList();
    char m_ac00[0x88];  // src: GUESS (confidence: low)
    Buffer_00621020 m_kBuffer;  // src: GUESS (confidence: low)
    World_0064c850* m_pkWorld;  // src: GUESS (confidence: low)
};

void HandlerSet_0064c000::SetWorld(World_0064c850* const& pkWorld)
{
    m_pkWorld = pkWorld;
    RegisterHandlers();
    ReadList();
    m_kBuffer.Prepare(0x2000);
    g_akCommands_02bf5880.Reserve(12);
}
