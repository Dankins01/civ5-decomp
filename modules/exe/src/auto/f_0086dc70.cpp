// c5d-cflags: -/GL
// Sets a bit of a 128-bit set after telling the global object about it.
#include <bitset>

// Built elsewhere in the game, so this is only declared here.
// src: LIB [0x0086c820]
template <> void std::bitset<128>::_Xran()const ;

// src: GUESS (confidence: low)
struct Global_0086dc70
{
    // src: GUESS (confidence: low) [0x00880800]
    void Notify();
};

// src: GUESS (confidence: low) [0x05efca20]
extern Global_0086dc70* g_pGlobal_0086dc70;

// src: GUESS (confidence: low)
struct Host_0086dc70
{
    char m_pad000[0xa14];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    std::bitset<128> m_kBits;

    // src: GUESS (confidence: low) [0x0086dc70]
    void SetBit(unsigned int uiBit);
};

void Host_0086dc70::SetBit(unsigned int uiBit)
{
    g_pGlobal_0086dc70->Notify();
    m_kBits.set(uiBit);
}
