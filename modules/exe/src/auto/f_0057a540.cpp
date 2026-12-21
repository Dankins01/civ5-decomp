// src: COMMUNITY
class FJobSetImpl {
public:
    void Wait();  // src: COMMUNITY [0x00468fc0]
};

// src: GUESS (confidence: low)
class TempHeap_0057a540 {
public:
    void Free(void* p);  // src: GUESS (confidence: low) [0x00476b30]
};

// src: GUESS (confidence: low) [0x06027810]
extern "C" TempHeap_0057a540 s_TempHeap;

// src: GUESS (confidence: low)
class Task_0057a540 {
public:
    void Finish();

    char m_ac0000[0x6080];  // src: GUESS (confidence: low)
    void* m_pBuffer;  // src: GUESS (confidence: low)
    char m_ac6084[0x4c];  // src: GUESS (confidence: low)
    FJobSetImpl m_kJobs;  // src: GUESS (confidence: low)
    char m_ac60d1[3];  // src: GUESS (confidence: low)
    bool m_bJobsRunning;  // src: GUESS (confidence: low)
};

// Waits for the jobs still running, then gives the buffer back to the temp heap.
// src: GUESS (confidence: low) [0x0057a540]
void Task_0057a540::Finish() {
    if (m_bJobsRunning)
        m_kJobs.Wait();
    m_bJobsRunning = false;
    if (m_pBuffer) {
        s_TempHeap.Free(m_pBuffer);
        m_pBuffer = 0;
    }
}
