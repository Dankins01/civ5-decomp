// c5d-cflags: -/EHsc
// src: GUESS (confidence: low)
class Semaphore_006c8820 {
public:
    // src: GUESS (confidence: low) [0x004868c0]
    Semaphore_006c8820(int iMaximum, int iInitial);
private:
    int m_iHandle;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Base_006c8820 {
public:
    // src: GUESS (confidence: low) [0x00476fb0]
    Base_006c8820(int iFirst, int iSecond);
    virtual ~Base_006c8820();
private:
    int m_ai0[14];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Worker_006c8820 : public Base_006c8820 {
public:
    // src: GUESS (confidence: low) [0x006c8820]
    Worker_006c8820();
    virtual ~Worker_006c8820();
private:
    Semaphore_006c8820 m_kSemaphore;  // src: GUESS (confidence: low)
    int m_iJobs;  // src: GUESS (confidence: low)
};

Worker_006c8820::Worker_006c8820() : Base_006c8820(0, 0), m_kSemaphore(1, 0), m_iJobs(0)
{
}
