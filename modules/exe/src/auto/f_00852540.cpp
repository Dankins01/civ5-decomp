// Collects the texture/sampler parameters (types 6, 7 and 10) of every enabled entry into
// pOut, one 16-byte record each, and returns how many it wrote. Type 7 is flagged in the
// record (it looks like the cube-map case; the meaning of the fields is a guess).

// One named entry with a list of parameters (the layout f_00852380.cpp uses, with the
// fields this function reads).
// src: GUESS (confidence: low)
struct ParamEntry_00852540
{
    const char* m_szName;       // +0x00
    int m_iNumParams;           // +0x04
    char m_pad08[4];
    // src: GUESS (confidence: low)
    int* m_piSlots;             // +0x0c
    char m_pad10[4];
    int* m_piTypes;             // +0x14
    char m_pad18[0xc];
    // src: GUESS (confidence: low)
    unsigned short* m_pusRegisters; // +0x24, two per parameter
    char m_pad28[0x14];
    int* m_piOffsets;           // +0x3c
    char m_pad40[0x14];
    // src: GUESS (confidence: low)
    int* m_piResources;         // +0x54
    int m_bEnabled;             // +0x58
};

// src: GUESS (confidence: low)
struct SamplerInfo_00852540
{
    bool m_bCube;               // +0x0
    unsigned short m_usRegisterA; // +0x2
    unsigned short m_usRegisterB; // +0x4
    int m_iResource;            // +0x8
    int m_iSlot;                // +0xc
};

// The class of the matched f_00852310.cpp (as in f_00852380.cpp).
// src: GUESS (confidence: low)
class ParamSource_00852380
{
public:
    void GetInfo(int* piCount, void** ppEntries);

    // src: GUESS (confidence: low) [0x00852540]
    int CollectSamplers(SamplerInfo_00852540* pOut);
};

int ParamSource_00852380::CollectSamplers(SamplerInfo_00852540* pOut)
{
    int iCount;
    ParamEntry_00852540** ppEntries;
    GetInfo(&iCount, (void**)&ppEntries);

    int iWritten = 0;
    for (int i = 0; i < iCount; ++i)
    {
        if (!ppEntries[i] || !ppEntries[i]->m_bEnabled)
            continue;
        ParamEntry_00852540* pEntry = ppEntries[i];
        for (int j = 0; j < pEntry->m_iNumParams; ++j)
        {
            const int iType = pEntry->m_piTypes[j];
            if (iType >= 6 && (iType <= 7 || iType == 10))
            {
                SamplerInfo_00852540& kInfo = pOut[iWritten];
                kInfo.m_bCube = iType == 7;
                kInfo.m_usRegisterA = pEntry->m_pusRegisters[j * 2 + 1];
                kInfo.m_usRegisterB = pEntry->m_pusRegisters[j * 2];
                kInfo.m_iResource = pEntry->m_piResources[pEntry->m_piOffsets[j]];
                kInfo.m_iSlot = pEntry->m_piSlots[j];
                ++iWritten;
            }
        }
    }
    return iWritten;
}
