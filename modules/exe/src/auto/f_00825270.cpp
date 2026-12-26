// c5d-cflags: -/EHsc -/GL
// Lets a texture's views and resource go, then makes it anew under the same number.
// Only the slot this file calls is named; the rest keep the vtable layout.
// src: SDK
struct IUnknown
{
    virtual long __stdcall QueryInterface(const void* riid, void** ppvObject) = 0;
    virtual unsigned long __stdcall AddRef() = 0;
    virtual unsigned long __stdcall Release() = 0;
};

template <class T> __forceinline void SafeRelease(T*& pObject)
{
    if (pObject != 0)
        pObject->Release();
    pObject = 0;
}

struct Views_00821e20
{
    IUnknown* m_pView;  // src: GUESS (confidence: low)
    IUnknown* m_pSrgbView;  // src: GUESS (confidence: low)
    IUnknown* m_p08;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x03fdd208]
extern Views_00821e20 g_akViews_00821e20[];

struct ResourceSlot_008233a0
{
    IUnknown* m_pResource;  // src: GUESS (confidence: low)
    IUnknown* m_apTargets[0x36];  // src: GUESS (confidence: low)
    char m_acdc[0x398 - 0xdc];
};
// src: GUESS (confidence: low) [0x04001cf8]
extern ResourceSlot_008233a0 g_akResourceSlots_008233a0[];

class Renderer_004b8280
{
public:
    // src: GUESS (confidence: low) [0x00822940]
    void Fill_00822940(int iTexture, int i0, int i1, int i2, int i3, const char* szName, int i5, int i6);
    // src: GUESS (confidence: low) [0x00825270]
    void ChangeTarget(int iTexture, int i0, int i1, int i2, int i3, const char* szName, int i5, int i6);

    int m_i00;
};

void Renderer_004b8280::ChangeTarget(int iTexture, int i0, int i1, int i2, int i3, const char* szName, int i5, int i6)
{
    SafeRelease(g_akViews_00821e20[iTexture].m_pView);
    SafeRelease(g_akViews_00821e20[iTexture].m_pSrgbView);
    SafeRelease(g_akViews_00821e20[iTexture].m_p08);
    SafeRelease(g_akResourceSlots_008233a0[iTexture].m_pResource);
    for (int i = 0; i < 0x36; ++i)
        SafeRelease(g_akResourceSlots_008233a0[iTexture].m_apTargets[i]);
    Fill_00822940(iTexture, i0, i1, i2, i3, szName, i5, i6);
}
