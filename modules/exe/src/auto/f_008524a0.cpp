// Finds the sampler parameter (types 6, 7, 10) with the given register in any enabled entry
// and returns its bound texture, or 0.

// src: GUESS (confidence: low)
struct ParamReg_008524a0
{
    unsigned short m_usRegister;
    unsigned short m_us02;
};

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
    char m_pad18[0xc];
    // src: GUESS (confidence: low)
    ParamReg_008524a0* m_pRegs; // +0x24
    char m_pad28[4];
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
    // src: GUESS (confidence: low)
    int m_iNumTextures;         // +0x50
    // src: GUESS (confidence: low)
    int* m_piTextures;          // +0x54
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

    // src: GUESS (confidence: low) [0x008524a0]
    int FindTexture(int iRegister);
};

int ParamSource_00852380::FindTexture(int iRegister)
{
    int iCount;
    ParamEntry_00852380** ppEntries;
    GetInfo(&iCount, (void**)&ppEntries);

    int iSamplers = 0;
    for (int i = 0; i < iCount; ++i)
    {
        if (!ppEntries[i] || !ppEntries[i]->m_bEnabled)
            continue;
        ParamEntry_00852380* pEntry = ppEntries[i];

        int iNumParams = pEntry->m_iNumParams;
        for (int j = 0; j < iNumParams; ++j)
        {
            switch (pEntry->m_piTypes[j])
            {
            case 6:
            case 7:
            case 10:
                if (pEntry->m_pRegs[j].m_usRegister == iRegister)
                {
                    int iIndex = pEntry->m_piOffsets[j];
                    if (iIndex < pEntry->m_iNumTextures)
                        return pEntry->m_piTextures[iIndex];
                    return 0;
                }
                ++iSamplers;
                break;
            }
        }
    }
    return 0;
}
