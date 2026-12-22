// c5d-cflags: -/GL
// Sets up the buffers of the first channels that have none yet.

// src: GUESS (confidence: low) [0x0091fc80]
void* CreateInput_0091fc80(int iSize);
// src: GUESS (confidence: low) [0x0091fbb0]
void* CreateOutput_0091fbb0(int iSize);
// src: GUESS (confidence: low) [0x0091f9e0]
void* CreateState_0091f9e0();
// src: GUESS (confidence: low) [0x0091fe60]
void* CreateWork_0091fe60(void* pState, int iSize);
// src: GUESS (confidence: low) [0x0091f9a0]
void AttachWork_0091f9a0(void* pState, void* pWork);

// src: GUESS (confidence: low)
class Channels_00589640
{
public:
    // src: GUESS (confidence: low) [0x00589640]
    void Create(unsigned int uiCount);
    void* m_apInput[8];   // src: GUESS (confidence: low)
    void* m_apOutput[8];  // +0x20, src: GUESS (confidence: low)
    void* m_apState[8];   // +0x40, src: GUESS (confidence: low)
};

void Channels_00589640::Create(unsigned int uiCount)
{
    for (unsigned int i = 0; i < uiCount; ++i)
    {
        if (m_apInput[i] == 0)
        {
            m_apInput[i] = CreateInput_0091fc80(0x800);
            m_apOutput[i] = CreateOutput_0091fbb0(0x800);
            m_apState[i] = CreateState_0091f9e0();
            AttachWork_0091f9a0(m_apState[i], CreateWork_0091fe60(m_apState[i], 0x800));
        }
    }
}
