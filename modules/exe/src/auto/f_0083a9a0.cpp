// Takes the object's block (+0x210) from the temp heap, sized for the given count.

// src: SDK
class TempHeap
{
public:
    // src: SDK [0x00476ab0]
    unsigned char* Allocate(const unsigned int uiBytes);
};

// The engine's temp heap.
// src: EXE [0x06027810]
extern "C" TempHeap s_TempHeap;

// src: GUESS (confidence: low)
struct Owner_0083a9e0
{
    // src: GUESS (confidence: low)
    unsigned char m_pad0[0x210];
    // src: GUESS (confidence: low)
    void* m_pBlock;
    // src: GUESS (confidence: low) [0x0083a9a0]
    void AllocBlock(unsigned int uiCount);
};

void Owner_0083a9e0::AllocBlock(unsigned int uiCount)
{
    m_pBlock = s_TempHeap.Allocate((uiCount * 4 - 1) * 8 / 3);
}
