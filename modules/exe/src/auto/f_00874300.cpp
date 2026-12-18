// If an unknown object's current id (+0x04) is the given one, clears it and a flag (+0x03)
// under the object's lock. The names are stand-ins.
#include "FCriticalSection.h"

// src: GUESS (confidence: low)
class Owner_00874300
{
public:
    void ClearIfCurrent(int iId);

private:
    unsigned char m_pad00[0x3];
    // src: GUESS (confidence: low)
    bool m_bActive;                     // +0x03
    // src: GUESS (confidence: low)
    int m_iCurrentId;                   // +0x04
    unsigned char m_pad08[0x10];
    // src: GUESS (confidence: low)
    FCriticalSection m_kLock;           // +0x18
};

// src: GUESS (confidence: low) [0x00874300]
void Owner_00874300::ClearIfCurrent(int iId)
{
    if (iId == m_iCurrentId)
    {
        m_kLock.Enter();
        m_iCurrentId = 0;
        m_bActive = false;
        m_kLock.Leave();
    }
}
