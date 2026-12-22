// src: GUESS (confidence: low) [0x0045e060]
void FStringFree_008427e0(void* pBlock);

// src: GUESS (confidence: low)
class Manager_008427e0 {
public:
    // src: GUESS (confidence: low) [0x00842430]
    ~Manager_008427e0();
    static void operator delete(void* pBlock)
    {
        FStringFree_008427e0(pBlock);
    }
};
// src: GUESS (confidence: low) [0x05df4758]
extern Manager_008427e0* g_pkManager_008427e0;

// src: GUESS (confidence: low) [0x008427e0]
void DestroyManager_008427e0()
{
    if (g_pkManager_008427e0)
    {
        delete g_pkManager_008427e0;
        g_pkManager_008427e0 = 0;
    }
}
