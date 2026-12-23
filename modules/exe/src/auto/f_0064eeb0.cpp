// Hands each queued 0x18-byte event to the handler at 0x0064ec00, then empties the queue; the
// flag at +4 is set first.

// src: GUESS (confidence: low)
struct Event_0064eeb0
{
    char m_ac[0x18];
};

// The same object as in f_0064ee70.cpp, with the members this function uses.
// src: GUESS (confidence: low)
class Poster_0064ee70
{
public:
    // src: GUESS (confidence: low) [0x0064ec00]
    void OnEvent_0064ec00(int iArg);
    // src: GUESS (confidence: low) [0x0064eeb0]
    void FlushQueue();

    int m_i00;
    // src: GUESS (confidence: low)
    bool m_bFlushed;                    // +0x04
    // src: GUESS (confidence: low)
    Event_0064eeb0* m_pQueue;           // +0x08
    // src: GUESS (confidence: low)
    unsigned int m_uiQueued;            // +0x0c
};

void Poster_0064ee70::FlushQueue()
{
    m_bFlushed = true;
    for (unsigned int i = 0; i < m_uiQueued; ++i)
    {
        // c5d-review: the handler's argument is named as an int, but it gets the event's address.
        OnEvent_0064ec00(reinterpret_cast<int>(&m_pQueue[i]));
    }
    m_uiQueued = 0;
}
