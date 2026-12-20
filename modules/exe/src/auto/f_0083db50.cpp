// Whether the object is busy, or its shared data has other owners.
// src: GUESS (confidence: low)
struct Shared_0083db50
{
    int m_i00;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    int m_iRefs;

    // src: GUESS (confidence: low)
    int GetExtraRefs() const { return m_iRefs - 1; }
};

// src: GUESS (confidence: low)
struct Host_0083db50
{
    char m_pad00[0x18];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    Shared_0083db50* m_pShared;

    // src: GUESS (confidence: low) [0x00859cd0]
    bool IsBusy();
    // src: GUESS (confidence: low) [0x0083db50]
    bool IsShared();
};

bool Host_0083db50::IsShared()
{
    if (!IsBusy())
    {
        if (m_pShared)
            return m_pShared->GetExtraRefs() > 0;
        return false;
    }
    return true;
}
