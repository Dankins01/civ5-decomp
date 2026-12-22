// src: GUESS (confidence: low)
struct Message_006d79e0 {
    int m_iKind;  // src: GUESS (confidence: low)
    int m_iFirst;  // src: GUESS (confidence: low)
    int m_iSecond;  // src: GUESS (confidence: low)
};
struct Extra_006d79e0;
// src: GUESS (confidence: low)
class Lock_006d79e0 {
public:
    // src: GUESS (confidence: low) [0x0045e120]
    void Leave();
private:
    int m_ai0[6];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Queue_006d79e0 {
    // src: GUESS (confidence: low) [0x006cf890]
    Message_006d79e0* Push(const Message_006d79e0& kMessage, const Extra_006d79e0* pkExtra);
    int m_ai0[13];  // src: GUESS (confidence: low)
    Lock_006d79e0 m_kLock;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02895780]
extern int g_iContext_006d79e0;
// src: GUESS (confidence: low) [0x02896388]
extern Queue_006d79e0 g_akQueues_006d79e0[];

// src: GUESS (confidence: low) [0x006d79e0]
void __stdcall Post_006d79e0(int iFirst, int iSecond)
{
    Message_006d79e0 kMessage;
    kMessage.m_iKind = 0;
    kMessage.m_iFirst = iFirst;
    kMessage.m_iSecond = iSecond;
    g_akQueues_006d79e0[g_iContext_006d79e0].Push(kMessage, 0);
    g_akQueues_006d79e0[g_iContext_006d79e0].m_kLock.Leave();
}
