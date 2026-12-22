#include <windows.h>
#include <objbase.h>

// src: SDK (IBaseFilter)
struct Filter_004d4c50 : public IUnknown
{
};

// src: SDK (IFilterGraph)
struct FilterGraph_004d4c50 : public IUnknown
{
    virtual HRESULT STDMETHODCALLTYPE AddFilter(Filter_004d4c50* pFilter, const wchar_t* wszName) = 0;
};

// src: SDK (IID_IBaseFilter) [0x009c7d28]
extern const IID IID_Filter_004d4c50;

// DirectShow: makes a filter, adds it to a graph and returns it with a reference of its own.
// src: GUESS (confidence: low) [0x004d4c50]
HRESULT AddFilterByClsid_004d4c50(FilterGraph_004d4c50* pGraph, const GUID& kClsid, Filter_004d4c50** ppFilter, const wchar_t* wszName)
{
    if (!pGraph || !ppFilter)
        return E_POINTER;
    *ppFilter = 0;
    Filter_004d4c50* pFilter = 0;
    HRESULT hr = CoCreateInstance(kClsid, 0, CLSCTX_INPROC_SERVER, IID_Filter_004d4c50, (void**)&pFilter);
    if (FAILED(hr))
        goto done;
    hr = pGraph->AddFilter(pFilter, wszName);
    if (FAILED(hr))
        goto done;
    *ppFilter = pFilter;
    (*ppFilter)->AddRef();
done:
    if (pFilter)
        pFilter->Release();
    return hr;
}
