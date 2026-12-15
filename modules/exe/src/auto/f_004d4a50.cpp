// Drains a DirectShow graph's event queue and notes when playback completes.
#include <windows.h>

// The DirectShow IMediaEvent interface (strmif.h / control.h), declared here up to FreeEventParams.
// src: LIB
struct IMediaEvent_004d4a50
{
    virtual HRESULT __stdcall QueryInterface(const IID& riid, void** ppv) = 0;
    virtual ULONG __stdcall AddRef() = 0;
    virtual ULONG __stdcall Release() = 0;
    virtual HRESULT __stdcall GetTypeInfoCount(UINT* pctinfo) = 0;
    virtual HRESULT __stdcall GetTypeInfo(UINT iTInfo, LCID lcid, void** ppTInfo) = 0;
    virtual HRESULT __stdcall GetIDsOfNames(const IID& riid, LPOLESTR* rgszNames, UINT cNames, LCID lcid, LONG* rgDispId) = 0;
    virtual HRESULT __stdcall Invoke(LONG dispIdMember, const IID& riid, LCID lcid, WORD wFlags, void* pDispParams,
                                     void* pVarResult, void* pExcepInfo, UINT* puArgErr) = 0;
    virtual HRESULT __stdcall GetEventHandle(LONG_PTR* hEvent) = 0;
    virtual HRESULT __stdcall GetEvent(long* lEventCode, LONG_PTR* lParam1, LONG_PTR* lParam2, long msTimeout) = 0;
    virtual HRESULT __stdcall WaitForCompletion(long msTimeout, long* pEvCode) = 0;
    virtual HRESULT __stdcall CancelDefaultHandling(long lEvCode) = 0;
    virtual HRESULT __stdcall RestoreDefaultHandling(long lEvCode) = 0;
    virtual HRESULT __stdcall FreeEventParams(long lEvCode, LONG_PTR lParam1, LONG_PTR lParam2) = 0;
};

// src: LIB
#define EC_COMPLETE_004d4a50 0x01

// src: GUESS (confidence: low)
class MoviePlayer_004d4a50
{
public:
    // src: GUESS (confidence: low) [0x004d4a50]
    void ProcessEvents(int iUnused);

    char m_pad00[0x1c];
    // src: GUESS (confidence: low)
    IMediaEvent_004d4a50* m_pMediaEvent;    // +0x1c
    char m_pad20[0xc];
    // src: GUESS (confidence: low)
    bool m_bComplete;               // +0x2c
};

void MoviePlayer_004d4a50::ProcessEvents(int iUnused)
{
    if (m_pMediaEvent != 0)
    {
        long lEventCode;
        LONG_PTR lParam1;
        LONG_PTR lParam2;
        while (SUCCEEDED(m_pMediaEvent->GetEvent(&lEventCode, &lParam1, &lParam2, 0)))
        {
            if (lEventCode == EC_COMPLETE_004d4a50)
                m_bComplete = true;
            m_pMediaEvent->FreeEventParams(lEventCode, lParam1, lParam2);
        }
    }
    else
    {
        m_bComplete = true;
    }
}
