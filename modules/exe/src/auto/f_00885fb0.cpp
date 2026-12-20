// Shuts the sound system down.
// src: GUESS (confidence: low) [0x00888800]
void Close_00885fb0(void* pHandle);
// src: GUESS (confidence: low) [0x008887f0]
void Stop_00885fb0();
// src: GUESS (confidence: low) [0x00888a20]
void SetCallbackA_00885fb0(void* pCallback);
// src: GUESS (confidence: low) [0x00888a30]
void SetCallbackB_00885fb0(void* pCallback);

// src: GUESS (confidence: low)
struct System_00885fb0
{
    char m_pad00[0x38];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    void* m_pHandle;

    // src: GUESS (confidence: low) [0x008853f0]
    void Clear();
    // src: GUESS (confidence: low) [0x00885fb0]
    bool Shutdown();
};

bool System_00885fb0::Shutdown()
{
    Clear();
    if (m_pHandle)
    {
        Close_00885fb0(m_pHandle);
        m_pHandle = 0;  // src: GUESS (confidence: low)
    }
    Stop_00885fb0();
    SetCallbackA_00885fb0(0);
    SetCallbackB_00885fb0(0);
    return true;
}
