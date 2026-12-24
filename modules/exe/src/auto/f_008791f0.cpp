// c5d-cflags: -/EHsc -/GL
// Converts a list of items in two steps: the first collects what the second one writes to the output.
// src: GUESS (confidence: low) [0x0045e080]
void FireFreeAligned(void* pBlock);
// src: GUESS (confidence: low)
class Records_008791f0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Records_008791f0() : m_pFirst(0), m_pLast(0), m_pEnd(0) {}
    // src: GUESS (confidence: low)
    __forceinline ~Records_008791f0()
    {
        if (m_pFirst)
            FireFreeAligned(m_pFirst);
    }
    // src: GUESS (confidence: low) [0x00876c10]
    void reserve(unsigned int uiCount);
    int m_i00;      // src: GUESS (confidence: low)
    int* m_pFirst;  // src: GUESS (confidence: low)
    int* m_pLast;   // src: GUESS (confidence: low)
    int* m_pEnd;    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Input_008791f0;
// src: GUESS (confidence: low)
struct Output_008791f0;
// src: GUESS (confidence: low) [0x008787b0]
bool Collect_008787b0(Input_008791f0* pInput, int iCount, Records_008791f0* pRecords, int iFlags, int iUnused);
// src: GUESS (confidence: low) [0x008774c0]
bool Write_008774c0(Input_008791f0* pInput, const Records_008791f0* pRecords, Output_008791f0* pOutput);

// src: GUESS (confidence: low) [0x008791f0]
bool Convert_008791f0(Input_008791f0* pInput, int iCount, Output_008791f0* pOutput)
{
    if (iCount == 0)
        return false;
    Records_008791f0 kRecords;
    kRecords.reserve(0x4000);
    if (!Collect_008787b0(pInput, iCount, &kRecords, 0, 0))
        return false;
    return Write_008774c0(pInput, &kRecords, pOutput);
}
