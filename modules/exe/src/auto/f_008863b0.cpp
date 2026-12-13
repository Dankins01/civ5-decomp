#include "Unk_00920300.h"

// src: GUESS (confidence: low) [0x007f35a0]
bool __cdecl AssertMsg_008863b0(int level, const char* format, ...);

// src: GUESS (confidence: low) [0x009d35f8]
extern const char g_szIllegalIndex_009d35f8[];

int __cdecl MSS_AIL_register_EOS_callback(void* a, void* b);
int __cdecl MSS_AIL_register_stream_callback(void* a, void* b);

// src: GUESS (confidence: low) [0x008863b0]
struct MilesStream_008863b0
{
    int m_00;
    void* m_hStream;
    char m_pad08[0x244];
};

// src: GUESS (confidence: low) [0x008863b0]
class AudioSystemMiles_008863b0 : public Unk_00920300
{
public:
    // src: GUESS (confidence: low) [0x008863b0]
    bool RegisterSampleDoneCallback(int type, int index, bool clear);

    MilesStream_008863b0* m_pStreamsA;
    MilesStream_008863b0* m_pStreamsB;
};

bool AudioSystemMiles_008863b0::RegisterSampleDoneCallback(int type, int index, bool clear)
{
    if (index == -1)
    {
        AssertMsg_008863b0(1, g_szIllegalIndex_009d35f8, -1, type);
        return false;
    }
    switch (type)
    {
    case 0:
        MSS_AIL_register_EOS_callback((void*)GetFirstValue(index), clear ? 0 : m_pfnFirstDone);
        return true;
    case 1:
        MSS_AIL_register_EOS_callback((void*)GetSecondValue(index), clear ? 0 : m_pfnSecondDone);
        return true;
    case 2:
        MSS_AIL_register_stream_callback(m_pStreamsA[index].m_hStream, clear ? 0 : m_pfnStreamADone);
        return true;
    case 3:
        MSS_AIL_register_stream_callback(m_pStreamsB[index].m_hStream, clear ? 0 : m_pfnStreamBDone);
        return true;
    }
    return true;
}
