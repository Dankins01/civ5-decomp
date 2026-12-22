extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long* plValue);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long* plValue);
// src: GUESS (confidence: low)
struct Record_0063df60 {
    int m_ai0[11];  // src: GUESS (confidence: low)
    long m_lReferences;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Queue_0063df60 {
public:
    // src: GUESS (confidence: low) [0x00617980]
    Record_0063df60* Find(int iHandle);
private:
    int m_ai0[19];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02896388]
extern Queue_0063df60 g_akQueues_0063df60[];
// src: GUESS (confidence: low) [0x02895780]
extern int g_iContext_0063df60;
// src: GUESS (confidence: low)
class Holder_0063df60 {
public:
    // src: GUESS (confidence: low) [0x0063df60]
    void SetHandle(int iHandle);
private:
    int m_ai0[13];  // src: GUESS (confidence: low)
    int m_iHandle;  // src: GUESS (confidence: low)
};

void Holder_0063df60::SetHandle(int iHandle)
{
    if (m_iHandle)
    {
        Record_0063df60* pkRecord = g_akQueues_0063df60[g_iContext_0063df60].Find(m_iHandle);
        if (pkRecord)
            InterlockedDecrement(&pkRecord->m_lReferences);
    }
    m_iHandle = iHandle;
    if (iHandle)
    {
        Record_0063df60* pkRecord = g_akQueues_0063df60[g_iContext_0063df60].Find(iHandle);
        if (pkRecord)
            InterlockedIncrement(&pkRecord->m_lReferences);
    }
}
