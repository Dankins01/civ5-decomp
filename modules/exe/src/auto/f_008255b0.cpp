// src: GUESS (confidence: low) [0x0045e060]
void FStringFree_008255b0(void* pBlock);

// src: GUESS (confidence: low)
class Task_008255b0 {
public:
    // src: GUESS (confidence: low) [0x00832da0]
    ~Task_008255b0();
    static void operator delete(void* pBlock)
    {
        FStringFree_008255b0(pBlock);
    }
};

// src: GUESS (confidence: low) [0x008255b0]
int __stdcall DeleteTask_008255b0(Task_008255b0* pkTask)
{
    delete pkTask;
    return 0;
}
