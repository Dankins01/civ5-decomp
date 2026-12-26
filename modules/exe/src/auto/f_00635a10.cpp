// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// Where a unit is on its curve at a time, and which way it moves.
// src: GUESS (confidence: low)
struct Vec3_00635a10
{
    // src: GUESS (confidence: low)
    float m_fX;
    // src: GUESS (confidence: low)
    float m_fY;
    // src: GUESS (confidence: low)
    float m_fZ;
};
// src: GUESS (confidence: low) [0x0080e748]
extern "C" Vec3_00635a10* __stdcall D3DXVec3Normalize(Vec3_00635a10* pkResult, const Vec3_00635a10* pkVector);
// src: GUESS (confidence: low) [0x004c24b0]
void GetClosedPoint_004c24b0(Vec3_00635a10* pkResult, int iPoints, const Vec3_00635a10* pkPoints, float fTime,
                             int iDerivative);
// src: GUESS (confidence: low) [0x004c2650]
void GetClosedDirection_004c2650(Vec3_00635a10* pkResult, int iPoints, const Vec3_00635a10* pkPoints, float fTime,
                                 int iDerivative);
// src: GUESS (confidence: low) [0x004c1ce0]
void GetPoint_004c1ce0(Vec3_00635a10* pkResult, int iPoints, const Vec3_00635a10* pkPoints, float fTime,
                       int iDerivative);
// src: GUESS (confidence: low) [0x004c20d0]
void GetDirection_004c20d0(Vec3_00635a10* pkResult, int iPoints, const Vec3_00635a10* pkPoints, float fTime,
                           int iDerivative);
// src: GUESS (confidence: low)
class Path_00635a10
{
public:
    // src: GUESS (confidence: low) [0x00635a10]
    void Get(bool bClosed, float fTime, Vec3_00635a10* pkPoint, Vec3_00635a10* pkDirection);

    // src: GUESS (confidence: low)
    int m_ai00[4];
    // src: GUESS (confidence: low)
    Vec3_00635a10 m_akPoints[4];
};

// src: GUESS (confidence: low) [0x00635a10]
void Path_00635a10::Get(bool bClosed, float fTime, Vec3_00635a10* pkPoint, Vec3_00635a10* pkDirection)
{
    if (fTime >= 0.0f && fTime <= 1.0f)
    {
        Vec3_00635a10 kResult;
        if (bClosed)
        {
            GetClosedPoint_004c24b0(&kResult, 4, m_akPoints, fTime * 2.0f, 0);
            *pkPoint = kResult;
            GetClosedDirection_004c2650(&kResult, 4, m_akPoints, fTime * 2.0f, 0);
            *pkDirection = kResult;
        }
        else
        {
            GetPoint_004c1ce0(&kResult, 4, m_akPoints, fTime * 2.0f, 0);
            *pkPoint = kResult;
            GetDirection_004c20d0(&kResult, 4, m_akPoints, fTime * 2.0f, 0);
            *pkDirection = kResult;
        }
        D3DXVec3Normalize(pkDirection, pkDirection);
    }
}
