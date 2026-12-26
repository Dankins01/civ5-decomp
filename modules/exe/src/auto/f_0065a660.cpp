// c5d-cflags: -/EHsc -/GL
// c5d-review: Post is declared noalias, because the original keeps the order of the stores around its call only then.
// Posts this player's update to the thread that draws, if the list is in use, and notes that it isn't waiting any more.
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
// src: GUESS (confidence: low) [0x005ca1d0]
void UpdateEntry_005ca1d0();
// src: GUESS (confidence: low)
class List_0065a4b0
{
public:
    __forceinline void Update(const int& iIndex, const void* pkSource)
    {
        if (m_bInUse)
        {
            Block_0065a5d0 kBlock;
            kBlock.m_pfnRun = UpdateEntry_005ca1d0;
            kBlock.m_pkOwner = this;
            m_kCommands.Post(iIndex, (const Block_0065a5d0*)pkSource, &kBlock, 0, 0);
        }
    }
private:
    char m_ac00[0x14];  // src: GUESS (confidence: low)
    Commands_0065a5d0 m_kCommands;  // src: GUESS (confidence: low)
    char m_ac44[0x90];  // src: GUESS (confidence: low)
    unsigned char m_bInUse : 1;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00c36958]
extern List_0065a4b0 g_kList_0065a4b0;
// src: GUESS (confidence: low)
class Player_0065a4b0
{
public:
    // src: GUESS (confidence: low) [0x0065a660]
    void PostUpdate();
private:
    char m_ac000[0xc84];  // src: GUESS (confidence: low)
    bool m_bWaiting;  // src: GUESS (confidence: low)
    int m_iIndex;  // src: GUESS (confidence: low)
};

void Player_0065a4b0::PostUpdate()
{
    g_kList_0065a4b0.Update(m_iIndex, this);
    m_bWaiting = false;
}
