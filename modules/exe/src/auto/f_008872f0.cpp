// Sets up the Miles sound system's 2D samples: a table with a handle for each, every handle told where
// its "done" flag is. Fails when Miles can't give out as many handles as asked for.

// src: GUESS (confidence: low) [0x00422eb0]
bool AssertMsg_008863b0(int iLevel, const char* szFormat, ...);

// The Miles handle; only what this needs.
// src: GUESS (confidence: low)
struct MilesSample_008872f0
{
    char m_ac000[0x1a0];
    // src: GUESS (confidence: medium)
    bool* m_pbDone;             // +0x1a0
};
// src: GUESS (confidence: medium) [0x00888c60]
int MSS_AIL_allocate_sample_handle(void* hDriver);

// src: GUESS (confidence: low)
struct Sample_008872f0
{
    // src: GUESS (confidence: medium)
    bool m_bFree;               // +0x00
    // src: GUESS (confidence: medium)
    int m_hSample;              // +0x04
    // src: GUESS (confidence: low)
    bool m_bDone;               // +0x08
};

// src: SDK [0x0045e0a0]
void* operator new[](unsigned int nSize, int nArg, const char* szFile, int nLine, int nPoolType, int nPoolTag);

// "..\FAudioSystemMiles.cpp", passed to the allocator for tracking.
// src: EXE [0x009d3d20]
extern const char g_szFile_009d3d20[];

// The class of FAudioSystemMiles.cpp, named by the file name it passes to the allocator.
// src: EXE [0x009d3d20]
class FAudioSystemMiles
{
public:
    // src: GUESS (confidence: medium) [0x008872f0]
    bool Init2DSamples();

    int m_i00;
    // src: GUESS (confidence: medium)
    int m_iNum2DSamples;        // +0x04
    int m_i08;
    // src: GUESS (confidence: medium)
    int m_iNum3DSamples;        // +0x0c
    int m_i10;
    // src: GUESS (confidence: low)
    int m_iActive2DSamples;     // +0x14
    // src: GUESS (confidence: low)
    int m_iActive3DSamples;     // +0x18
    char m_ac1c[0x38 - 0x1c];
    // src: GUESS (confidence: medium)
    void* m_hDriver;            // +0x38
    char m_ac3c[0x54 - 0x3c];
    // src: GUESS (confidence: medium)
    Sample_008872f0* m_p2DSamples;   // +0x54
    // src: GUESS (confidence: medium)
    Sample_008872f0* m_p3DSamples;   // +0x58
};

bool FAudioSystemMiles::Init2DSamples()
{
    AssertMsg_008863b0(2, "Initializing 2D samples...");
    m_p2DSamples = new (1, g_szFile_009d3d20, 1478, 0xc, 0) Sample_008872f0[m_iNum2DSamples];
    m_iActive2DSamples = m_iNum2DSamples;
    for (int i = 0; i < m_iNum2DSamples; ++i)
    {
        Sample_008872f0& kSample = m_p2DSamples[i];
        kSample.m_hSample = 0;
        kSample.m_bFree = true;
        kSample.m_bDone = false;
    }
    for (int i = 0; i < m_iNum2DSamples; ++i)
    {
        m_p2DSamples[i].m_hSample = MSS_AIL_allocate_sample_handle(m_hDriver);
        ((MilesSample_008872f0*)m_p2DSamples[i].m_hSample)->m_pbDone = &m_p2DSamples[i].m_bDone;
        if (m_p2DSamples[i].m_hSample == 0)
        {
            AssertMsg_008863b0(1, "Could not allocate 2D sample handle number %d", i);
            return false;
        }
        m_p2DSamples[i].m_bFree = true;
    }
    AssertMsg_008863b0(2, "Successfully initialized 2D samples.");
    return true;
}
