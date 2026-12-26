// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Opens a file with recorded events and reads it into memory; false when that isn't possible.
// src: SDK [0x0045ddf0]

// src: EXE [0x0093e430]
extern const char g_szGBuildagentWork_0093e430[];
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine, int nPoolType,
                        int nPoolTag);
// src: GUESS (confidence: low)
struct Header_00497210
{
    int m_ai00[16];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Info_00497210
{
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    int m_i0c;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Request_004959d0
{
public:
    virtual void Func000();
    virtual void Func004();
    virtual int Open(const char* szFile, int iMode, int iA, int iB);
    virtual int Finish();
    virtual void Func010();
    virtual void Func014();
    virtual void Func018();
    virtual void Func01c();
    virtual unsigned int GetSize();
    virtual void Func024();
    virtual void Func028();
    virtual void Func02c();
    virtual void Func030();
    virtual void Func034();
    virtual void Func038();
    virtual void Func03c();
    virtual void Func040();
    virtual void Func044();
    virtual void Read(void* pvTo, unsigned int uiSize);
    // src: GUESS (confidence: low) [0x004959d0]
    bool Poll();
    // src: GUESS (confidence: low) [0x00497210]
    bool Start(const char* szFile);
    template <class T> __forceinline void Take(T& kTo)
    {
        const T* pkFrom = (const T*)m_pcNext;
        kTo = *pkFrom;
        m_pcNext = (char*)(pkFrom + 1);
    }
    int m_ai004[0x8f];  // src: GUESS (confidence: low)
    Header_00497210 m_kHeader;  // src: GUESS (confidence: low)
    Info_00497210 m_kInfo;  // src: GUESS (confidence: low)
    char* m_pcData;  // src: GUESS (confidence: low)
    char* m_pcNext;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    int m_ai29c[5];  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
};

bool Request_004959d0::Start(const char* szFile)
{
    if (m_uiFlags & 2)
        return false;
    m_uiFlags |= 2;
    if (Open(szFile, 1, 0, 0) != 0)
    {
        Poll();
        return false;
    }
    m_uiSize = GetSize();
    m_pcData = (char*)FireMallocAligned(m_uiSize, 0x40, g_szGBuildagentWork_0093e430, 0x96, 0x1f, 0);
    Read(m_pcData, m_uiSize);
    Finish();
    m_pcNext = m_pcData;
    Take(m_kHeader);
    Take(m_kInfo);
    return true;
}
