extern "C" __declspec(dllimport) int __stdcall TlsSetValue(unsigned long uiIndex, void* pValue);

// One slot of storage per thread; an index of -1 means it was never made.
// src: GUESS (confidence: low)
struct ThreadSlot_00472870 {
    void Set(void* pValue)
    {
        if (m_uiIndex != 0xffffffff)
            TlsSetValue(m_uiIndex, pValue);
    }
    unsigned long m_uiIndex;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Tracker_00472870 {
    int m_ai0[69];  // src: GUESS (confidence: low)
    ThreadSlot_00472870 m_kCurrent;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004715e0]
Tracker_00472870* GetTracker_00472870();

// src: GUESS (confidence: low)
class Scope_00472870 {
public:
    // src: GUESS (confidence: low) [0x00472870]
    ~Scope_00472870();
private:
    void* m_pPrevious;  // src: GUESS (confidence: low)
};

// Puts the previous value back.
Scope_00472870::~Scope_00472870()
{
    void* pPrevious = m_pPrevious;
    GetTracker_00472870()->m_kCurrent.Set(pPrevious);
}
