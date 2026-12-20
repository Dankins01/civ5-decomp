// Whether an object can be used with an argument that has a positive count.
// src: GUESS (confidence: low) [0x007fcd90]
int GetCount_0085e470(void* pSource);

// src: GUESS (confidence: low)
struct Host_0085e470
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    int m_i04;

    // src: GUESS (confidence: low) [0x0085e470]
    int CanUse(void* pSource);
};

int Host_0085e470::CanUse(void* pSource)
{
    if (pSource && GetCount_0085e470(pSource) > 0 && m_i00 && m_i04)
        return 1;
    return 0;
}
