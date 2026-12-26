// c5d-cflags: -/EHsc -/GL
// Takes over a pose, and starts the job that draws it, with its parts' places and which of them have a mesh.
class World_005ca2f0;

struct Handle_005cb600
{
    int m_i00;
};

class Jobs_005cb600
{
public:
    // src: GUESS (confidence: low) [0x005cb600]
    void Start(Handle_005cb600& kHandle, int iData);
};
// src: GUESS (confidence: low) [0x00c36958]
extern World_005ca2f0 g_kObject_00c36958;

struct Matrix_0065a4e0
{
    float m_af[16];  // src: GUESS (confidence: low)
};

struct Slot_0065a4e0
{
    int m_ai00[0x20];
    Matrix_0065a4e0 m_kPlace;  // src: GUESS (confidence: low)
    int m_iMesh;  // src: GUESS (confidence: low)
};

struct Position_0065a4e0
{
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
};

class Unk_00653e50
{
public:
    unsigned char m_ucType;  // src: GUESS (confidence: low)
    Slot_0065a4e0 m_akSlots[16];  // src: GUESS (confidence: low)
    Position_0065a4e0 m_kPosition;  // src: GUESS (confidence: low)
    int m_iC4C;  // src: GUESS (confidence: low)
    unsigned int m_uiSlots;  // src: GUESS (confidence: low)
    bool m_bC54;  // src: GUESS (confidence: low)
    int m_aiC58[5];  // src: GUESS (confidence: low)
    int m_iC6C;  // src: GUESS (confidence: low)
    int m_aiC70[5];  // src: GUESS (confidence: low)
};

struct JobPart_0065a4e0
{
    Matrix_0065a4e0 m_kPlace;  // src: GUESS (confidence: low)
    int m_iSlot;  // src: GUESS (confidence: low)
};

struct Job_0065a4e0
{
    int m_iC58;  // src: GUESS (confidence: low)
    int m_iC4C;  // src: GUESS (confidence: low)
    unsigned char m_ucType;  // src: GUESS (confidence: low)
    int m_iC6C;  // src: GUESS (confidence: low)
    JobPart_0065a4e0 m_akParts[16];  // src: GUESS (confidence: low)
    Position_0065a4e0 m_kPosition;  // src: GUESS (confidence: low)
    unsigned int m_uiParts;  // src: GUESS (confidence: low)
};

class Instance_00654440
{
public:
    // src: GUESS (confidence: low) [0x0065a4e0]
    void Submit(const Unk_00653e50& kPose);

    Unk_00653e50 m_kPose;  // src: GUESS (confidence: low)
    int m_iC84;
    Handle_005cb600 m_kJob;  // src: GUESS (confidence: low)
    bool m_bStarted;  // src: GUESS (confidence: low)
};

void Instance_00654440::Submit(const Unk_00653e50& kPose)
{
    m_kPose = kPose;
    Job_0065a4e0 kJob;
    kJob.m_iC58 = m_kPose.m_aiC58[0];
    kJob.m_iC6C = m_kPose.m_iC6C;
    kJob.m_ucType = m_kPose.m_ucType;
    const unsigned int uiParts = kPose.m_uiSlots;
    for (unsigned int i = 0; i < uiParts; ++i)
    {
        kJob.m_akParts[i].m_iSlot = kPose.m_akSlots[i].m_iMesh != 0 ? i : -1;
        kJob.m_akParts[i].m_kPlace = kPose.m_akSlots[i].m_kPlace;
    }
    kJob.m_iC4C = kPose.m_iC4C;
    kJob.m_uiParts = uiParts;
    kJob.m_kPosition = kPose.m_kPosition;
    ((Jobs_005cb600&)g_kObject_00c36958).Start(m_kJob, (int)&kJob);
    m_bStarted = true;
}
