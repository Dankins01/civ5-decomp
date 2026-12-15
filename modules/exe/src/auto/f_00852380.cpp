// Looks for the enabled entry named szName and copies the values of its unbound parameters,
// one after another, into pDest. (It looks like shader-effect parameter defaults; the
// meaning of the fields is a guess.)
#include <string.h>

// One named entry with a list of parameters.
// src: GUESS (confidence: low)
struct ParamEntry_00852380
{
    // src: GUESS (confidence: low)
    const char* m_szName;       // +0x00
    // src: GUESS (confidence: low)
    int m_iNumParams;           // +0x04
    char m_pad08[0xc];
    // src: GUESS (confidence: low)
    int* m_piTypes;             // +0x14
    char m_pad18[0x14];
    // src: GUESS (confidence: low)
    int* m_piSizes;             // +0x2c, in bytes
    char m_pad30[4];
    // src: GUESS (confidence: low)
    int* m_piBindings;          // +0x34, -1 = not bound
    char m_pad38[4];
    // src: GUESS (confidence: low)
    int* m_piOffsets;           // +0x3c
    char m_pad40[4];
    // src: GUESS (confidence: low)
    float* m_pfFloatData;       // +0x44
    char m_pad48[4];
    // src: GUESS (confidence: low)
    int* m_piIntData;           // +0x4c
    char m_pad50[8];
    // src: GUESS (confidence: low)
    int m_bEnabled;             // +0x58
};

// The class of the matched f_00852310.cpp (Unknown852310); its GetInfo is mapped to that
// function as well.
// src: GUESS (confidence: low)
class ParamSource_00852380
{
public:
    void GetInfo(int* piCount, void** ppEntries);

    // src: GUESS (confidence: low) [0x00852380]
    void CopyUnboundValues(const char* szName, char* pDest);
};

void ParamSource_00852380::CopyUnboundValues(const char* szName, char* pDest)
{
    int iCount;
    ParamEntry_00852380** ppEntries;
    GetInfo(&iCount, (void**)&ppEntries);

    for (int i = 0; i < iCount; ++i)
    {
        ParamEntry_00852380* pEntry = ppEntries[i];
        if (!pEntry->m_bEnabled)
            continue;
        if (strcmp(szName, pEntry->m_szName) != 0)
            continue;

        int iNumParams = pEntry->m_iNumParams;
        for (int j = 0; j < iNumParams; ++j)
        {
            if (pEntry->m_piBindings[j] != -1)
                continue;

            const void* pSource;
            int iElementSize;
            int iType = pEntry->m_piTypes[j];
            switch (iType)
            {
            case 0:
            case 4:
            case 5:
                pSource = &pEntry->m_pfFloatData[pEntry->m_piOffsets[j]];
                iElementSize = 4;
                break;
            case 1:
            case 2:
            case 3:
                pSource = &pEntry->m_piIntData[pEntry->m_piOffsets[j]];
                iElementSize = (iType == 2) ? 1 : 4;
                break;
            default:
                continue;
            }

            if (iElementSize == 4)
            {
                memcpy(pDest, pSource, pEntry->m_piSizes[j]);
                pDest += pEntry->m_piSizes[j];
            }
        }
    }
}
