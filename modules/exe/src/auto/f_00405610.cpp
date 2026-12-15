#include <stdlib.h>

// src: GUESS (confidence: low)
extern void (__cdecl* g_free_00b42424)(void* p);

// A buffer with up to 16 halving levels (see 0x00405660). Level blocks carry their raw
// allocation in the word before the data; bit 0 set means it came from the CRT heap.
// src: GUESS (confidence: low)
struct LevelBuffer_00405610
{
    // src: GUESS (confidence: low) [0x00405610]
    void __stdcall FreeLevels();

    // src: GUESS (confidence: low)
    unsigned int* m_puiData;            // +0x00
    // src: GUESS (confidence: low)
    unsigned int m_uiCount;             // +0x04
    // src: GUESS (confidence: low)
    unsigned int m_uiStart;             // +0x08
    // src: GUESS (confidence: low)
    unsigned int* m_apuiLevels[16];     // +0x0c
    // src: GUESS (confidence: low)
    unsigned int m_uiNumLevels;         // +0x4c
};

// Frees every level except the first.
void __stdcall LevelBuffer_00405610::FreeLevels()
{
    for (unsigned int i = 1; i < m_uiNumLevels; ++i)
    {
        unsigned int* puiLevel = m_apuiLevels[i];
        if (puiLevel)
        {
            unsigned int uiRaw = puiLevel[-1];
            if (uiRaw & 1)
                free((void*)(uiRaw - 1));
            else
                g_free_00b42424((void*)uiRaw);
        }
    }
}
