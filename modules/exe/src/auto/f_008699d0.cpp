// src: GUESS (confidence: low) [0x0045e080]
void FreeAligned_008699d0(void* pBlock);
// src: GUESS (confidence: low)
class Lock_008699d0 {
public:
    // src: GUESS (confidence: low) [0x0045e110]
    void Enter();
    // src: GUESS (confidence: low) [0x0045e120]
    void Leave();
};
// src: GUESS (confidence: low) [0x05dfb96c]
extern Lock_008699d0 g_kLock_008699d0;
// src: GUESS (confidence: low) [0x0080a780]
int GetHeap_008699d0();
// src: GUESS (confidence: low) [0x0080a7d0]
void SetHeap_008699d0(int iHeap);
// src: GUESS (confidence: low) [0x0080a740]
void Shutdown_008699d0();
// src: GUESS (confidence: low)
class Heap_008699d0 {
public:
    // src: GUESS (confidence: low) [0x008699d0]
    void Destroy();
private:
    int m_iHeap;  // src: GUESS (confidence: low)
    void* m_pMemory;  // src: GUESS (confidence: low)
};

void Heap_008699d0::Destroy()
{
    g_kLock_008699d0.Enter();
    if (!m_iHeap)
    {
        g_kLock_008699d0.Leave();
        return;
    }
    int iPrevious = GetHeap_008699d0();
    SetHeap_008699d0(m_iHeap);
    Shutdown_008699d0();
    m_iHeap = 0;
    FreeAligned_008699d0(m_pMemory);
    m_pMemory = 0;
    SetHeap_008699d0(iPrevious);
    g_kLock_008699d0.Leave();
}
