// Whether the object is busy, or its shared data has other owners.
// src: GUESS (confidence: low)
struct Shared_008474f0
{
    int m_i00;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    int m_iRefs;

    // src: GUESS (confidence: low)
    int GetExtraRefs() const { return m_iRefs - 2; }
};

// src: GUESS (confidence: low)
struct Host_008474f0
{
    char m_pad00[0x1c];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    Shared_008474f0* m_pShared;

    // src: GUESS (confidence: low) [0x00859cd0]
    bool IsBusy();
    // src: GUESS (confidence: low) [0x008474f0]
    bool IsShared();
};

bool Host_008474f0::IsShared()
{
    if (!IsBusy())
    {
        if (m_pShared)
            return m_pShared->GetExtraRefs() > 0;
        return false;
    }
    return true;
}
