// c5d-cflags: -/EHsc
// Enables every host in the list whose id matches.
#include <vector>

// src: GUESS (confidence: low)
class Host_00874620
{
public:
    // src: GUESS (confidence: low) [0x00874620]
    void SetEnabled(bool bEnabled);

    char m_ac00[0x4c];
    // src: GUESS (confidence: low)
    int m_iId;  // +0x4c
};

// src: GUESS (confidence: low)
class HostList_00881f50
{
public:
    // src: GUESS (confidence: low) [0x00881f50]
    void EnableById(int iId);

    // src: GUESS (confidence: low)
    std::vector<Host_00874620*> m_kHosts;   // +0x00
};

void HostList_00881f50::EnableById(int iId)
{
    for (std::vector<Host_00874620*>::iterator it = m_kHosts.begin(); it != m_kHosts.end(); ++it)
    {
        Host_00874620* pHost = *it;
        if (pHost && pHost->m_iId == iId)
            pHost->SetEnabled(true);
    }
}
