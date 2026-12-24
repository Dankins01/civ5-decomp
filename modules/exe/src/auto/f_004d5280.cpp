// c5d-cflags: -/EHsc
// Ends the video window: gives the screen back to the user interface, stops listening for its messages, shows the
// cursor again and releases the interfaces of the video graph.

// src: SDK
extern "C" __declspec(dllimport) int __stdcall ShowCursor(int bShow);

// src: GUESS (confidence: low)
class UIManager_004d5280
{
public:
    // src: GUESS (confidence: low) [0x00681580]
    void ApplyResolution(bool bChanged);
    int m_i00;
};
// src: GUESS (confidence: low) [0x02c5941c]
extern UIManager_004d5280* g_pUI_004d5280;
// src: GUESS (confidence: low)
struct Unknown_004d5280
{
    // src: SDK
    virtual long __stdcall QueryInterface(const void* pIid, void** ppOut) = 0;
    // src: SDK
    virtual unsigned long __stdcall AddRef() = 0;
    // src: SDK
    virtual unsigned long __stdcall Release() = 0;
};
// src: GUESS (confidence: low)
template <class T> __forceinline void SafeRelease_004d5280(T*& pObject)
{
    if (pObject)
        pObject->Release();
    pObject = 0;
}
// src: GUESS (confidence: low)
struct Delegate_004d5280
{
    int m_i00;
    void* m_pObject;       // src: GUESS (confidence: low)
    void (*m_pfnHandle)();  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004d4a10]
void OnMessage_004d5280();
// src: GUESS (confidence: low) [0x0049a610]
void Unregister_004d5280(const Delegate_004d5280& kDelegate);

// src: GUESS (confidence: low)
class VideoWindow_004d5280
{
public:
    // src: GUESS (confidence: low) [0x004d5280]
    virtual void Close();
    char m_ac04[0xc];
    Unknown_004d5280* m_ap10[7];  // src: GUESS (confidence: low)
    bool m_b2c;
    bool m_bChangedScreen;        // +0x2d, src: GUESS (confidence: low)
};

void VideoWindow_004d5280::Close()
{
    if (m_bChangedScreen)
    {
        g_pUI_004d5280->ApplyResolution(true);
        m_bChangedScreen = false;
    }
    Delegate_004d5280 kDelegate;
    kDelegate.m_pfnHandle = OnMessage_004d5280;
    kDelegate.m_pObject = this;
    Unregister_004d5280(kDelegate);
    ShowCursor(1);
    SafeRelease_004d5280(m_ap10[0]);
    SafeRelease_004d5280(m_ap10[1]);
    SafeRelease_004d5280(m_ap10[2]);
    SafeRelease_004d5280(m_ap10[3]);
    SafeRelease_004d5280(m_ap10[4]);
    SafeRelease_004d5280(m_ap10[5]);
    SafeRelease_004d5280(m_ap10[6]);
}
