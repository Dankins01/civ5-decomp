// Reorders, scales and moves an axis-aligned box in place; the lower corner is only scaled.
// src: GUESS (confidence: low)
struct Vec3_00918e10 { float m_af[3]; };

// src: GUESS (confidence: low)
struct Box_00918e10
{
    int m_i00;          // src: GUESS (confidence: low)
    Vec3_00918e10 m_kMin; // src: GUESS (confidence: low)
    Vec3_00918e10 m_kMax; // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Owner_00918e10
{
    int m_i00;             // src: GUESS (confidence: low)
    Box_00918e10* m_pBox; // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00918e10]
void TransformBox_00918e10(Owner_00918e10* pOwner, int, const float* pfScale, const float* pfOffset, const int* piAxes)
{
    Box_00918e10* pBox = pOwner->m_pBox;
    Vec3_00918e10 kMin = pBox->m_kMin;
    Vec3_00918e10 kMax = pBox->m_kMax;
    pBox->m_kMin.m_af[0] = kMin.m_af[piAxes[0]] * pfScale[0];
    pBox->m_kMax.m_af[0] = kMax.m_af[piAxes[0]] * pfScale[0] + pfOffset[0];
    pBox->m_kMin.m_af[1] = kMin.m_af[piAxes[1]] * pfScale[1];
    pBox->m_kMax.m_af[1] = kMax.m_af[piAxes[1]] * pfScale[1] + pfOffset[1];
    pBox->m_kMin.m_af[2] = kMin.m_af[piAxes[2]] * pfScale[2];
    pBox->m_kMax.m_af[2] = kMax.m_af[piAxes[2]] * pfScale[2] + pfOffset[2];
}
