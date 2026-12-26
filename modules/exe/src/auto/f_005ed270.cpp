// c5d-cflags: -/EHsc -/GL
// Makes two empty buffers with their two blocks each and clears the table of what they hold.
#include <string.h>

// Calls a function for each element of an array.
// src: GUESS (confidence: medium) [0x0040a770]
void __stdcall ArrayForEach_0056b480(char* ptr, int stride, int count, void (__thiscall* fn)(void*));
// src: GUESS (confidence: low) [0x005e8770]
void ConstructValue_0082d620();

// src: GUESS (confidence: low)
struct Buffer_005ed270
{
    // src: GUESS (confidence: low)
    __forceinline Buffer_005ed270()
    {
        ArrayForEach_0056b480(m_ac000000, 0x400080, 2, (void (__thiscall*)(void*))ConstructValue_0082d620);
        m_i800100 = 0;
        m_i800104 = 0;
    }
    char m_ac000000[0x800100];  // src: GUESS (confidence: low)
    int m_i800100;  // src: GUESS (confidence: low)
    int m_i800104;  // src: GUESS (confidence: low)
    int m_ai800108[30];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Buffers_005ed270
{
public:
    // src: GUESS (confidence: low) [0x005ed270]
    Buffers_005ed270();
private:
    int m_i000;  // src: GUESS (confidence: low)
    int m_i004;  // src: GUESS (confidence: low)
    int m_ai008[0x300];  // src: GUESS (confidence: low)
    int m_aic08[30];  // src: GUESS (confidence: low)
    Buffer_005ed270 m_akBuffers[2];  // src: GUESS (confidence: low)
    int m_ai1000f80[32];  // src: GUESS (confidence: low)
    int m_i1001000;  // src: GUESS (confidence: low)
};

Buffers_005ed270::Buffers_005ed270() : m_i000(0), m_i1001000(0)
{
    memset(m_ai008, 0, sizeof(m_ai008));
}
