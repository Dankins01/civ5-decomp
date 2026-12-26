// c5d-cflags: -/EHsc -/GL
// Gives the sound the next of the buffers it waits for. Once the last one is in, the sound counts as loaded.
class Owner_0086ca90;
class Sound_0086f9c0;

struct Manager_0090e9c0
{
    // src: GUESS (confidence: low) [0x0086c5d0]
    void ReleaseBuffer(void* pBuffer);
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Manager_0090e9c0* g_manager_0606baf0;

class Owner_0086ca90
{
public:
    // src: GUESS (confidence: low) [0x0086f9c0]
    void AddLoaded(Sound_0086f9c0* pkSound);
};

struct Buffer_008842b0
{
    void* m_pBuffer;  // src: GUESS (confidence: low)
    int m_iSize;  // src: GUESS (confidence: low)
};

class Sound_008842b0
{
public:
    // src: GUESS (confidence: low) [0x008842b0]
    bool Unload();
    // src: GUESS (confidence: low) [0x00884390]
    bool AddBuffer(void* pBuffer, int iSize);

    int m_i00;
    Buffer_008842b0 m_akBuffers[16];  // src: GUESS (confidence: low)
    int m_iBuffers;  // src: GUESS (confidence: low)
    char m_ac88[0x20];
    int m_iState;  // src: GUESS (confidence: low)
    int m_iOwner;  // src: GUESS (confidence: low)
    int m_iMissing;  // src: GUESS (confidence: low)
};

bool Sound_008842b0::AddBuffer(void* pBuffer, int iSize)
{
    if (m_iMissing <= 0)
    {
    g_manager_0606baf0->ReleaseBuffer(pBuffer);
    Unload();
    m_iState = 3;
    return false;
    }
    if (iSize <= 0)
    {
    g_manager_0606baf0->ReleaseBuffer(pBuffer);
    Unload();
    m_iState = 3;
    return false;
    }
    if (pBuffer == 0)
    {
        m_iState = 3;
        Unload();
        return false;
    }
    if (m_iMissing - 1 < 0)
    {
    g_manager_0606baf0->ReleaseBuffer(pBuffer);
    Unload();
    m_iState = 3;
    return false;
    }
    if ((unsigned int)(m_iMissing - 1) >= 16)
    {
    g_manager_0606baf0->ReleaseBuffer(pBuffer);
    Unload();
    m_iState = 3;
    return false;
    }
    int iBuffer = m_iBuffers - m_iMissing;
    m_akBuffers[iBuffer].m_iSize = iSize;
    m_akBuffers[iBuffer].m_pBuffer = pBuffer;
    if (--m_iMissing == 0)
    {
        m_iMissing = -1;
        m_iState = 2;
        m_iOwner = 0;
        reinterpret_cast<Owner_0086ca90*>(g_manager_0606baf0)->AddLoaded(reinterpret_cast<Sound_0086f9c0*>(this));
    }
    return true;
}
