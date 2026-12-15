// c5d-cflags: -/EHsc
// Destroys an object through its virtual destructor (without freeing it), then gives its memory
// back to the temp heap if it came from there, otherwise to the plain free hook.

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: medium)
struct MemoryRange_00829ca0
{
    int Contains(unsigned int addr) const;
};

// src: GUESS (confidence: low)
struct LockState_00829c50
{
    void Release(int iAddr);
};

// src: GUESS (confidence: low)
struct FTempHeap;

// src: GUESS (confidence: low) [0x06027810]
extern "C" FTempHeap s_TempHeap;

// src: GUESS (confidence: low)
class Object_006c6ef0
{
public:
    virtual ~Object_006c6ef0();
};

// src: GUESS (confidence: low)
class TempDeleter_006c6ef0
{
public:
    // src: GUESS (confidence: low) [0x006c6ef0]
    virtual void Delete(Object_006c6ef0* pObject);
};

// src: GUESS (confidence: low) [0x006c6ef0]
void TempDeleter_006c6ef0::Delete(Object_006c6ef0* pObject)
{
    if (pObject)
        pObject->~Object_006c6ef0();
    if (reinterpret_cast<MemoryRange_00829ca0*>(&s_TempHeap)->Contains((unsigned int)pObject))
        reinterpret_cast<LockState_00829c50*>(&s_TempHeap)->Release((int)pObject);
    else
        FStringFree(pObject);
}
