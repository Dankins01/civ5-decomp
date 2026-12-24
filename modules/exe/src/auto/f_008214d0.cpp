// c5d-cflags: -/EHsc -/GL +/GS-
// Writes out every display mode of a screen.
#include <stdio.h>

// The renderer's own file name, passed along for the memory tracking.
// src: EXE [0x009c7e08]
extern const char g_szFile_009c7e08[];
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

// src: GUESS (confidence: low) [0x008214d0]
void ListModes_008214d0(Adapter_00824050* pAdapter, unsigned int uiOutput)
{
    Output_00824050* pOutput = 0;
    if (pAdapter->EnumOutputs(uiOutput, &pOutput) != (long)0x887a0002)
    {
        unsigned int uiCount = 0;
        pOutput->GetDisplayModeList(0x1c, 0, &uiCount, 0);
        Mode_00824050* pModes = new (1, g_szFile_009c7e08, 0x259, 9, 0) Mode_00824050[uiCount];
        pOutput->GetDisplayModeList(0x1c, 0, &uiCount, pModes);
        for (unsigned int i = 0; i < uiCount; ++i)
        {
            char szText[256];
            sprintf(szText, "\nDisplay Res (%i %i) Refresh = (%i/ %i): Scaling = %i", pModes[i].m_uiWidth, pModes[i].m_uiHeight, pModes[i].m_uiRefreshNumerator,
                    pModes[i].m_uiRefreshDenominator, pModes[i].m_iScaling);
        }
        FStringFree(pModes);
        pOutput->Release();
    }
}
