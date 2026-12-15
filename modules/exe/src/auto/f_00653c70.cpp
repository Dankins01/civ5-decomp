// c5d-cflags: -/GL -/arch:SSE2
// Same class as f_00653e50. Picks up a record from a pose set: copies each bone's base matrix into
// the slots, or, when the record has variants, a random variant combined with the base.
#include <stdlib.h>

// src: GUESS (confidence: low)
struct Matrix_00653c70
{
    Matrix_00653c70 operator*(const Matrix_00653c70& m) const;

    float m_af[16];
};

// src: SDK [0x0080e73c]
extern "C" Matrix_00653c70* __stdcall D3DXMatrixMultiply(Matrix_00653c70* pOut, const Matrix_00653c70* pM1,
                                                          const Matrix_00653c70* pM2);

inline Matrix_00653c70 Matrix_00653c70::operator*(const Matrix_00653c70& m) const
{
    Matrix_00653c70 kResult;
    D3DXMatrixMultiply(&kResult, this, &m);
    return kResult;
}

// src: GUESS (confidence: low)
struct PoseBone_00653c70
{
    Matrix_00653c70 m_akMatrices[5];    // [0] base, [1..] variants
    int m_aiPad[7];
};

// src: GUESS (confidence: low)
struct PoseRecord_00653c70
{
    PoseBone_00653c70 m_akBones[17];
    int m_aiPad171c[9];
    unsigned int m_uBoneCount;          // +0x1740
    int m_aiPad1744[3];
    bool m_b1750;                       // +0x1750
    char m_acPad1751[0x1b];
    unsigned short m_usVariants;        // +0x176c
    bool m_b176e;                       // +0x176e
    bool m_b176f;                       // +0x176f
    char m_acPad1770[0x90];
};

// src: GUESS (confidence: low)
struct PoseSet_00653c70
{
    PoseRecord_00653c70* GetRecord(unsigned int uIndex) const
    {
        return uIndex < m_uRecordCount ? &m_pRecords[uIndex] : NULL;
    }

    PoseRecord_00653c70* m_pRecords;
    int m_aiPad04[43];
    unsigned int m_uRecordCount;        // +0xb0
};

// src: GUESS (confidence: low)
struct Slot_00653e50
{
    int m_aiData[0x20];
    Matrix_00653c70 m_kMatrix;          // +0x80
    int m_iActive;                      // +0xc0
};

// src: GUESS (confidence: low)
class Unk_00653e50
{
public:
    // src: GUESS (confidence: low) [0x00653c70]
    void ApplyPose(const PoseSet_00653c70* pSet);

    unsigned char m_ucType;             // +0x000
    Slot_00653e50 m_akSlots[16];        // +0x004
    float m_fC44;                       // +0xc44
    float m_fC48;                       // +0xc48
    int m_iC4C;                         // +0xc4c variant
    unsigned int m_uC50;                // +0xc50 bone count
    bool m_bC54;                        // +0xc54
    unsigned int m_uRecord;             // +0xc58
    int m_aiC5C[4];
    int m_iC6C;                         // +0xc6c
    int m_iC70;                         // +0xc70
    int m_iC74;                         // +0xc74
};

void Unk_00653e50::ApplyPose(const PoseSet_00653c70* pSet)
{
    if (pSet == NULL)
        return;
    const PoseRecord_00653c70* pRecord = pSet->GetRecord(m_uRecord);
    if (pRecord == NULL)
        return;

    const unsigned int uVariants = pRecord->m_usVariants;
    if (uVariants > 0)
    {
        m_iC4C = rand() % uVariants;
        for (unsigned int i = 0; i < pRecord->m_uBoneCount; ++i)
        {
            const PoseBone_00653c70& kBone = pRecord->m_akBones[i];
            m_akSlots[i].m_kMatrix = kBone.m_akMatrices[m_iC4C + 1] * kBone.m_akMatrices[0];
            m_akSlots[i].m_iActive = 1;
        }
    }
    else
    {
        m_iC4C = -1;
        for (unsigned int i = 0; i < pRecord->m_uBoneCount; ++i)
        {
            m_akSlots[i].m_kMatrix = pRecord->m_akBones[i].m_akMatrices[0];
            m_akSlots[i].m_iActive = 1;
        }
    }

    m_uC50 = pRecord->m_uBoneCount;
    m_bC54 = pRecord->m_b1750;
    m_iC74 = pRecord->m_b176e ? 1 : (pRecord->m_b176f ? 0 : 2);
}
