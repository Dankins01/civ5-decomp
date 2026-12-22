#include <windows.h>

// src: GUESS (confidence: low)
struct Record_00617a80 {
    int m_ai0[11];  // src: GUESS (confidence: low)
    LONG m_lReferences;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Queue_00617a80 {
public:
    // src: GUESS (confidence: low) [0x00617980]
    Record_00617a80* Find(int iKey);
private:
    int m_ai0[19];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02895780]
extern int g_iContext_00617a80;
// src: GUESS (confidence: low) [0x02896388]
extern Queue_00617a80 g_akQueues_00617a80[];

// src: GUESS (confidence: low)
class Owner_00617a80 {
public:
    // src: GUESS (confidence: low) [0x00617a80]
    void ReleaseRecord();
private:
    int m_ai0[196];  // src: GUESS (confidence: low)
    int m_iKey;  // src: GUESS (confidence: low)
};

void Owner_00617a80::ReleaseRecord()
{
    if (m_iKey)
    {
        Record_00617a80* pkRecord = g_akQueues_00617a80[g_iContext_00617a80].Find(m_iKey);
        if (pkRecord)
            InterlockedDecrement(&pkRecord->m_lReferences);
    }
    m_iKey = 0;
}
