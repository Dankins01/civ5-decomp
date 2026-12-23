// Registers this object's 4 message handlers, one after another: the same small record of an object
// and the method to call on it, handed to each message's register call (which takes the record's
// address as its value).

// src: GUESS (confidence: low) [0x004ca050]
void PostNetSession_004ca050(int value);

// src: GUESS (confidence: low) [0x00645a20]
void PostNetSession_00645a20(int value);

// src: GUESS (confidence: low) [0x00645a80]
void PostNetSession_00645a80(int value);

// src: GUESS (confidence: low) [0x00645ae0]
void PostNetSession_00645ae0(int value);

// src: GUESS (confidence: low)
class HandlerSet_00645880
{
public:
    // src: GUESS (confidence: low) [0x00645e80]
    void RegisterHandlers();
    // src: GUESS (confidence: low) [0x00644b90]
    void OnEvent_00644b90(int iArg);
    // src: GUESS (confidence: low) [0x00644850]
    void OnEvent_00644850(int iArg);
    // src: GUESS (confidence: low) [0x00644c30]
    void OnEvent_00644c30(int iArg);
    // src: GUESS (confidence: low) [0x006448a0]
    void OnEvent_006448a0(int iArg);

    char m_acPad00[0x8];  // src: GUESS (confidence: low)
    void** m_ppBegin;  // src: GUESS (confidence: low)
    void** m_ppEnd;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct HandlerDelegate_00645e80
{
    int m_i00;  // src: GUESS (confidence: low)
    HandlerSet_00645880* m_pTarget;  // src: GUESS (confidence: low)
    void (HandlerSet_00645880::*m_pfnMethod)(int iArg);  // src: GUESS (confidence: low)
};

void HandlerSet_00645880::RegisterHandlers()
{
    if (m_ppEnd - m_ppBegin == 1)
    {
        {
            HandlerDelegate_00645e80 kDelegate;
            kDelegate.m_pfnMethod = &HandlerSet_00645880::OnEvent_00644b90;
            kDelegate.m_pTarget = this;
            kDelegate.m_i00 = 1;
            PostNetSession_004ca050((int)&kDelegate);
        }
        {
            HandlerDelegate_00645e80 kDelegate;
            kDelegate.m_pfnMethod = &HandlerSet_00645880::OnEvent_00644850;
            kDelegate.m_pTarget = this;
            PostNetSession_00645a20((int)&kDelegate);
        }
        {
            HandlerDelegate_00645e80 kDelegate;
            kDelegate.m_pfnMethod = &HandlerSet_00645880::OnEvent_00644c30;
            kDelegate.m_pTarget = this;
            PostNetSession_00645a80((int)&kDelegate);
        }
        {
            HandlerDelegate_00645e80 kDelegate;
            kDelegate.m_pfnMethod = &HandlerSet_00645880::OnEvent_006448a0;
            kDelegate.m_pTarget = this;
            PostNetSession_00645ae0((int)&kDelegate);
        }
    }
}
