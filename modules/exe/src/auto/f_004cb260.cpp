// Registers four of a screen's message handlers with the net session.

// src: GUESS (confidence: low)
class Screen_004cb260
{
public:
    // src: GUESS (confidence: low) [0x004cb260]
    void RegisterHandlers();
    // src: GUESS (confidence: low) [0x00611cc0]
    void OnMessage_00611cc0(const void* pMessage);
    // src: GUESS (confidence: low) [0x00611e20]
    void OnMessage_00611e20(const void* pMessage);
    // src: GUESS (confidence: low) [0x004bf960]
    void OnMessage_004bf960(const void* pMessage);
    // src: GUESS (confidence: low) [0x004c0ec0]
    void OnMessage_004c0ec0(const void* pMessage);
};

// A handler to call on an object.
// src: GUESS (confidence: low)
struct Delegate_004cb260
{
    // src: GUESS (confidence: low)
    Delegate_004cb260(Screen_004cb260* pObject, void (Screen_004cb260::*pfnHandler)(const void*))
    {
        m_pfnHandler = pfnHandler;
        m_pObject = pObject;
    }
    int m_0;
    Screen_004cb260* m_pObject;                            // src: GUESS (confidence: medium)
    void (Screen_004cb260::*m_pfnHandler)(const void*);    // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: low) [0x004c9a70]
void Register_004c9a70(const Delegate_004cb260& kDelegate);
// src: GUESS (confidence: low) [0x004c9ad0]
void Register_004c9ad0(const Delegate_004cb260& kDelegate);
// src: GUESS (confidence: low) [0x004c9a10]
void Register_004c9a10(const Delegate_004cb260& kDelegate);
// src: GUESS (confidence: low) [0x004c9b30]
void Register_004c9b30(const Delegate_004cb260& kDelegate);

void Screen_004cb260::RegisterHandlers()
{
    Register_004c9a70(Delegate_004cb260(this, &Screen_004cb260::OnMessage_00611cc0));
    Register_004c9ad0(Delegate_004cb260(this, &Screen_004cb260::OnMessage_00611e20));
    Register_004c9a10(Delegate_004cb260(this, &Screen_004cb260::OnMessage_004bf960));
    Register_004c9b30(Delegate_004cb260(this, &Screen_004cb260::OnMessage_004c0ec0));
}
