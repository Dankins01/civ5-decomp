// Closes both handle users and gives the service handle back, then marks it closed.

// src: GUESS (confidence: low)
class HandleUser_007bbf10
{
public:
    // src: GUESS (confidence: low) [0x007bbf10]
    void CloseHandle();
};

// src: GUESS (confidence: low) [0x0088984f]
unsigned long __stdcall ServiceThunk_009263a9(unsigned long ulHandle);

// src: GUESS (confidence: low)
struct Service_007bb020
{
    // src: GUESS (confidence: low) [0x007bb020]
    void Close();

    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    unsigned long m_ulHandle;
    // src: GUESS (confidence: low)
    HandleUser_007bbf10* m_pFirst;
    // src: GUESS (confidence: low)
    int m_i0c;
    // src: GUESS (confidence: low)
    HandleUser_007bbf10* m_pSecond;
};

void Service_007bb020::Close()
{
    if (m_pFirst)
        m_pFirst->CloseHandle();
    if (m_pSecond)
        m_pSecond->CloseHandle();
    if (m_ulHandle != 0xffffffff)
    {
        ServiceThunk_009263a9(m_ulHandle);
        m_ulHandle = 0xffffffff;
    }
}
