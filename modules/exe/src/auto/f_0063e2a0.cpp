// c5d-cflags: -/EHsc
extern "C" {
__declspec(dllimport) long __stdcall InterlockedDecrement(volatile long* plValue);
__declspec(dllimport) long __stdcall InterlockedIncrement(volatile long* plValue);
}
// src: GUESS (confidence: low)
struct Record_0063e2a0 {
    int m_ai00[11];  // src: GUESS (confidence: low)
    volatile long m_lReferences;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Queue_0063e2a0 {
public:
    // src: GUESS (confidence: low) [0x00617980]
    Record_0063e2a0* Find(int iKey);
    int m_ai00[19];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02895780]
extern int g_iContext_0063e2a0;
// src: GUESS (confidence: low) [0x02896388]
extern Queue_0063e2a0 g_akQueues_0063e2a0[];
inline Record_0063e2a0* FindRecord_0063e2a0(int iKey)
{
    return g_akQueues_0063e2a0[g_iContext_0063e2a0].Find(iKey);
}

// src: GUESS (confidence: low)
class Layer_0063e2a0 {
public:
    // src: GUESS (confidence: low) [0x0063bf40]
    ~Layer_0063e2a0();
    int m_ai00[0xb58];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Grid_0063e2a0 {
public:
    // src: GUESS (confidence: low) [0x0063e2a0]
    virtual ~Grid_0063e2a0();
private:
    void Release()
    {
        if (m_iKey)
        {
            Record_0063e2a0* pkRecord = FindRecord_0063e2a0(m_iKey);
            if (pkRecord)
                InterlockedDecrement(&pkRecord->m_lReferences);
        }
        m_iKey = 0;
    }
    int m_ai04[12];  // src: GUESS (confidence: low)
    int m_iKey;  // src: GUESS (confidence: low)
    int m_ai38[142];  // src: GUESS (confidence: low)
    Layer_0063e2a0 m_akLayers[68];  // src: GUESS (confidence: low)
};
Grid_0063e2a0::~Grid_0063e2a0()
{
    Release();
}
