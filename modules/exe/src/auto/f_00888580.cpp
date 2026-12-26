// c5d-cflags: -/EHsc +/GS-
// Makes the channels for the sounds that are in memory.
// src: GUESS (confidence: low)
typedef unsigned int size_t;
// src: GUESS (confidence: low) [0x009d3e24]
extern const char g_szFile_009d3e24[];
// src: GUESS (confidence: low) [0x0045e0a0]
void* operator new(size_t uiSize, int iFlags, const char* szFile, int iLine, int iPool, int iSubID);
// src: GUESS (confidence: low) [0x0040a770]
void __stdcall ArrayForEach_0056b480(char* pcArray, int iSize, int iCount, void (__thiscall* pfn)(void*));
// src: GUESS (confidence: low) [0x00888470]
void ConstructChannel_00888470();
// src: GUESS (confidence: low)
struct SampleData_008884b0
{
    // src: GUESS (confidence: low)
    char m_ac000[0x1a0];
    // src: GUESS (confidence: low)
    char* m_pcMark;
};
// src: GUESS (confidence: low) [0x00939ddc]
extern "C" __declspec(dllimport) SampleData_008884b0* __stdcall AIL_stream_sample_handle(int iStream);
// src: GUESS (confidence: low)
class Holder_008884b0
{
public:
    // src: GUESS (confidence: low)
    virtual void fn00();
    // src: GUESS (confidence: low)
    virtual void fn04();
    // src: GUESS (confidence: low)
    virtual void fn08();
    // src: GUESS (confidence: low)
    virtual void Reset();

    // src: GUESS (confidence: low)
    char m_ac04[0x23c];
};
// src: GUESS (confidence: low)
struct Channel_008884b0
{
    // src: GUESS (confidence: low)
    ~Channel_008884b0();
    // src: GUESS (confidence: low)
    bool m_bFree;
    // src: GUESS (confidence: low)
    int m_iStream;
    // src: GUESS (confidence: low)
    int m_aiHolder[0x90];
    // src: GUESS (confidence: low)
    char m_cMark;
};
// src: GUESS (confidence: low)
inline void* operator new[](size_t uiSize, void*& pBlock, const char* szFile, int iLine)
{
    return pBlock = operator new(uiSize, 1, szFile, iLine, 0xc, 0);
}
// src: GUESS (confidence: low)
inline void operator delete[](void*, void*&, const char*, int) {}
// src: GUESS (confidence: low)
class AudioSystem_008884b0
{
public:
    // src: GUESS (confidence: low) [0x00888580]
    virtual bool MakeChannels_00888580();

    // src: GUESS (confidence: low)
    char m_ac04[0x4];
    // src: GUESS (confidence: low)
    int m_iChannels;
    // src: GUESS (confidence: low)
    char m_acPad[0x50];
    // src: GUESS (confidence: low)
    Channel_008884b0* m_pkChannels;
};

// src: GUESS (confidence: low) [0x00888580]
bool AudioSystem_008884b0::MakeChannels_00888580()
{
    int iChannels = m_iChannels;
    void* pBlock;
    Channel_008884b0* pkChannels = new (pBlock, g_szFile_009d3e24, 0x61f) Channel_008884b0[iChannels];
    if (pBlock)
        ArrayForEach_0056b480((char*)pkChannels, sizeof(Channel_008884b0), iChannels,
                              (void (__thiscall*)(void*))ConstructChannel_00888470);
    else
        pkChannels = 0;
    m_pkChannels = pkChannels;
    for (int i = 0; i < m_iChannels; ++i)
    {
        Channel_008884b0& kChannel = m_pkChannels[i];
        kChannel.m_iStream = 0;
        kChannel.m_bFree = true;
        ((Holder_008884b0*)kChannel.m_aiHolder)->Reset();
        kChannel.m_cMark = 0;
        SampleData_008884b0* pkData = AIL_stream_sample_handle(m_pkChannels[i].m_iStream);
        if (pkData)
            pkData->m_pcMark = &m_pkChannels[i].m_cMark;
    }
    return true;
}
