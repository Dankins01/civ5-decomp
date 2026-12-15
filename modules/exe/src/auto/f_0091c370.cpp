// c5d-cflags: +/GS-
// Rewrites a float vector in place: each element becomes a (permuted) old element times a
// scale plus an offset, out[i] = old[index[i]] * scale[i] + offset[i]. Reached through a
// function table (no direct callers); the second argument is unused.
#include <string.h>

// src: GUESS (confidence: low)
struct FloatVector_0091c370
{
    char m_pad00[4];
    // src: GUESS (confidence: low)
    int m_iCount;                   // +0x04 (at most 16)
    // src: GUESS (confidence: low)
    float* m_pfValues;              // +0x08
};

// src: GUESS (confidence: low)
struct VectorOwner_0091c370
{
    char m_pad00[4];
    // src: GUESS (confidence: low)
    FloatVector_0091c370* m_pVector;    // +0x04
};

// src: GUESS (confidence: low) [0x0091c370]
void PermuteScaleOffset_0091c370(VectorOwner_0091c370* pOwner, void* pUnused, const float* pfScale,
                                 const float* pfOffset, const int* piIndex)
{
    FloatVector_0091c370* pVector = pOwner->m_pVector;
    int iCount = pVector->m_iCount;
    float afOld[16];
    memcpy(afOld, pVector->m_pfValues, iCount * sizeof(float));
    for (int i = 0; i < iCount; ++i)
        pVector->m_pfValues[i] = afOld[piIndex[i]] * pfScale[i] + pfOffset[i];
}
