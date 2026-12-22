// c5d-cflags: -/GL
// Unloads a sound: takes it off the manager and the background loader, then drops its buffers.

// src: GUESS (confidence: low)
class Sound_008842b0;

// src: GUESS (confidence: low)
struct Buffer_008842b0
{
    void* m_pBuffer;  // src: GUESS (confidence: medium)
    int m_iState;     // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Fieldc0Holder_009061b0
{
public:
    // src: GUESS (confidence: low) [0x0086bf80]
    char GetFieldc0() const;
};

// src: GUESS (confidence: low)
struct Manager_0090e9c0 : public Fieldc0Holder_009061b0
{
    // src: GUESS (confidence: low) [0x0086ee50]
    void Remove(Sound_008842b0* pSound);
    // src: GUESS (confidence: low) [0x0086c5d0]
    void ReleaseBuffer(void* pBuffer);
};

// src: GUESS (confidence: low)
class Owner_00881730
{
public:
    // src: GUESS (confidence: low) [0x00881670]
    void Cancel(Sound_008842b0* pSound);
};

// src: GUESS (confidence: low) [0x05efc9b0]
extern Manager_0090e9c0* g_manager_0606baf0;
// src: GUESS (confidence: low) [0x05efca20]
extern Owner_00881730* g_pBGLoader_05efca20;

// src: GUESS (confidence: low)
class Sound_008842b0
{
public:
    // src: GUESS (confidence: low) [0x008842b0]
    bool Unload();

    int m_00;
    Buffer_008842b0 m_akBuffers[16];  // +0x04, src: GUESS (confidence: medium)
    char m_pad84[0x10];
    int m_iKind;                      // +0x94, src: GUESS (confidence: low)
    char m_pad98[0x10];
    int m_a8;
    int m_ac;
    int m_b0;
};

bool Sound_008842b0::Unload()
{
    if (!g_manager_0606baf0->GetFieldc0())
        return false;
    g_manager_0606baf0->Remove(this);
    g_pBGLoader_05efca20->Cancel(this);
    if (m_iKind != 2)
    {
        for (int i = 0; i < 16; ++i)
        {
            if (m_akBuffers[i].m_pBuffer != 0)
            {
                g_manager_0606baf0->ReleaseBuffer(m_akBuffers[i].m_pBuffer);
                m_akBuffers[i].m_pBuffer = 0;
                m_akBuffers[i].m_iState = 0;
            }
        }
    }
    m_a8 = 0;
    m_ac = 0;
    m_b0 = -1;
    return true;
}
