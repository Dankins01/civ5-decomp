// c5d-cflags: -/EHsc -/GL
// ATL::CSimpleStringT<wchar_t>::Fork: gives the string its own copy of its characters, in a new buffer with
// room for the asked length, and lets the shared one go.
#include <string.h>
#include <intrin.h>

// src: LIB
namespace ATL
{
struct CStringData;
struct __declspec(novtable) IAtlStringMgr // src: LIB
{
    virtual CStringData* __thiscall Allocate(int nChars, int nCharSize) = 0; // src: LIB
    virtual void __thiscall Free(CStringData* pData) = 0; // src: LIB
    virtual CStringData* __thiscall Reallocate(CStringData* pData, int nChars, int nCharSize) = 0; // src: LIB
    virtual CStringData* __thiscall GetNilString() = 0; // src: LIB
    virtual IAtlStringMgr* __thiscall Clone() = 0; // src: LIB
};

struct CStringData // src: LIB
{
    IAtlStringMgr* pStringMgr; // src: LIB
    int nDataLength; // src: LIB
    int nAllocLength; // src: LIB
    long nRefs; // src: LIB

    void* data() { return this + 1; } // src: LIB
    void Release() // src: LIB
    {
        if (_InterlockedDecrement(&nRefs) <= 0)
            pStringMgr->Free(this);
    }
};

template <typename BaseType, bool bMfcDll> class CSimpleStringT // src: LIB
{
private:
    CStringData* GetData() const { return reinterpret_cast<CStringData*>(m_pszData) - 1; } // src: LIB
    void Attach(CStringData* pData) { m_pszData = static_cast<BaseType*>(pData->data()); } // src: LIB
    void Fork(int nLength); // src: LIB [0x007b7300]

    BaseType* m_pszData; // src: LIB
};
}

// src: GUESS (confidence: low) [0x007b7210]
__declspec(noreturn) void RaiseOutOfMemory_007b7210();

// src: LIB [0x007b7300]
template <> void ATL::CSimpleStringT<wchar_t, false>::Fork(int nLength)
{
    CStringData* pOld = GetData();
    int nOldLength = pOld->nDataLength;
    CStringData* pNew = pOld->pStringMgr->Clone()->Allocate(nLength, sizeof(wchar_t));
    if (pNew == 0)
        RaiseOutOfMemory_007b7210();
    int nCopy = (nOldLength < nLength ? nOldLength : nLength) + 1;
    memcpy_s(pNew->data(), nCopy * sizeof(wchar_t), pOld->data(), nCopy * sizeof(wchar_t));
    pNew->nDataLength = nOldLength;
    pOld->Release();
    Attach(pNew);
}
