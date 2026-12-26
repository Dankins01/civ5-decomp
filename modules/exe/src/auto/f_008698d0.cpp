// c5d-cflags: -/EHsc -/GL
// Sets the memory of the sound system up, unless it is there already; false if that fails.
// src: GUESS (confidence: low) [0x00809610]
void SetGlobal_008a3580(int iValue);
// src: GUESS (confidence: low) [0x0080a120]
void CalcSizes_008a4080(int iA, int iB, int iC, int iD, int iE, int* piSize);
// src: SDK [0x0045ddf0]
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine, int nPoolType,
                        int nPoolTag);
// src: GUESS (confidence: low) [0x0080a510]
int Startup_0080a510(void* pvMemory, int iSize);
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
    // src: GUESS (confidence: low) [0x008698d0]
    bool Create(int iA, int iB, int iC, int iD);
    int m_iHeap;  // src: GUESS (confidence: low)
    void* m_pMemory;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    int m_i0c;  // src: GUESS (confidence: low)
    int m_i10;  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
};

bool Heap_008699d0::Create(int iA, int iB, int iC, int iD)
{
    g_kLock_008699d0.Enter();
    if (m_iHeap)
    {
        g_kLock_008699d0.Leave();
        return false;
    }
    m_i08 = iA;
    m_i0c = iB;
    m_i10 = iC;
    m_i14 = iD;
    int iPrevious = GetHeap_008699d0();
    int iSize = 0;
    SetGlobal_008a3580(16);
    CalcSizes_008a4080(1, m_i10, m_i14, m_i0c, m_i08, &iSize);
    m_pMemory = FireMallocAligned(iSize, 16, "..\\FForkSDK.cpp", 0x2d, 0x18, 0);
    if (Startup_0080a510(m_pMemory, iSize))
    {
        Shutdown_008699d0();
        m_iHeap = 0;
        FreeAligned_008699d0(m_pMemory);
        m_pMemory = 0;
        SetHeap_008699d0(iPrevious);
        g_kLock_008699d0.Leave();
        return false;
    }
    m_iHeap = GetHeap_008699d0();
    SetHeap_008699d0(iPrevious);
    g_kLock_008699d0.Leave();
    return true;
}
