// c5d-cflags: -/EHsc
// Closes the first open host in the list; when that took it out of the list, starts again from
// the front.
#include <vector>

// src: GUESS (confidence: low)
class Host_00874620
{
public:
    virtual void V00(); virtual void V04(); virtual void V08(); virtual void V0c();
    // src: GUESS (confidence: low)
    virtual void Close();  // +0x10

    char m_ac04[0x24];
    // src: GUESS (confidence: low)
    bool m_bOpen;  // +0x28
};

// src: GUESS (confidence: low)
class HostList_00881f50
{
public:
    // src: GUESS (confidence: low) [0x00881d70]
    void CloseOpenHosts();

    // src: GUESS (confidence: low)
    std::vector<Host_00874620*> m_kHosts;   // +0x00
};

void HostList_00881f50::CloseOpenHosts()
{
    std::vector<Host_00874620*>::iterator it = m_kHosts.begin();
    while (it != m_kHosts.end())
    {
        Host_00874620* pHost = *it;
        if (!pHost->m_bOpen)
        {
            ++it;
            continue;
        }
        std::vector<Host_00874620*>::size_type uiCount = m_kHosts.size();
        pHost->Close();
        if (m_kHosts.size() == uiCount)
            return;
        it = m_kHosts.begin();
    }
}
