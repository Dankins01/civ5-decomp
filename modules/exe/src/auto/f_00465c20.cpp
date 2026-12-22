// c5d-cflags: -/EHsc
#include <new>

// src: GUESS (confidence: low)
struct Text_00465c20 {
    // src: GUESS (confidence: low) [0x0040a570]
    Text_00465c20(const Text_00465c20& kOther);
    void* m_pData;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00465c20]
Text_00465c20* CopyTexts_00465c20(const Text_00465c20* pkFirst, const Text_00465c20* pkLast, Text_00465c20* pkDest)
{
    for (; pkFirst != pkLast; ++pkFirst, ++pkDest)
        new (pkDest) Text_00465c20(*pkFirst);
    return pkDest;
}
