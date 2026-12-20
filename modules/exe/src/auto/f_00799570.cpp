// c5d-cflags: -/EHsc
// Constructor of a compressed stream.
#include <string.h>

// src: GUESS (confidence: low)
class Base_00799570
{
public:
    // src: GUESS (confidence: low) [0x00478ac0]
    Base_00799570();
    virtual ~Base_00799570();

    char m_pad04[0x10];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Digest_00799570
{
    int m_aiData[0x1b];  // src: GUESS (confidence: low)

    // src: GUESS (confidence: low) [0x00485820]
    void Init();
    Digest_00799570() { Init(); }
};

// src: GUESS (confidence: low)
class Stream_00799570 : public Base_00799570
{
public:
    // src: GUESS (confidence: low) [0x00799570]
    Stream_00799570(void* pTarget, bool bModeA, bool bDigest);
    virtual ~Stream_00799570();

    // src: GUESS (confidence: low)
    void* m_pTarget;
    // src: GUESS (confidence: low)
    bool m_bDigest;
    // src: GUESS (confidence: low)
    Digest_00799570 m_kDigest;
    // src: GUESS (confidence: low)
    char m_acStream[0x38];
    // src: GUESS (confidence: low)
    char m_acBuffer[0x10000];
    // src: GUESS (confidence: low)
    bool m_bOpen;
    // src: GUESS (confidence: low)
    bool m_bModeA;
};

Stream_00799570::Stream_00799570(void* pTarget, bool bModeA, bool bDigest)
    : m_pTarget(pTarget), m_bDigest(bDigest), m_bOpen(false), m_bModeA(bModeA)
{
    memset(m_acStream, 0, sizeof(m_acStream));
    if (m_bDigest)
        m_kDigest.Init();
}
