// c5d-cflags: -/EHsc -/GL
// Takes a drawing part's buffers and the names of its 16 slots apart.
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
class HeapArray_008822d0
{
public:
    // src: GUESS (confidence: low) [0x008822d0]
    void Clear();
    int m_ai00[4];  // src: GUESS (confidence: low)
};
typedef void (HeapArray_008822d0::*Take_005f3300)();
// Calls a destructor for every element of an array, from the last to the first.
// src: GUESS (confidence: low) [0x0040a730]
void __stdcall ArrayDtor_004753c0(void* pArray, unsigned int uiSize, int iCount, Take_005f3300 pfnTake);
// src: GUESS (confidence: low)
struct Buffers_005f3300
{
    __forceinline ~Buffers_005f3300() { ArrayDtor_004753c0(m_akArrays, sizeof(HeapArray_008822d0), 2,
                                                           &HeapArray_008822d0::Clear); }
    HeapArray_008822d0 m_akArrays[2];  // src: GUESS (confidence: low)
    int m_i20;  // src: GUESS (confidence: low)
    int m_i24;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Slot_005f3300
{
    __forceinline ~Slot_005f3300() { FStringFree(m_pcName); }
    int m_iId;  // src: GUESS (confidence: low)
    char* m_pcName;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Part_005f3300
{
public:
    // src: GUESS (confidence: low) [0x005f3300]
    ~Part_005f3300();
private:
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    Slot_005f3300 m_akSlots[16];  // src: GUESS (confidence: low)
    Buffers_005f3300 m_akBuffers[1];  // src: GUESS (confidence: low)
};

Part_005f3300::~Part_005f3300()
{
}
