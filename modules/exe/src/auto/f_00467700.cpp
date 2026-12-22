// c5d-review: CPUID needs inline assembly; the __cpuid intrinsic also clears ecx, which the game doesn't.
// Writes the processor's brand string (48 bytes), or "UNKNOWN_CPU" when CPUID is missing.
#include <string.h>

// src: GUESS (confidence: low) [0x004676e0]
bool CheckCPUID_0081c3c0();

// src: GUESS (confidence: low) [0x00467700]
void GetProcessorName_00467700(char* pszName)
{
    if (!CheckCPUID_0081c3c0())
    {
        strcpy(pszName, "UNKNOWN_CPU");
        return;
    }
    for (unsigned int uiLeaf = 0x80000002; uiLeaf <= 0x80000004; ++uiLeaf)
    {
        __asm
        {
            mov eax, uiLeaf
            cpuid
            mov edi, pszName
            mov [edi], eax
            mov [edi + 4], ebx
            mov [edi + 8], ecx
            mov [edi + 12], edx
        }
        pszName += 16;
    }
}
