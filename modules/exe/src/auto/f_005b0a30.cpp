// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Hands a box and its transform to a job that culls against it: remembers the box and its size, fills in the
// job that is due (a second one takes over once every 0x4000 times) and adds it to the job set.

// src: GUESS (confidence: low)
struct Vec3_005b0a30
{
    __forceinline Vec3_005b0a30() {}
    __forceinline Vec3_005b0a30(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    // src: GUESS (confidence: low)
    __forceinline Vec3_005b0a30(const Vec3_005b0a30& k) : x(k.x), y(k.y), z(k.z) {}
    // src: GUESS (confidence: low)
    __forceinline Vec3_005b0a30 operator-() const
    {
        Vec3_005b0a30 r;
        r.x = -x;
        r.y = -y;
        r.z = -z;
        return r;
    }
    // src: GUESS (confidence: low)
    __forceinline Vec3_005b0a30 operator+(Vec3_005b0a30 k) const
    {
        k.x += x;
        k.y += y;
        k.z += z;
        return k;
    }
    float x;
    float y;
    float z;
};

// src: GUESS (confidence: low)
struct Matrix_005b0a30
{
    float m_af[16];
};

// src: GUESS (confidence: low)
struct Job_005b0a30
{
    __forceinline void Set(const Vec3_005b0a30& kMin, const Vec3_005b0a30& kMax, const Matrix_005b0a30& kMatrix)
    {
        m_kMin = kMin;
        m_kMax = kMax;
        m_kMatrix = kMatrix;
    }
    int m_ai00[5];
    Vec3_005b0a30 m_kMin;        // +0x14
    Vec3_005b0a30 m_kMax;        // +0x20
    Matrix_005b0a30 m_kMatrix;   // +0x2c
};

// src: GUESS (confidence: low)
class FJobSetImpl
{
public:
    // src: GUESS (confidence: low) [0x00468fa0]
    void AddJob(void* pJob, void* pContext, int iFlags);
    int m_value;
};

// src: GUESS (confidence: low)
class Culler_005b0a30
{
public:
    // src: GUESS (confidence: low) [0x005b0a30]
    void SetBox(const Vec3_005b0a30& kMin, const Vec3_005b0a30& kMax, const Matrix_005b0a30& kMatrix);
    char m_ac000[0x898];
    Job_005b0a30* m_pJob;          // +0x898
    Job_005b0a30* m_pOtherJob;     // +0x89c
    char m_ac8a0[0x2c];
    Vec3_005b0a30 m_kMin;          // +0x8cc
    Vec3_005b0a30 m_kMax;          // +0x8d8
    Vec3_005b0a30 m_kSize;         // +0x8e4
    int m_ai8f0[4];
    unsigned int m_uiRuns;         // +0x900
    int m_ai904[5];
    FJobSetImpl m_kJobs;           // +0x918
};

void Culler_005b0a30::SetBox(const Vec3_005b0a30& kMin, const Vec3_005b0a30& kMax, const Matrix_005b0a30& kMatrix)
{
    m_kMin = kMin;
    m_kMax = kMax;
    m_kSize = kMax + -kMin;
    if ((m_uiRuns & 0x3fff) == 0x3fff)
    {
        m_pOtherJob->Set(kMin, kMax, kMatrix);
        m_kJobs.AddJob(m_pOtherJob, 0, 0);
    }
    else
    {
        m_pJob->Set(kMin, kMax, kMatrix);
        m_kJobs.AddJob(m_pJob, 0, 0);
    }
    ++m_uiRuns;
}
