// c5d-cflags: -/EHsc
#include <new>

// src: GUESS (confidence: low)
struct Text_004652e0 {
    // src: GUESS (confidence: low) [0x0045e1f0]
    Text_004652e0(const Text_004652e0& kOther);
    void* m_pData;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x004652e0]
Text_004652e0* __stdcall FillTexts_004652e0(Text_004652e0* pkFirst, unsigned int uiCount, const Text_004652e0& kValue)
{
    unsigned int i = uiCount;
    Text_004652e0* pkDest = pkFirst;
    for (; i > 0; --i, ++pkDest)
        new (pkDest) Text_004652e0(kValue);
    return pkFirst + uiCount;
}
