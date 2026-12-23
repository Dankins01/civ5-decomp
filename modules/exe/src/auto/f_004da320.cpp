// src: GUESS (confidence: low) [0x0091fc80]
void* CreateFirst_004da320(int iSize);
// src: GUESS (confidence: low) [0x0091fbb0]
void* CreateSecond_004da320(int iSize);
// src: GUESS (confidence: low) [0x0091f9e0]
void* CreateThird_004da320();
// src: GUESS (confidence: low) [0x0091fe60]
void* Reserve_004da320(void* pThird, int iSize);
// src: GUESS (confidence: low) [0x0091f9a0]
void Attach_004da320(void* pThird, void* pBlock);
// src: GUESS (confidence: low)
class Buffers_004da320 {
public:
    // src: GUESS (confidence: low) [0x004da320]
    void Create(unsigned int uiCount);
private:
    void* m_apFirst[32];  // src: GUESS (confidence: low)
    void* m_apSecond[32];  // src: GUESS (confidence: low)
    void* m_apThird[32];  // src: GUESS (confidence: low)
};

void Buffers_004da320::Create(unsigned int uiCount)
{
    for (unsigned int i = 0; i < uiCount; ++i)
    {
        if (!m_apFirst[i])
        {
            m_apFirst[i] = CreateFirst_004da320(256);
            m_apSecond[i] = CreateSecond_004da320(256);
            m_apThird[i] = CreateThird_004da320();
            Attach_004da320(m_apThird[i], Reserve_004da320(m_apThird[i], 256));
        }
    }
}
