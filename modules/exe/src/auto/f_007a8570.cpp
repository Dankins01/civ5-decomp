// Constructor of a renderer's scratch buffers: takes its settings and reserves seven fixed-size
// FFastVector buffers (pool 0x2b, tag 0x109). What the element types hold isn't known, only their sizes.

// src: SDK [0x0045ddf0]
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine,
                        int nPoolType, int nPoolTag);

// FFastVector.h's own name, passed by the allocator for tracking.
// src: EXE [0x00a16da8]
extern const char g_szFile_00a16da8[];

// FireWorks' FFastVector (FFastVector.h), only what this needs.
// src: SDK
template <class T, unsigned int AllocPool, unsigned int nSubID> class FFastVector_007a8570
{
public:
    // src: SDK
    __forceinline FFastVector_007a8570(unsigned int uiCount) : m_pData(0), m_uiCurrSize(0), m_uiCurrMaxSize(0)
    {
        T* pBlock = (T*)FireMallocAligned(uiCount * sizeof(T), __alignof(T), g_szFile_00a16da8, 85, AllocPool, nSubID);
        m_uiCurrMaxSize = uiCount;
        m_pData = pBlock;
    }

    T* m_pData;                    // src: SDK
    unsigned int m_uiCurrSize;     // src: SDK
    unsigned int m_uiCurrMaxSize;  // src: SDK
};

// src: GUESS (confidence: low)
template <int N> struct Block_007a8570
{
    int m_ai[N];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct State_007a8570
{
    __forceinline State_007a8570() : m_i00(0), m_i04(0), m_i08(0), m_b0c(false) {}

    int m_i00;   // src: GUESS (confidence: low)
    int m_i04;   // src: GUESS (confidence: low)
    int m_i08;   // src: GUESS (confidence: low)
    bool m_b0c;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Settings_007a8570
{
    int m_ai[16];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Buffers_007a8570
{
public:
    // src: GUESS (confidence: low) [0x007a8570]
    Buffers_007a8570(const Settings_007a8570& kSettings);

    State_007a8570 m_kState;         // src: GUESS (confidence: low)
    int m_ai010[65];                 // src: GUESS (confidence: low)
    Settings_007a8570 m_kSettings;   // +0x114, src: GUESS (confidence: low)
    FFastVector_007a8570<Block_007a8570<347>, 0x2b, 0x109> m_kBuffer0;  // +0x154, src: GUESS (confidence: low)
    FFastVector_007a8570<Block_007a8570<8194>, 0x2b, 0x109> m_kBuffer1;  // +0x160, src: GUESS (confidence: low)
    FFastVector_007a8570<Block_007a8570<131074>, 0x2b, 0x109> m_kBuffer2;  // +0x16c, src: GUESS (confidence: low)
    FFastVector_007a8570<Block_007a8570<4098>, 0x2b, 0x109> m_kBuffer3;  // +0x178, src: GUESS (confidence: low)
    FFastVector_007a8570<Block_007a8570<65538>, 0x2b, 0x109> m_kBuffer4;  // +0x184, src: GUESS (confidence: low)
    FFastVector_007a8570<Block_007a8570<4098>, 0x2b, 0x109> m_kBuffer5;  // +0x190, src: GUESS (confidence: low)
    FFastVector_007a8570<Block_007a8570<65538>, 0x2b, 0x109> m_kBuffer6;  // +0x19c, src: GUESS (confidence: low)
};

Buffers_007a8570::Buffers_007a8570(const Settings_007a8570& kSettings)
    : m_kSettings(kSettings), m_kBuffer0(256), m_kBuffer1(128), m_kBuffer2(150), m_kBuffer3(256), m_kBuffer4(290), m_kBuffer5(128), m_kBuffer6(150)
{
}
