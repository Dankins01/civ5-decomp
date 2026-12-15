// Remaps a 4-float value: each output lane is (input[swizzle[i]] * scale[i] + bias[i]).
#include <string.h>

// src: GUESS (confidence: low)
struct Value_0091c140
{
    char m_pad00[4];
    // src: GUESS (confidence: low)
    float m_afValues[4];        // +0x4
};

// src: GUESS (confidence: low)
struct Context_0091c140
{
    char m_pad00[4];
    // src: GUESS (confidence: low)
    Value_0091c140* m_pValue;   // +0x4
};

// src: GUESS (confidence: low) [0x0091c140]
void RemapValue_0091c140(Context_0091c140* pContext, void* pUnused, const float* pfScale, const float* pfBias, const int* piSwizzle)
{
    Value_0091c140* pValue = pContext->m_pValue;
    float afInput[16];
    memcpy(afInput, pValue->m_afValues, sizeof(pValue->m_afValues));
    pValue->m_afValues[0] = afInput[piSwizzle[0]] * pfScale[0] + pfBias[0];
    pValue->m_afValues[1] = afInput[piSwizzle[1]] * pfScale[1] + pfBias[1];
    pValue->m_afValues[2] = afInput[piSwizzle[2]] * pfScale[2] + pfBias[2];
    pValue->m_afValues[3] = afInput[piSwizzle[3]] * pfScale[3] + pfBias[3];
}
