// c5d-cflags: -/EHsc -/GL
// Under an unknown object's lock, takes the last 12-byte entry off its std::vector (at +0x68)
// into the caller's buffer; returns false if the vector is empty. The names are stand-ins.
#include <vector>
#include "FCriticalSection.h"

// src: GUESS (confidence: low)
struct Entry_00880c20
{
    // src: GUESS (confidence: low)
    int m_ai[3];
};

// src: GUESS (confidence: low)
class Owner_00880c20
{
public:
    bool PopEntry(Entry_00880c20* pOut);

private:
    unsigned char m_pad00[0x50];
    // src: GUESS (confidence: low)
    FCriticalSection m_kLock;           // +0x50
    // src: GUESS (confidence: low)
    std::vector<Entry_00880c20> m_kEntries; // +0x68
};

// src: GUESS (confidence: low) [0x00880c20]
bool Owner_00880c20::PopEntry(Entry_00880c20* pOut)
{
    m_kLock.Enter();
    if (m_kEntries.size() == 0)
    {
        m_kLock.Leave();
        return false;
    }
    *pOut = m_kEntries.back();
    m_kEntries.pop_back();
    m_kLock.Leave();
    return true;
}
