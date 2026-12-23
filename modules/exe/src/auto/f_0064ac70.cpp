// c5d-cflags: -/arch:SSE2
// src: GUESS (confidence: low)
struct Block_0064ac70 {
    int m_iFirst;  // src: GUESS (confidence: low)
    int m_iSecond;  // src: GUESS (confidence: low)
    int m_iThird;  // src: GUESS (confidence: low)
    int m_iFourth;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Id_0064ac70 {
    Id_0064ac70& operator=(const Id_0064ac70& kOther)
    {
        if (this != &kOther)
        {
            m_iId = kOther.m_iId;
            m_iKind = kOther.m_iKind;
        }
        return *this;
    }
    int m_iId;  // src: GUESS (confidence: low)
    int m_iKind;  // src: GUESS (confidence: low)
};
typedef void (*Call_0064ac70)();
// src: GUESS (confidence: low)
struct Command_0064ac70 {
    void Begin(Id_0064ac70 kId, Call_0064ac70 pfnCall)
    {
        m_pfnCall = pfnCall;
        m_uiSize = 48;
        m_kId = kId;
    }
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    void (*m_pfnCall)();
    Id_0064ac70 m_kId;  // src: GUESS (confidence: low)
    Block_0064ac70 m_kFirst;  // src: GUESS (confidence: low)
    Block_0064ac70 m_kSecond;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Buffer_0064ac70 {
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
class Commands_0064ac70 {
public:
    void Post(Id_0064ac70 kId, const Block_0064ac70* pkSecond, const Block_0064ac70* pkFirst, Call_0064ac70 pfnCall, int iBuffer);
private:
    Buffer_0064ac70 m_akBuffers[4];  // src: GUESS (confidence: low)
};
void Commands_0064ac70::Post(Id_0064ac70 kId, const Block_0064ac70* pkSecond, const Block_0064ac70* pkFirst, Call_0064ac70 pfnCall, int iBuffer)
{
    Command_0064ac70* pkCommand = (Command_0064ac70*)m_akBuffers[iBuffer].Allocate(48);
    pkCommand->Begin(kId, pfnCall);
    pkCommand->m_kFirst = *pkFirst;
    pkCommand->m_kSecond = *pkSecond;
}
