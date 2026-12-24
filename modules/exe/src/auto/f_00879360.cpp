// c5d-cflags: -/EHsc -/GL
// Converts a list of items in two steps: the first collects what the second one writes to the output.
// src: GUESS (confidence: low) [0x0045e080]
void FireFreeAligned(void* pBlock);
// src: GUESS (confidence: low)
class Records_00879360
{
public:
    // src: GUESS (confidence: low)
    __forceinline Records_00879360() : m_pFirst(0), m_pLast(0), m_pEnd(0) {}
    // src: GUESS (confidence: low)
    __forceinline ~Records_00879360()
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
struct Input_00879360;
// src: GUESS (confidence: low)
struct Output_00879360;
// src: GUESS (confidence: low) [0x00878af0]
bool Collect_00878af0(Input_00879360* pInput, int iCount, Records_00879360* pRecords, int iFlags);
// src: GUESS (confidence: low) [0x00876a20]
bool Write_00876a20(Input_00879360* pInput, const Records_00879360* pRecords, Output_00879360* pOutput);

// src: GUESS (confidence: low) [0x00879360]
bool Convert_00879360(Input_00879360* pInput, int iCount, Output_00879360* pOutput)
{
    if (iCount == 0)
        return false;
    Records_00879360 kRecords;
    kRecords.reserve(0x4000);
    if (!Collect_00878af0(pInput, iCount, &kRecords, 0))
        return false;
    return Write_00876a20(pInput, &kRecords, pOutput);
}
