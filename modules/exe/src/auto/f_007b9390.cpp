class Session_007b9390;
// src: GUESS (confidence: low)
struct Delegate_007b9390 {
    Delegate_007b9390(Session_007b9390* pkSession, void (*pfnHandler)())
    {
        m_pfnHandler = pfnHandler;
        m_pkObject = pkSession;
    }
    int m_i0;  // src: GUESS (confidence: low)
    Session_007b9390* m_pkObject;  // src: GUESS (confidence: low)
    void (*m_pfnHandler)();
};
// src: GUESS (confidence: low) [0x007b7810]
void OnEvent_007b9390();
// src: GUESS (confidence: low) [0x007b92c0]
void Register_007b9390(Delegate_007b9390* pkDelegate);
// src: GUESS (confidence: low) [0x009ac748]
extern const char g_szGame_007b9390[];
// src: GUESS (confidence: low)
class Session_007b9390 {
public:
    // src: GUESS (confidence: low) [0x007b9390]
    bool Start();
private:
    // src: GUESS (confidence: low) [0x007b9d50]
    int Open(const char* szName, int iKind, int iA, int iB, int iC, int iD);
    // src: GUESS (confidence: low) [0x007b8100]
    void Begin();
    // src: GUESS (confidence: low) [0x007b89b0]
    void Update();
    int m_i0;  // src: GUESS (confidence: low)
};

bool Session_007b9390::Start()
{
    if (Open(g_szGame_007b9390, 2, 0, 1, 0, 0) != 0)
        return false;
    Delegate_007b9390 kDelegate(this, OnEvent_007b9390);
    Register_007b9390(&kDelegate);
    Begin();
    Update();
    return true;
}
