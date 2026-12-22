// Constructor of a scope object for the memory tracker's thread-local slot: keeps the slot's
// current value (0 when the tracker has no slot) and puts the new value in it.

// src: LIB
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
// src: LIB
extern "C" __declspec(dllimport) int __stdcall TlsSetValue(unsigned long dwTlsIndex, void* lpTlsValue);

// A thread-local slot; the index is -1 when there is none.
// src: GUESS (confidence: low)
class TlsSlot_00472820
{
public:
    // src: GUESS (confidence: low)
    void* GetValue() const
    {
        return m_dwIndex != (unsigned long)-1 ? TlsGetValue(m_dwIndex) : 0;
    }
    // src: GUESS (confidence: low)
    void SetValue(void* pValue) const
    {
        if (m_dwIndex != (unsigned long)-1)
            TlsSetValue(m_dwIndex, pValue);
    }

    // src: GUESS (confidence: low)
    unsigned long m_dwIndex;
};

// src: EXE
class FMemTracker
{
public:
    char m_ac000[0x114];
    // src: GUESS (confidence: low)
    TlsSlot_00472820 m_kSlot;  // +0x114
};

// src: EXE [0x004715e0]
FMemTracker* GetMemTracker();

// src: GUESS (confidence: low)
class TlsScope_00472820
{
public:
    // src: GUESS (confidence: low) [0x00472820]
    TlsScope_00472820(void* pValue);

    // src: GUESS (confidence: low)
    void* m_pPrevious;
};

TlsScope_00472820::TlsScope_00472820(void* pValue) : m_pPrevious(GetMemTracker()->m_kSlot.GetValue())
{
    GetMemTracker()->m_kSlot.SetValue(pValue);
}
