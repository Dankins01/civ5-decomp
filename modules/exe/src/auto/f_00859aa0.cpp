// c5d-cflags: -/EHsc
// Hands every listener in the owner's list the value and the owner (each listener's v01), then
// empties the list.
#include <vector>

// src: GUESS (confidence: low)
class Owner_00859aa0;

// src: GUESS (confidence: low)
struct Listener_00859aa0
{
    virtual void v00();
    // src: GUESS (confidence: low)
    virtual void Notify(int iValue, Owner_00859aa0* pOwner);  // +0x04
};

// src: GUESS (confidence: low)
class Owner_00859aa0
{
public:
    // src: GUESS (confidence: low) [0x00859aa0]
    void NotifyAndClear(int iValue);

    char m_ab00[0x10];
    // src: GUESS (confidence: low)
    std::vector<Listener_00859aa0*> m_apListeners;  // +0x10
};

void Owner_00859aa0::NotifyAndClear(int iValue)
{
    for (std::vector<Listener_00859aa0*>::iterator it = m_apListeners.begin(); it != m_apListeners.end(); ++it)
    {
        if (*it)
            (*it)->Notify(iValue, this);
    }
    m_apListeners.clear();
}
