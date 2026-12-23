// c5d-cflags: -/EHsc -/GL +/GS-
// Looks among the display modes of a screen for one with the given size and format, and hands out its
// properties; when there is none, tries the same size with the usual format.
#include <stdio.h>

// The renderer's own file name, passed along for the memory tracking.
// src: EXE [0x009c7db0]
extern const char g_szFile_009c7db0[];
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);

// A display mode, as the system describes it.
// src: GUESS (confidence: low)
struct Mode_00824050
{
    // src: GUESS (confidence: low) [0x0045e0a0]
    void* operator new[](unsigned int uiSize, int iType, const char* szFile, int iLine, int iPool, int iTag);

    unsigned int m_uiWidth;
    unsigned int m_uiHeight;
    unsigned int m_uiRefreshNumerator;
    unsigned int m_uiRefreshDenominator;
    int m_iFormat;
    int m_iScanlineOrder;
    int m_iScaling;
};

// The system's interfaces for a screen and for a graphics card.
// src: GUESS (confidence: low)
class Output_00824050
{
public:
    virtual void __stdcall V00();
    virtual void __stdcall V01();
    // src: GUESS (confidence: low)
    virtual unsigned long __stdcall Release();
    virtual void __stdcall V03();
    virtual void __stdcall V04();
    virtual void __stdcall V05();
    virtual void __stdcall V06();
    virtual void __stdcall V07();
    // src: GUESS (confidence: low)
    virtual long __stdcall GetDisplayModeList(int iFormat, unsigned int uiFlags, unsigned int* puiCount, Mode_00824050* pModes);
};
// src: GUESS (confidence: low)
class Adapter_00824050
{
public:
    virtual void __stdcall V00();
    virtual void __stdcall V01();
    virtual void __stdcall V02();
    virtual void __stdcall V03();
    virtual void __stdcall V04();
    virtual void __stdcall V05();
    virtual void __stdcall V06();
    // src: GUESS (confidence: low)
    virtual long __stdcall EnumOutputs(unsigned int uiOutput, Output_00824050** ppOutput);
};

// src: GUESS (confidence: low) [0x00824050]
bool FindMode_00824050(Adapter_00824050* pAdapter, unsigned int uiOutput, unsigned int uiWidth, unsigned int uiHeight, int iUnused,
                 int iFormat, unsigned int* puiWidth, unsigned int* puiHeight, unsigned int* puiNumerator,
                 unsigned int* puiDenominator, int* piScaling, int* piFormat)
{
    bool bFound = false;
    Mode_00824050* pModes = 0;
    Output_00824050* pOutput = 0;
    if (pAdapter->EnumOutputs(uiOutput, &pOutput) != (long)0x887a0002)
    {
        unsigned int uiCount = 0;
        pOutput->GetDisplayModeList(iFormat, 0, &uiCount, 0);
        pModes = new (1, g_szFile_009c7db0, 0x22a, 9, 0) Mode_00824050[uiCount];
        pOutput->GetDisplayModeList(iFormat, 0, &uiCount, pModes);
        for (unsigned int i = 0; i < uiCount; ++i)
        {
            if (pModes[i].m_uiWidth == uiWidth && pModes[i].m_uiHeight == uiHeight && pModes[i].m_iFormat == iFormat)
            {
                *puiWidth = uiWidth;
                *puiHeight = uiHeight;
                *puiNumerator = pModes[i].m_uiRefreshNumerator;
                *puiDenominator = pModes[i].m_uiRefreshDenominator;
                *piScaling = pModes[i].m_iScaling;
                *piFormat = pModes[i].m_iFormat;
                bFound = true;
                char szText[256];
                sprintf(szText, "\nPicking mode:(%i %i) Refresh = (%i/ %i): Scaling = %i \n", pModes[i].m_uiWidth,
                        pModes[i].m_uiHeight, pModes[i].m_uiRefreshNumerator, pModes[i].m_uiRefreshDenominator, *piScaling);
                break;
            }
        }
        if (!bFound && iFormat != 0x1c)
            bFound = FindMode_00824050(pAdapter, uiOutput, uiWidth, uiHeight, iUnused, 0x1c, puiWidth, puiHeight, puiNumerator,
                                 puiDenominator, piScaling, piFormat);
    }
    if (pOutput != 0)
        pOutput->Release();
    pOutput = 0;
    FStringFree(pModes);
    return bFound;
}
