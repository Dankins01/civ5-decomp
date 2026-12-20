// Takes a listener off the global state's listener list, if it is there, and tells it so.
#include <list>

// src: GUESS (confidence: low)
struct Listener_00681a60
{
    // src: GUESS (confidence: low)
    virtual void Unused00();
    // src: GUESS (confidence: low)
    virtual void Unused01();
    // src: GUESS (confidence: low)
    virtual void Unused02();
    // src: GUESS (confidence: low)
    virtual void Unused03();
    // src: GUESS (confidence: low)
    virtual void Unused04();
    // src: GUESS (confidence: low)
    virtual void Unused05();
    // src: GUESS (confidence: low)
    virtual void Unused06();
    // src: GUESS (confidence: low)
    virtual void Unused07();
    // src: GUESS (confidence: low)
    virtual void Unused08();
    // src: GUESS (confidence: low)
    virtual void Unused09();
    // src: GUESS (confidence: low)
    virtual void Unused10();
    // src: GUESS (confidence: low)
    virtual void Unused11();
    // src: GUESS (confidence: low)
    virtual void Unused12();
    // src: GUESS (confidence: low)
    virtual void Unused13();
    // src: GUESS (confidence: low)
    virtual void Unused14();
    // src: GUESS (confidence: low)
    virtual void Unused15();
    // src: GUESS (confidence: low)
    virtual void Unused16();
    // src: GUESS (confidence: low)
    virtual void Unused17();
    // src: GUESS (confidence: low)
    virtual void Unused18();
    // src: GUESS (confidence: low)
    virtual void Unused19();
    // src: GUESS (confidence: low)
    virtual void OnRemoved(bool bRemoved);
};

// The global state of f_0055bbf0.cpp; only the listener list is declared.
// src: GUESS (confidence: low)
struct GlobalState_0055bbf0
{
    // src: GUESS (confidence: low) [0x00681a60]
    void RemoveListener(Listener_00681a60* pListener);

    unsigned char m_pad0[0x96fc];
    // src: GUESS (confidence: low)
    std::list<Listener_00681a60*> m_listeners;   // +0x96fc
};

void GlobalState_0055bbf0::RemoveListener(Listener_00681a60* pListener)
{
    for (std::list<Listener_00681a60*>::iterator it = m_listeners.begin(); it != m_listeners.end(); ++it)
    {
        if (*it == pListener)
        {
            m_listeners.remove(pListener);
            pListener->OnRemoved(true);
            return;
        }
    }
}
