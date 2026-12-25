// c5d-cflags: -/EHsc -/GL
// Empties a set of grids: deletes them from the lowest number up, then takes the message handlers back out.
#include <vector>

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
class CmdList_0062c580
{
public:
    // src: GUESS (confidence: low) [0x004c73f0]
    void Clear();
};
// src: GUESS (confidence: low)
class Grid_0063e2a0
{
public:
    // src: GUESS (confidence: low) [0x0063e2a0]
    virtual ~Grid_0063e2a0();
    // src: GUESS (confidence: low)
    virtual void Shutdown();

    char m_ac04[0x2c];
    unsigned int m_uiId;  // +0x30, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class HandlerSet_00645880
{
public:
    // src: GUESS (confidence: low) [0x00645880]
    void UnregisterHandlers();
    // src: GUESS (confidence: low) [0x00645910]
    void Clear(int iUnused);

    int m_i00;
    std::vector<Grid_0063e2a0*> m_kGrids;  // +0x04, src: GUESS (confidence: low)
    char m_ac14[0x1c];
    CmdList_0062c580 m_kCommands;          // +0x30, src: GUESS (confidence: low)
};

void HandlerSet_00645880::Clear(int iUnused)
{
    m_kCommands.Clear();
    for (unsigned int uiLowest = (unsigned int)-1; m_kGrids.size() != 0; ++uiLowest)
    {
        std::vector<Grid_0063e2a0*>::iterator itLowest = m_kGrids.end();
        for (std::vector<Grid_0063e2a0*>::iterator it = m_kGrids.begin(); it != m_kGrids.end(); ++it)
        {
            if ((*it)->m_uiId <= uiLowest)
            {
                itLowest = it;
                uiLowest = (*it)->m_uiId;
            }
        }
        if (itLowest == m_kGrids.end())
            break;
        Grid_0063e2a0* pGrid = *itLowest;
        m_kGrids.erase(itLowest);
        pGrid->Shutdown();
        pGrid->Grid_0063e2a0::~Grid_0063e2a0();
        FStringFree(pGrid);
    }
    UnregisterHandlers();
}
