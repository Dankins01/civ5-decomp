// c5d-cflags: -/arch:SSE2
// src: GUESS (confidence: low)
struct Block_0065a5d0 {
    int m_iFirst;  // src: GUESS (confidence: low)
    int m_iSecond;  // src: GUESS (confidence: low)
    int m_iThird;  // src: GUESS (confidence: low)
    int m_iFourth;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Id_0065a5d0 {
    Id_0065a5d0& operator=(const Id_0065a5d0& kOther)
    {
        if (this != &kOther)
            m_iId = kOther.m_iId;
        return *this;
    }
    int m_iId;  // src: GUESS (confidence: low)
};
typedef void (*Call_0065a5d0)();
// src: GUESS (confidence: low)
struct Command_0065a5d0 {
    void Begin(Id_0065a5d0 kId, Call_0065a5d0 pfnCall)
    {
        m_pfnCall = pfnCall;
        m_uiSize = 48;
        m_kId = kId;
    }
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    void (*m_pfnCall)();
    Id_0065a5d0 m_kId;  // src: GUESS (confidence: low)
    int m_i0C;  // src: GUESS (confidence: low)
    Block_0065a5d0 m_kFirst;  // src: GUESS (confidence: low)
    Block_0065a5d0 m_kSecond;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Buffer_0065a5d0 {
public:
    void* Allocate(unsigned int uiSize)
    {
        unsigned int uiOld = m_uiSize;
        Reserve((uiOld + uiSize + 4095) & ~4095);
        m_uiSize += uiSize;
        return m_pcData + uiOld;
    }
private:
    // src: GUESS (confidence: low) [0x005c7d20]
    void Reserve(unsigned int uiSize);
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMaximum;  // src: GUESS (confidence: low)
    char* m_pcData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Commands_0065a5d0 {
public:
    void Post(Id_0065a5d0 kId, const Block_0065a5d0* pkSecond, const Block_0065a5d0* pkFirst, Call_0065a5d0 pfnCall, int iBuffer);
private:
    Buffer_0065a5d0 m_akBuffers[4];  // src: GUESS (confidence: low)
};
void Commands_0065a5d0::Post(Id_0065a5d0 kId, const Block_0065a5d0* pkSecond, const Block_0065a5d0* pkFirst, Call_0065a5d0 pfnCall, int iBuffer)
{
    Command_0065a5d0* pkCommand = (Command_0065a5d0*)m_akBuffers[iBuffer].Allocate(48);
    pkCommand->Begin(kId, pfnCall);
    pkCommand->m_kFirst = *pkFirst;
    pkCommand->m_kSecond = *pkSecond;
}
