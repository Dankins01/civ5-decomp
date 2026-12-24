// c5d-cflags: -/EHsc -/GL
// Stops a sound for a while, or lets it go on.
#include "Unk_00920300.h"

// src: GUESS (confidence: low) [0x00422eb0]
bool AssertMsg_008863b0(int level, const char* fmt, ...);
// src: GUESS (confidence: low) [0x00888d10]
void MSS_PauseSample(void* hSample, bool bPause);
// src: GUESS (confidence: low) [0x00888d30]
void PauseStream_00923140(void* hStream, bool bPause);
// src: GUESS (confidence: low)
struct MilesStream_008863b0
{
    int m_00;             // src: GUESS (confidence: low)
    void* m_hStream;      // src: GUESS (confidence: low)
    char m_pad08[0x244];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class AudioSystemMiles_008863b0 : public Unk_00920300
{
public:
    // src: GUESS (confidence: low) [0x008863b0]
    bool RegisterSampleDoneCallback(int type, int index, bool clear);
    // src: GUESS (confidence: low) [0x00886540]
    bool PauseSound(int iType, int iIndex, bool bPause);
    MilesStream_008863b0* m_pStreamsA;  // +0x5c, src: GUESS (confidence: low)
    MilesStream_008863b0* m_pStreamsB;  // +0x60, src: GUESS (confidence: low)
};
bool AudioSystemMiles_008863b0::PauseSound(int iType, int iIndex, bool bPause)
{
    if (iIndex == -1)
    {
        AssertMsg_008863b0(1, "FAudioSystemMiles::PauseSound: Illegal index '%d' of type '%d'", iIndex, iType);
        return false;
    }
    RegisterSampleDoneCallback(iType, iIndex, bPause);
    switch (iType)
    {
    case 0:
        MSS_PauseSample((void*)GetFirstValue(iIndex), bPause);
        break;
    case 1:
        MSS_PauseSample((void*)GetSecondValue(iIndex), bPause);
        break;
    case 2:
        PauseStream_00923140(m_pStreamsA[iIndex].m_hStream, bPause);
        break;
    case 3:
        PauseStream_00923140(m_pStreamsB[iIndex].m_hStream, bPause);
        break;
    }
    return true;
}
