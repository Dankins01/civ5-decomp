// Shuts an object down and frees the shared table it filled, if there is one.

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
struct SharedTable_004c9ef0
{
    // src: GUESS (confidence: low)
    void Clear()
    {
        if (m_iCount)
        {
            void* pData = m_pData;
            m_iDataSize = 0;
            if (pData)
                FStringFree(pData);
            m_14 = 0;
            m_08 = 0;
            m_20 = 0;
            m_iCount = 0;
        }
    }
    int m_iCount;     // src: GUESS (confidence: low)
    int m_04;
    int m_08;
    int m_aiPad0c[2];
    int m_14;
    int m_aiPad18[2];
    int m_20;
    int m_24;
    void* m_pData;    // +0x28, src: GUESS (confidence: low)
    int m_iDataSize;  // +0x2c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00a2ed60]
extern SharedTable_004c9ef0 g_kTable_00a2ed60;

// src: GUESS (confidence: low)
class Object_004c9ef0
{
public:
    // src: GUESS (confidence: low) [0x004c9ef0]
    void Shutdown();
    // src: GUESS (confidence: low) [0x004c91d0]
    void ReleaseAll();
    char m_pad000[0xcac];
    int m_iState;  // +0xcac, src: GUESS (confidence: low)
};

void Object_004c9ef0::Shutdown()
{
    ReleaseAll();
    g_kTable_00a2ed60.Clear();
    m_iState = 0;
}
