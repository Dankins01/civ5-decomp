// c5d-cflags: -/EHsc
// src: GUESS (confidence: low)
class Event_0076cc30 {
public:
    // src: GUESS (confidence: low) [0x007c5d30]
    Event_0076cc30();
    // src: GUESS (confidence: low) [0x007c5d80]
    ~Event_0076cc30();
private:
    int m_ai0[13];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Host_0076cc30 {
public:
    // src: GUESS (confidence: low) [0x007d3080]
    void Send(Event_0076cc30* pkEvent);
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Host_0076cc30* g_pkHost_0076cc30;

// src: GUESS (confidence: low) [0x0076cc30]
int SendEvent_0076cc30()
{
    Event_0076cc30 kEvent;
    g_pkHost_0076cc30->Send(&kEvent);
    return 0;
}
