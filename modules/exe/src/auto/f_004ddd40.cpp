// c5d-cflags: -/EHsc -/GL
// Tells the graphics thread to start an effect at one of a model's bones.
#include <string.h>
// src: GUESS (confidence: low)
struct Matrix_004dd140
{
    Matrix_004dd140() {}  // src: GUESS (confidence: low)
    Matrix_004dd140(const Matrix_004dd140& kOther);
    float m[4][4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Host_0043e7d0;
// src: GUESS (confidence: low) [0x004dd140]
Matrix_004dd140 GetNamedTransform_004dd140(Host_0043e7d0* pTree, int iNode, const char* szName);
// src: GUESS (confidence: low) [0x004c4110]
void* AllocTrace_004c4110();
// src: GUESS (confidence: low)
class Crc32_00830890
{
public:
    // src: GUESS (confidence: low) [0x0047e030]
    unsigned int Update(const unsigned char* pucData, unsigned int uiCount, unsigned int uiCrc) const;
};
// src: GUESS (confidence: low) [0x00b48858]
extern Crc32_00830890 g_kCrc32_00b48858;
// src: GUESS (confidence: low)
class Names_004ddd40
{
public:
    // src: GUESS (confidence: low) [0x0084cda0]
    const char* GetBone();
    // src: GUESS (confidence: low) [0x0084cd60]
    const char* GetName();
    char m_ac00[0x1f0];
};
// src: GUESS (confidence: low)
struct Trigger_004ddd40
{
    int m_i00;
    int m_iEffect;  // src: GUESS (confidence: low)
    float m_f08;
    float m_f0c;
    Names_004ddd40 m_kNames;  // +0x10, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Triggers_004ddd40
{
    Trigger_004ddd40* m_pkTriggers;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Hit_004ddd40
{
    Triggers_004ddd40* m_pkTriggers;  // src: GUESS (confidence: low)
    int m_i04;
    int m_iTrigger;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Clock_004ddd40
{
    char m_ac00[0xbc];
    float m_fTime;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Skeleton_004ddd40
{
    char m_ac00[0x88];
    Host_0043e7d0* m_pkTree;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Model_004ddd40
{
    Clock_004ddd40* m_pkClock;  // src: GUESS (confidence: low)
    Skeleton_004ddd40* m_pkSkeleton;  // src: GUESS (confidence: low)
    int m_ai08[2];
    int m_iNode;  // +0x10, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Command_004ddd40
{
    Matrix_004dd140 m_kPlace;  // src: GUESS (confidence: low)
    __int64 m_iModel;     // +0x40, src: GUESS (confidence: low)
    __int64 m_iEffect;    // +0x48, src: GUESS (confidence: low)
    unsigned int m_uiName;  // +0x50, src: GUESS (confidence: low)
    float m_fTime;        // +0x54, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline unsigned int GetCrc_004ddd40(const char* szText)
{
    return g_kCrc32_00b48858.Update((const unsigned char*)szText, szText ? strlen(szText) : 0, 0xffffffff);
}
// src: GUESS (confidence: low)
class Triggerer_004ddd40
{
public:
    // src: GUESS (confidence: low) [0x004ddd40]
    void Start(const Hit_004ddd40& kHit);
    Model_004ddd40* m_pkModel;  // src: GUESS (confidence: low)
};
void Triggerer_004ddd40::Start(const Hit_004ddd40& kHit)
{
    Trigger_004ddd40& kTrigger = kHit.m_pkTriggers->m_pkTriggers[kHit.m_iTrigger];
    Names_004ddd40& kNames = kTrigger.m_kNames;
    Clock_004ddd40* pkClock = m_pkModel->m_pkClock;
    Skeleton_004ddd40* pkSkeleton = m_pkModel->m_pkSkeleton;
    Command_004ddd40* pkCommand = (Command_004ddd40*)AllocTrace_004c4110();
    Host_0043e7d0* pkTree = pkSkeleton->m_pkTree;
    int iNode = m_pkModel->m_iNode;
    pkCommand->m_kPlace = GetNamedTransform_004dd140(pkTree, iNode, kNames.GetBone());
    pkCommand->m_iModel = (int)m_pkModel;
    pkCommand->m_iEffect = kTrigger.m_iEffect;
    pkCommand->m_fTime = pkClock->m_fTime;
    pkCommand->m_uiName = GetCrc_004ddd40(kNames.GetName());
}
