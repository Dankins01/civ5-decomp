// c5d-cflags: -/EHsc
#include <new>

// src: GUESS (confidence: low)
struct Text_00473f50 {
    // src: GUESS (confidence: low) [0x0040a570]
    Text_00473f50(const Text_00473f50& kOther);
    void* m_pData;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00473f50]
Text_00473f50* __stdcall FillTexts_00473f50(Text_00473f50* pkFirst, unsigned int uiCount, const Text_00473f50& kValue)
{
    unsigned int i = uiCount;
    Text_00473f50* pkDest = pkFirst;
    for (; i > 0; --i, ++pkDest)
        new (pkDest) Text_00473f50(kValue);
    return pkFirst + uiCount;
}
