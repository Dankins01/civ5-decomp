// c5d-cflags: -/EHsc
// src: GUESS (confidence: low)
class Pool_00505d00 {
public:
    // src: GUESS (confidence: low) [0x005055c0]
    Pool_00505d00();
private:
    int m_ai0[532];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Group_00505d00 {
public:
    // src: GUESS (confidence: low) [0x00505100]
    Group_00505d00();
private:
    int m_ai0[407];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Value_00505d00 {
public:
    // src: GUESS (confidence: low) [0x00468f70]
    Value_00505d00();
private:
    int m_ai0[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class JobBase_00505d00 {
public:
    JobBase_00505d00() : m_i4(0) {}
    virtual void Run();
private:
    int m_i4;  // src: GUESS (confidence: low)
    int m_ai8[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Job_00505d00 : public JobBase_00505d00 {
public:
    virtual void Run();
};
// src: GUESS (confidence: low)
class Scene_00505d00 {
public:
    // src: GUESS (confidence: low) [0x00505d00]
    Scene_00505d00();
private:
    Pool_00505d00 m_kPool;  // src: GUESS (confidence: low)
    Group_00505d00 m_akGroups[16];  // src: GUESS (confidence: low)
    Value_00505d00 m_kValue;  // src: GUESS (confidence: low)
    Job_00505d00 m_akJobs[2048];  // src: GUESS (confidence: low)
};

Scene_00505d00::Scene_00505d00()
{
}
