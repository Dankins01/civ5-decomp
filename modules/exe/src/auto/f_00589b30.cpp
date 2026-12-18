// Under the lock, passes the value to every listener's first virtual function.
#include <windows.h>
#include "FCriticalSection.h"

// src: GUESS (confidence: low)
class Listener_00589b30
{
public:
    // src: GUESS (confidence: low)
    virtual void OnValue(int iValue) = 0;
};

// src: GUESS (confidence: low)
struct ListenerList_00589b30
{
    // src: GUESS (confidence: low)
    Listener_00589b30** m_ppData;
    // src: GUESS (confidence: low)
    unsigned int m_uiSize;

    // src: GUESS (confidence: low)
    Listener_00589b30** begin() { return m_ppData; }
    // src: GUESS (confidence: low)
    Listener_00589b30** end() { return m_ppData + m_uiSize; }
};

// src: GUESS (confidence: low) [0x00589b30]
class Notifier_00589b30
{
public:
    // src: GUESS (confidence: low) [0x00589b30]
    void Notify(int iValue);

    // src: GUESS (confidence: low)
    char m_pad0000[0x6a1c];
    // src: GUESS (confidence: low)
    ListenerList_00589b30 m_kListeners;
    // src: GUESS (confidence: low)
    char m_pad6a24[0x4];
    // src: GUESS (confidence: low)
    FCriticalSection m_kLock;
};

void Notifier_00589b30::Notify(int iValue)
{
    m_kLock.Enter();
    for (Listener_00589b30** it = m_kListeners.begin(); it != m_kListeners.end(); ++it)
        (*it)->OnValue(iValue);
    m_kLock.Leave();
}
