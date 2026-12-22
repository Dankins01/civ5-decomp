// c5d-review: CPUID detection needs inline assembly (EFLAGS through pushfd/popfd, no __cpuid here).
// Picks the plain or the SSE versions of six routines, asking the processor the first time.

// src: GUESS (confidence: low) [0x008f45b0]
void Routine0_008fa9b0();
// src: GUESS (confidence: low) [0x008f4500]
void Routine1_008fa9b0();
// src: GUESS (confidence: low) [0x008fa830]
void Routine2_008fa9b0();
// src: GUESS (confidence: low) [0x008f44d0]
void Routine3_008fa9b0();
// src: GUESS (confidence: low) [0x008f44b0]
void Routine4_008fa9b0();
// src: GUESS (confidence: low) [0x008f4490]
void Routine5_008fa9b0();
// src: GUESS (confidence: low) [0x008fa980]
void Routine3SSE_008fa9b0();

// src: GUESS (confidence: low)
extern bool g_bCheckCPU_008fa9b0;
// src: GUESS (confidence: low)
extern bool g_bHasSSE_008fa9b0;
// src: GUESS (confidence: low)
extern void (*g_pfn0_008fa9b0)();
// src: GUESS (confidence: low)
extern void (*g_pfn1_008fa9b0)();
// src: GUESS (confidence: low)
extern void (*g_pfn2_008fa9b0)();
// src: GUESS (confidence: low)
extern void (*g_pfn3_008fa9b0)();
// src: GUESS (confidence: low)
extern void (*g_pfn4_008fa9b0)();
// src: GUESS (confidence: low)
extern void (*g_pfn5_008fa9b0)();

// src: GUESS (confidence: low) [0x008fa9b0]
void SelectRoutines_008fa9b0()
{
    g_pfn0_008fa9b0 = Routine0_008fa9b0;
    g_pfn1_008fa9b0 = Routine1_008fa9b0;
    g_pfn2_008fa9b0 = Routine2_008fa9b0;
    g_pfn3_008fa9b0 = Routine3_008fa9b0;
    g_pfn4_008fa9b0 = Routine4_008fa9b0;
    g_pfn5_008fa9b0 = Routine5_008fa9b0;
    if (g_bCheckCPU_008fa9b0)
    {
        g_bCheckCPU_008fa9b0 = false;
        __asm
        {
            pushfd
            pop eax
            mov ebx, eax
            xor eax, 0x200000
            push eax
            popfd
            pushfd
            pop eax
            push ebx
            popfd
            cmp eax, ebx
            je done
            mov eax, 1
            cpuid
            test edx, 0x2000000
            je done
            mov g_bHasSSE_008fa9b0, 1
        done:
        }
    }
    if (g_bHasSSE_008fa9b0)
    {
        g_pfn2_008fa9b0 = Routine2_008fa9b0;
        g_pfn3_008fa9b0 = Routine3SSE_008fa9b0;
    }
}
