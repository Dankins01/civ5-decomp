// For each handle in a range of a handle array: makes a copy of its render record under a new
// handle (CopyRecord, f_0082ca90.cpp), gives the old handle back (ReleaseHandle,
// f_0082a0e0.cpp), sets the copy's third field and stores the new handle in its place.
#include "Unk_0313de88.h"

// src: GUESS (confidence: low)
class HandleUser_0082a0e0
{
public:
    // src: GUESS (confidence: low) [0x0082a0e0]
    int ReleaseHandle(unsigned int uiHandle);
    // src: GUESS (confidence: low) [0x0082ca90]
    void CopyRecord(UnkRecord80_0313de88** ppRecord, unsigned int* puiHandle, unsigned int uiFrom);
};

// src: GUESS (confidence: low)
struct Game_00669660;

// src: GUESS (confidence: low) [0x02ea1430]
extern Game_00669660* g_game_03010570;

// src: GUESS (confidence: low)
struct HandleRange_00569490
{
    char m_pad00[0x20];
    // src: GUESS (confidence: low)
    unsigned int m_uiBegin;  // +0x20
    // src: GUESS (confidence: low)
    unsigned int m_uiEnd;    // +0x24
};

// src: GUESS (confidence: low)
class Owner_00569490
{
public:
    // src: GUESS (confidence: low) [0x00569490]
    void CopyRange(const HandleRange_00569490* pRange, unsigned int* puiHandles, int iValue);
};

void Owner_00569490::CopyRange(const HandleRange_00569490* pRange, unsigned int* puiHandles,
                               int iValue)
{
    for (unsigned int ui = pRange->m_uiBegin; ui < pRange->m_uiEnd; ++ui)
    {
        UnkRecord80_0313de88* pRecord;
        unsigned int uiHandle;
        ((HandleUser_0082a0e0*)g_game_03010570)->CopyRecord(&pRecord, &uiHandle, puiHandles[ui]);
        ((HandleUser_0082a0e0*)g_game_03010570)->ReleaseHandle(puiHandles[ui]);
        pRecord->m_data[2] = iValue;
        puiHandles[ui] = uiHandle;
    }
}
