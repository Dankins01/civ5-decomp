// src: GUESS (confidence: low) [0x0045e060]
void FStringFree_00502ac0(void* pBlock);

// src: GUESS (confidence: low)
class Heap_00502ac0 {
public:
    // src: GUESS (confidence: low) [0x00476b30]
    void Free(void* pBlock);
};
// src: GUESS (confidence: low) [0x06027810]
extern Heap_00502ac0 g_kTempHeap_00502ac0;

// src: GUESS (confidence: low)
class Buffer_00502ac0 {
public:
    // src: GUESS (confidence: low) [0x00502ac0]
    void Release(int iUnused);
private:
    // src: GUESS (confidence: low) [0x004d6440]
    char* GetEnd();
};

// The block starts 255 bytes before the end the buffer gives.
void Buffer_00502ac0::Release(int)
{
    g_kTempHeap_00502ac0.Free(GetEnd() - 255);
    FStringFree_00502ac0(this);
}
