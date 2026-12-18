// Clears the fields of one host in the list at +0x4c, if the index is valid and set.
#include <vector>

// src: GUESS (confidence: low) [0x008f4430]
class Host_008f4430
{
public:
    // src: GUESS (confidence: low) [0x00859f00]
    void ClearFields();
};

// src: GUESS (confidence: low) [0x0084dc30]
class HostList_0084dc30
{
public:
    // src: GUESS (confidence: low) [0x0084dc30]
    void ClearHost(unsigned int index);

    // src: GUESS (confidence: low)
    char m_pad00[0x4c];
    // src: GUESS (confidence: low)
    std::vector<Host_008f4430*> m_hosts;
};

void HostList_0084dc30::ClearHost(unsigned int index)
{
    if (index < m_hosts.size())
    {
        Host_008f4430* pHost = m_hosts[index];
        if (pHost)
            pHost->ClearFields();
    }
}
