extern "C" {
__declspec(dllimport) long __stdcall InterlockedDecrement(volatile long* plValue);
__declspec(dllimport) long __stdcall InterlockedIncrement(volatile long* plValue);
}
// src: GUESS (confidence: low)
struct Record_00617a10 {
    int m_ai00[11];  // src: GUESS (confidence: low)
    volatile long m_lReferences;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Queue_00617a10 {
public:
    // src: GUESS (confidence: low) [0x00617980]
    Record_00617a10* Find(int iKey);
    int m_ai00[19];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02895780]
extern int g_iContext_00617a10;
// src: GUESS (confidence: low) [0x02896388]
extern Queue_00617a10 g_akQueues_00617a10[];
inline Record_00617a10* FindRecord_00617a10(int iKey)
{
    return g_akQueues_00617a10[g_iContext_00617a10].Find(iKey);
}

// src: GUESS (confidence: low)
class Owner_00617a10 {
public:
    void SetKey(int iKey);
private:
    void AddRef()
    {
        if (m_iKey)
        {
            Record_00617a10* pkRecord = FindRecord_00617a10(m_iKey);
            if (pkRecord)
                InterlockedIncrement(&pkRecord->m_lReferences);
            m_fTime = 0.0f;
        }
    }
    void Release()
    {
        if (m_iKey)
        {
            Record_00617a10* pkRecord = FindRecord_00617a10(m_iKey);
            if (pkRecord)
                InterlockedDecrement(&pkRecord->m_lReferences);
        }
    }
    int m_ai00[196];  // src: GUESS (confidence: low)
    int m_iKey;  // src: GUESS (confidence: low)
    float m_fTime;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00617a10]
void Owner_00617a10::SetKey(int iKey)
{
    Release();
    m_iKey = iKey;
    AddRef();
}
