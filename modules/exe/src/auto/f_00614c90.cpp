// Builds the owner: a zero first value, its three sub-objects (their own constructors), a vector
// that starts with room for 0x20 values (FireMallocAligned, pool 0x2f), an empty vector, and a
// fixed vector that starts on its 0x32-slot built-in buffer.

// src: SDK [0x0045ddf0]
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine,
                        int nPoolType, int nPoolTag);

// FFastVector.h's own name, passed by the allocator for tracking.
// src: EXE [0x00a16da8]
extern const char g_szFile_00a16da8[];

// src: GUESS (confidence: low)
struct Unk_006147f0
{
    // src: GUESS (confidence: low) [0x006147f0]
    Unk_006147f0();

    int m_ai[0xd0 / 4];
};

// src: GUESS (confidence: low)
struct Owner_006142a0
{
    // src: GUESS (confidence: low) [0x006142a0]
    Owner_006142a0();

    int m_ai[0x28 / 4];
};

// src: GUESS (confidence: low)
struct Settings_00612be0
{
    // src: GUESS (confidence: low) [0x00612be0]
    Settings_00612be0();

    int m_ai[0x98 / 4];
};

// A vector of ints that takes room for 0x20 at once.
// src: GUESS (confidence: low)
struct ReservedVector_00614c90
{
    // src: GUESS (confidence: low)
    ReservedVector_00614c90() : m_piData(0), m_uiSize(0), m_uiCapacity(0)
    {
        m_piData = (int*)FireMallocAligned(0x20 * sizeof(int), __alignof(int), g_szFile_00a16da8,
                                           85, 0x2f, 0);
        m_uiCapacity = 0x20;
    }

    // src: GUESS (confidence: low)
    int* m_piData;
    // src: GUESS (confidence: low)
    unsigned int m_uiSize;
    // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;
};

// src: GUESS (confidence: low)
struct EmptyVector_00614c90
{
    // src: GUESS (confidence: low)
    EmptyVector_00614c90()
    {
        m_uiSize = 0;
        m_uiCapacity = 0;
        m_piData = 0;
    }

    // src: GUESS (confidence: low)
    int* m_piData;
    // src: GUESS (confidence: low)
    unsigned int m_uiSize;
    // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;
};

// src: GUESS (confidence: low)
struct FixedVector_00614c90
{
    // src: GUESS (confidence: low)
    FixedVector_00614c90()
    {
        m_uiSize = 0;
        m_piData = m_aiBuffer;
        m_uiCapacity = 0x32;
    }

    // src: GUESS (confidence: low)
    int* m_piData;
    // src: GUESS (confidence: low)
    unsigned int m_uiSize;
    // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;
    // src: GUESS (confidence: low)
    int m_aiBuffer[0x32];
};

// src: GUESS (confidence: low)
class Owner_00614c90
{
public:
    // src: GUESS (confidence: low) [0x00614c90]
    Owner_00614c90();

    // src: GUESS (confidence: low)
    int m_i000;
    // src: GUESS (confidence: low)
    Unk_006147f0 m_k004;
    // src: GUESS (confidence: low)
    Owner_006142a0 m_k0d4;
    // src: GUESS (confidence: low)
    Settings_00612be0 m_k0fc;
    // src: GUESS (confidence: low)
    ReservedVector_00614c90 m_k194;
    // src: GUESS (confidence: low)
    EmptyVector_00614c90 m_k1a0;
    // src: GUESS (confidence: low)
    FixedVector_00614c90 m_k1ac;
};

Owner_00614c90::Owner_00614c90() : m_i000(0)
{
}
