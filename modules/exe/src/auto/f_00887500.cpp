// Releases every sample handle of the B set, marks the slots free and frees the slot array
// (a virtual of the Miles sound system).

// src: LIB [0x00923070]
int __cdecl MSS_AIL_release_sample_handle(void* p);

// The FireWorks free (FStringFree is the name the repo gives it).
// src: GUESS (confidence: medium) [0x00813d10]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
struct SampleSlot_00886210
{
    // src: GUESS (confidence: low)
    bool m_bFree;
    // src: GUESS (confidence: low)
    void* m_hSample;
    // src: GUESS (confidence: low)
    int m_iPad;
};

// A stream's player object; only the slot called here is named.
// src: GUESS (confidence: low)
class StreamPlayer_00887550
{
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    // src: GUESS (confidence: low)
    virtual void Reset();
};

// src: GUESS (confidence: low)
struct StreamSlot_00886210
{
    // src: GUESS (confidence: low)
    bool m_bFree;
    // src: GUESS (confidence: low)
    void* m_hStream;
    // src: GUESS (confidence: low)
    StreamPlayer_00887550 m_kPlayer;
    // src: GUESS (confidence: low)
    char m_pad0c[0x248 - 0xc];
    // src: GUESS (confidence: low)
    bool m_bActive;
};

// src: GUESS (confidence: low)
class SoundSystem_00886210
{
public:
    // src: GUESS (confidence: low) [0x00887500]
    virtual bool ReleaseSamplesB();

    // (The vtable pointer is at +0.)
    // src: GUESS (confidence: low)
    int m_iNumSamplesA;
    // src: GUESS (confidence: low)
    int m_iNumStreamsA;
    // src: GUESS (confidence: low)
    int m_iNumSamplesB;
    // src: GUESS (confidence: low)
    int m_iNumStreamsB;
    // src: GUESS (confidence: low)
    char m_pad14[0x54 - 0x14];
    // src: GUESS (confidence: low)
    SampleSlot_00886210* m_pSamplesA;
    // src: GUESS (confidence: low)
    SampleSlot_00886210* m_pSamplesB;
    // src: GUESS (confidence: low)
    StreamSlot_00886210* m_pStreamsA;
    // src: GUESS (confidence: low)
    StreamSlot_00886210* m_pStreamsB;
};

bool SoundSystem_00886210::ReleaseSamplesB()
{
    for (int i = 0; i < m_iNumSamplesB; ++i)
    {
        MSS_AIL_release_sample_handle(m_pSamplesB[i].m_hSample);
        m_pSamplesB[i].m_bFree = true;
    }
    FStringFree(m_pSamplesB);
    m_pSamplesB = 0;
    return true;
}
