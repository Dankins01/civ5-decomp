// src: GUESS (confidence: low) [0x007d2980]
void ReleaseNetRef_007d2980(int arg);

// src: GUESS (confidence: low) [0x007d23f0]
typedef void (*NetCallbackFn_007d23f0)(int arg);
// src: GUESS (confidence: low) [0x007d23f0]
void __fastcall InvokeNetCallback_007d23f0(NetCallbackFn_007d23f0 fn, int unused, int arg);

// src: GUESS (confidence: low) [0x007d23f0]
struct NetCallback_007d23f0
{
    explicit NetCallback_007d23f0(NetCallbackFn_007d23f0 fn)
    {
        m_invoke = fn ? &InvokeNetCallback_007d23f0 : 0;
        m_fn = fn;
    }

    void* m_object;
    NetCallbackFn_007d23f0 m_fn;
    void (__fastcall* m_invoke)(NetCallbackFn_007d23f0 fn, int unused, int arg);
};

// src: GUESS (confidence: low) [0x007d26a0]
void RemoveNetSessionHandler_007d26a0(const NetCallback_007d23f0* callback);

// src: GUESS (confidence: low) [0x007d29f0]
void RemoveNetRefHandler_007d29f0()
{
    NetCallback_007d23f0 callback(ReleaseNetRef_007d2980);
    RemoveNetSessionHandler_007d26a0(&callback);
}
