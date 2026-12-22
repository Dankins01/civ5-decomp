// c5d-cflags: -/EHsc
// Enables every host in the list, except, when bSkipFlagged is set, the ones with their +0x29 flag set.
#include <vector>

// src: GUESS (confidence: low)
class Host_00874620
{
public:
    // src: GUESS (confidence: low) [0x00874620]
    void SetEnabled(bool bEnabled);

    char m_ac00[0x29];
    // src: GUESS (confidence: low)
    bool m_b29; // +0x29
};

// src: GUESS (confidence: low)
class HostList_00881f50
{
public:
    // src: GUESS (confidence: low) [0x00881dc0]
    void EnableAll(bool bSkipFlagged);

    // src: GUESS (confidence: low)
    std::vector<Host_00874620*> m_kHosts;   // +0x00
};

void HostList_00881f50::EnableAll(bool bSkipFlagged)
{
    for (std::vector<Host_00874620*>::iterator it = m_kHosts.begin(); it != m_kHosts.end(); ++it)
    {
        Host_00874620* pHost = *it;
        if (pHost && (!pHost->m_b29 || !bSkipFlagged))
            pHost->SetEnabled(true);
    }
}
