#include "Unk_00920300.h"

// Ends a playing sound of one of the four kinds: takes away its "done" callback first, so that
// ending it isn't reported, and then tells the object itself (virtual function 64).

// src: GUESS (confidence: low) [0x007f35a0]
bool __cdecl AssertMsg_00887940(int level, const char* format, ...);

// src: GUESS (confidence: low) [0x009d35f8]
extern const char g_szIllegalIndex_009d35f8[];

int __cdecl MSS_AIL_register_EOS_callback(void* a, void* b);
int __cdecl MSS_AIL_register_stream_callback(void* a, void* b);
int __cdecl MSS_AIL_end_sample(void* a);
int __cdecl MSS_AIL_pause_stream(void* a);

// Declared the same way in f_008863b0.cpp.
// src: GUESS (confidence: low)
struct MilesStream_00887940
{
    int m_00;
    void* m_hStream;
    char m_pad08[0x244];
};

// src: GUESS (confidence: low)
class AudioSystemMiles_00887940 : public Unk_00920300
{
public:
    // src: GUESS (confidence: low) [0x00887940]
    void End(int type, int index);

    // The body of f_008863b0.cpp with clear set.
    // src: GUESS (confidence: low)
    __forceinline void ClearDoneCallback(int type, int index)
    {
        if (index == -1)
        {
            AssertMsg_00887940(1, g_szIllegalIndex_009d35f8, index, type);
            return;
        }
        switch (type)
        {
        case 0:
            MSS_AIL_register_EOS_callback((void*)GetFirstValue(index), 0);
            return;
        case 1:
            MSS_AIL_register_EOS_callback((void*)GetSecondValue(index), 0);
            return;
        case 2:
            MSS_AIL_register_stream_callback(m_pStreamsA[index].m_hStream, 0);
            return;
        case 3:
            MSS_AIL_register_stream_callback(m_pStreamsB[index].m_hStream, 0);
            return;
        }
    }
    // src: GUESS (confidence: low)
    __forceinline int FirstValue(int index) const
    {
        if (index >= 0 && index <= m_firstLast)
            return m_first[index].m_value;
        return 0;
    }
    // src: GUESS (confidence: low)
    __forceinline int SecondValue(int index) const
    {
        if (index >= 0 && index <= m_secondLast)
            return m_second[index].m_value;
        return 0;
    }

    MilesStream_00887940* m_pStreamsA;
    MilesStream_00887940* m_pStreamsB;
};

// The object's virtual functions up to the one called here.
// src: GUESS (confidence: low)
struct AudioVirtuals_00887940
{
    virtual void V00() = 0; virtual void V01() = 0; virtual void V02() = 0; virtual void V03() = 0; virtual void V04() = 0; virtual void V05() = 0; virtual void V06() = 0; virtual void V07() = 0;
    virtual void V08() = 0; virtual void V09() = 0; virtual void V10() = 0; virtual void V11() = 0; virtual void V12() = 0; virtual void V13() = 0; virtual void V14() = 0; virtual void V15() = 0;
    virtual void V16() = 0; virtual void V17() = 0; virtual void V18() = 0; virtual void V19() = 0; virtual void V20() = 0; virtual void V21() = 0; virtual void V22() = 0; virtual void V23() = 0;
    virtual void V24() = 0; virtual void V25() = 0; virtual void V26() = 0; virtual void V27() = 0; virtual void V28() = 0; virtual void V29() = 0; virtual void V30() = 0; virtual void V31() = 0;
    virtual void V32() = 0; virtual void V33() = 0; virtual void V34() = 0; virtual void V35() = 0; virtual void V36() = 0; virtual void V37() = 0; virtual void V38() = 0; virtual void V39() = 0;
    virtual void V40() = 0; virtual void V41() = 0; virtual void V42() = 0; virtual void V43() = 0; virtual void V44() = 0; virtual void V45() = 0; virtual void V46() = 0; virtual void V47() = 0;
    virtual void V48() = 0; virtual void V49() = 0; virtual void V50() = 0; virtual void V51() = 0; virtual void V52() = 0; virtual void V53() = 0; virtual void V54() = 0; virtual void V55() = 0;
    virtual void V56() = 0; virtual void V57() = 0; virtual void V58() = 0; virtual void V59() = 0; virtual void V60() = 0; virtual void V61() = 0; virtual void V62() = 0; virtual void V63() = 0;
    virtual void OnEnded(int type, int index) = 0;
};

void AudioSystemMiles_00887940::End(int type, int index)
{
    ClearDoneCallback(type, index);
    switch (type)
    {
    case 0:
        MSS_AIL_end_sample((void*)FirstValue(index));
        break;
    case 1:
        MSS_AIL_end_sample((void*)SecondValue(index));
        break;
    case 2:
        MSS_AIL_pause_stream(m_pStreamsA[index].m_hStream);
        break;
    case 3:
        MSS_AIL_pause_stream(m_pStreamsB[index].m_hStream);
        break;
    }
    ((AudioVirtuals_00887940*)this)->OnEnded(type, index);
}
