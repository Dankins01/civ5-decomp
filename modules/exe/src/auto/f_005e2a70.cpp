void Callback_005e2a70();
class Object_005e2a70;
// src: GUESS (confidence: low)
struct Handler_005e2a70 {
    Handler_005e2a70(Object_005e2a70* pkObject, void (*pfnCallback)()) : m_pkObject(pkObject), m_pfnCallback(pfnCallback) {}
    Object_005e2a70* m_pkObject;  // src: GUESS (confidence: low)
    void (*m_pfnCallback)();
};
// src: GUESS (confidence: low)
class Queue_005e2a70 {
public:
    void Add(int iItem, const Handler_005e2a70& kHandler, int iPool);
private:
    int m_ai0[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Request_005e2a70 {
    int m_i00;  // src: GUESS (confidence: low)
    int m_iQuality;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x018918c0]
extern int g_iQuality_005e2a70;
// src: GUESS (confidence: low)
class Object_005e2a70 {
public:
    void SetQuality(const Request_005e2a70* pkRequest);
private:
    int m_ai0[2];  // src: GUESS (confidence: low)
    Queue_005e2a70 m_kQueue;  // src: GUESS (confidence: low)
    unsigned int m_bDeferred : 1;
    int m_iCurrent;  // src: GUESS (confidence: low)
};
void Object_005e2a70::SetQuality(const Request_005e2a70* pkRequest)
{
    if (m_bDeferred)
        m_kQueue.Add((int)pkRequest, Handler_005e2a70(this, Callback_005e2a70), 0);
    else
    {
        g_iQuality_005e2a70 = pkRequest->m_iQuality;
        if (g_iQuality_005e2a70 < 0 || g_iQuality_005e2a70 > 0x40)
            g_iQuality_005e2a70 = 0;
        m_iCurrent = -1;
    }
}
