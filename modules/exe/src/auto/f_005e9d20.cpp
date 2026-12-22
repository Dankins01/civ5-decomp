// src: GUESS (confidence: low)
class Queue_005e9d20 {
public:
    // src: GUESS (confidence: low) [0x0082a0e0]
    int Release(unsigned int uiHandle);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Queue_005e9d20* g_pkQueue_005e9d20;
// src: GUESS (confidence: low) [0x01891d40]
extern unsigned int g_auiHandles_005e9d20[4];

// src: GUESS (confidence: low) [0x005e9d20]
void ReleaseHandles_005e9d20()
{
    unsigned int* puiHandle = g_auiHandles_005e9d20 + 4;
    while (puiHandle != g_auiHandles_005e9d20)
    {
        --puiHandle;
        g_pkQueue_005e9d20->Release(*puiHandle);
        *puiHandle = 0;
    }
}
