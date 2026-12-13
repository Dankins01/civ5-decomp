// c5d-cflags: +/Od
#include <string.h>

extern "C" void* __cdecl malloc(size_t size);

// src: GUESS (confidence: low) [0x00b2fd1c]
extern void* g_pHookContext_00b2fd1c;
// src: GUESS (confidence: low) [0x02c72d2c]
extern int g_bHooksReady_02c72d2c;
// src: GUESS (confidence: low) [0x02c72d10]
extern void* g_pfnHook1_02c72d10;
// src: GUESS (confidence: low) [0x02c72d14]
extern void* g_pfnHook2_02c72d14;
// src: GUESS (confidence: low) [0x02c72d20]
extern void* g_pfnHook5_02c72d20;
// src: GUESS (confidence: low) [0x02c72d24]
extern void* g_pfnHook6_02c72d24;

// src: GUESS (confidence: low)
typedef void* (__cdecl* HookCreate_0080b400)(void*, void*, void*);
// src: GUESS (confidence: low)
typedef void* (__cdecl* HookStart_0080b400)(int (__cdecl*)(void*), void*, int, void*);
// src: GUESS (confidence: low)
typedef void (__cdecl* HookSetContext_0080b400)(void*, void*);
// src: GUESS (confidence: low)
typedef void (__cdecl* HookResume_0080b400)(void*);

// src: GUESS (confidence: low)
struct HookWorker_0080b400
{
    void* m_context;
    int m_id;
    int m_08;
    int m_0c;
    void* m_thread;
    void* m_event14;
    void* m_event18;
};

// src: GUESS (confidence: low)
struct HookOwner_0080b400
{
    char m_pad00[0x1c];
    HookWorker_0080b400* m_worker;
};

// src: GUESS (confidence: low) [0x0080b260]
int __cdecl HookWorkerMain_0080b260(void* arg);

// Starts the state hThread through the host hooks.
// src: GUESS (confidence: low) [0x0080b400]
int __cdecl StartHookWorker_0080b400(HookOwner_0080b400* owner)
{
    void* hThread = 0;
    void* evA = 0;
    void* event2 = 0;
    void* spare = 0;
    HookWorker_0080b400* state = 0;
    owner->m_worker = 0;
    if (g_bHooksReady_02c72d2c == 0)
        return -1;
    state = (HookWorker_0080b400*)malloc(sizeof(HookWorker_0080b400));
    memset(state, 0, sizeof(HookWorker_0080b400));
    owner->m_worker = state;
    state->m_08 = 0;
    state->m_context = g_pHookContext_00b2fd1c;
    evA = ((HookCreate_0080b400)g_pfnHook2_02c72d14)(0, 0, 0);
    event2 = ((HookCreate_0080b400)g_pfnHook2_02c72d14)(0, 0, 0);
    spare = ((HookCreate_0080b400)g_pfnHook2_02c72d14)(0, 0, 0);
    state->m_event14 = evA;
    state->m_event18 = event2;
    hThread = ((HookStart_0080b400)g_pfnHook1_02c72d10)(HookWorkerMain_0080b260, owner, 1, &state->m_id);
    ((HookSetContext_0080b400)g_pfnHook5_02c72d20)(hThread, state->m_context);
    ((HookResume_0080b400)g_pfnHook6_02c72d24)(hThread);
    state->m_thread = hThread;
    return 0;
}
