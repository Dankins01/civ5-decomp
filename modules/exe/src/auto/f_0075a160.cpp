// c5d-cflags: -/EHsc -/GL
// Constructor of a compressing stream with its table of 0x220 bytes.
#include <string.h>

// src: GUESS (confidence: low) [0x004019a0]
void* Allocate_004094e0(unsigned int uiCount, int iSize, int iFlags);
// src: GUESS (confidence: low)
struct State_0075a160
{
    char m_ac000[0x100];
    int m_iUsed;   // +0x100, src: GUESS (confidence: low)
    int m_iSizes;  // +0x104, src: GUESS (confidence: low)
    char m_ac108[0x118];
};
// src: GUESS (confidence: low)
class Buffer_00759c90
{
public:
    // src: GUESS (confidence: low)
    __forceinline Buffer_00759c90()
    {
        m_pData = (State_0075a160*)Allocate_004094e0(1, sizeof(State_0075a160), 0);
        memset(m_pData, 0, sizeof(State_0075a160));
        m_pData->m_iSizes = 0x404;
        m_pData->m_iUsed = 1;
    }
    // src: GUESS (confidence: low)
    virtual void V00();

    State_0075a160* m_pData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Encoder_0075a160 : public Buffer_00759c90
{
public:
    // src: GUESS (confidence: low)
    __forceinline Encoder_0075a160() {}
    // src: GUESS (confidence: low)
    virtual void V00();
    int m_i08;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c62e88]
extern int g_i02c62e88;
// src: GUESS (confidence: low)
class __declspec(novtable) StreamBase_0075a160
{
public:
    // src: GUESS (confidence: low)
    __forceinline StreamBase_0075a160() : m_pi08(&g_i02c62e88), m_i0c(0), m_i10(0) {}
    // src: GUESS (confidence: low)
    virtual void V00();

    int m_i04;    // src: GUESS (confidence: low)
    int* m_pi08;  // src: GUESS (confidence: low)
    int m_i0c;    // src: GUESS (confidence: low)
    int m_i10;    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Stream_0075a160 : public StreamBase_0075a160
{
public:
    // src: GUESS (confidence: low) [0x0075a160]
    Stream_0075a160();
    // src: GUESS (confidence: low)
    virtual void V00();

    char m_ac0014[0x1000];
    Encoder_0075a160 m_kEncoder;  // +0x1014, src: GUESS (confidence: low)
    bool m_b1020;            // src: GUESS (confidence: low)
};
Stream_0075a160::Stream_0075a160()
    : m_b1020(false)
{
}
