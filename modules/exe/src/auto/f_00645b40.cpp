// c5d-cflags: -/EHsc -/GL
// Lets every handler go on; those that are finished are deleted.
#include <vector>
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
class Object_00636cc0
{
public:
    // src: GUESS (confidence: low) [0x00636cc0]
    bool Update(float fTime);
};
// src: GUESS (confidence: low)
class Host_00427d80
{
public:
    // src: GUESS (confidence: low) [0x006360b0]
    void ClearFlag();
};
// src: GUESS (confidence: low)
class Grid_0063e2a0
{
public:
    // src: GUESS (confidence: low) [0x0063e2a0]
    virtual ~Grid_0063e2a0();
    virtual void Shutdown();
    virtual bool IsFinished();
};
// src: GUESS (confidence: low)
class CmdList_0062c580
{
public:
    // src: GUESS (confidence: low) [0x004c73f0]
    void Clear();
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class HandlerSet_00645880
{
public:
    // src: GUESS (confidence: low) [0x00645880]
    void UnregisterHandlers();
    // src: GUESS (confidence: low) [0x00645b40]
    void Update(float fTime);
    int m_i00;  // src: GUESS (confidence: low)
    std::vector<Grid_0063e2a0*> m_kHandlers;  // src: GUESS (confidence: low)
    int m_ai14[7];  // src: GUESS (confidence: low)
    CmdList_0062c580 m_kCommands;  // src: GUESS (confidence: low)
};

void HandlerSet_00645880::Update(float fTime)
{
    m_kCommands.Clear();
    std::vector<Grid_0063e2a0*>::iterator it = m_kHandlers.begin();
    while (it != m_kHandlers.end())
    {
        Grid_0063e2a0* pkHandler = *it;
        bool bFinished = false;
        if (((Object_00636cc0*)pkHandler)->Update(fTime))
            bFinished = pkHandler->IsFinished();
        ((Host_00427d80*)pkHandler)->ClearFlag();
        if (bFinished)
        {
            pkHandler->Shutdown();
            pkHandler->Grid_0063e2a0::~Grid_0063e2a0();
            FStringFree(pkHandler);
            it = m_kHandlers.erase(it);
            UnregisterHandlers();
        }
        else
            ++it;
    }
}
