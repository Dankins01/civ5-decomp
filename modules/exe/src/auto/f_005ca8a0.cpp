// c5d-cflags: -/EHsc -/GL
// c5d-review: Post is declared noalias, because the original keeps the order of the stores around its call only then.
// Takes the entry with this number out of the list, by posting the work to the thread that draws, and clears the number.
typedef void (*Call_0065a5d0)();
// src: GUESS (confidence: low)
struct Block_0065a5d0
{
    void* m_pkOwner;  // src: GUESS (confidence: low)
    Call_0065a5d0 m_pfnRun;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Id_0065a5d0
{
    Id_0065a5d0(int iId) : m_iId(iId) {}
    int m_iId;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Commands_0065a5d0
{
public:
    // src: GUESS (confidence: low) [0x0065a5d0]
    __declspec(noalias) void Post(Id_0065a5d0 kId, const Block_0065a5d0* pkSecond, const Block_0065a5d0* pkFirst,
                                  Call_0065a5d0 pfnCall,
              int iBuffer);
    char m_ac00[0x30];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x005ca520]
void RemoveEntry_005ca520();
// src: GUESS (confidence: low)
class List_0065a4b0
{
public:
    // src: GUESS (confidence: low) [0x005ca8a0]
    void Remove(int* piIndex);
private:
    char m_ac00[0xd8];  // src: GUESS (confidence: low)
    Commands_0065a5d0 m_kCommands;  // src: GUESS (confidence: low)
};

void List_0065a4b0::Remove(int* piIndex)
{
    if (*piIndex != -1)
    {
        Block_0065a5d0 kBlock;
        kBlock.m_pkOwner = this;
        kBlock.m_pfnRun = RemoveEntry_005ca520;
        m_kCommands.Post(*piIndex, (const Block_0065a5d0*)piIndex, &kBlock, 0, 0);
    }
    *piIndex = -1;
}
