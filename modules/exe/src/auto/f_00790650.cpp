// src: GUESS (confidence: low) [0x00b4f550]
extern int g_kKey_00790650;
// src: GUESS (confidence: low)
class Manager_00790650 {
public:
    // src: GUESS (confidence: low) [0x0084a280]
    void Remove(int* piKey);
};
// src: GUESS (confidence: low) [0x05df4758]
extern Manager_00790650* g_pkManager_00790650;

// src: GUESS (confidence: low) [0x00790650]
void Unregister_00790650()
{
    if (g_pkManager_00790650)
        g_pkManager_00790650->Remove(&g_kKey_00790650);
}
