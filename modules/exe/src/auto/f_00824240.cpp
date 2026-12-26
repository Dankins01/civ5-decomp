// c5d-cflags: -/EHsc -/GL
// Lists the display modes of every screen on every graphics card, and the numbers of samples that the card can do.

// Names and words, each of which the program holds more than once.
// src: EXE [0x009c7e5c]
extern const char g_szdx11D3D11Renderercpp_009c7e5c[];
#include <stddef.h>
// src: SDK [0x0045e0a0]
void* operator new[](size_t nSize, int nAlignment, const char* szFile, int nLine, int nPoolType, int nPoolTag);
// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
struct Mode_00824240
{
    unsigned int m_uiWidth;
    unsigned int m_uiHeight;
    unsigned int m_uiNumerator;
    unsigned int m_uiDenominator;
    int m_eFormat;
    int m_eOrder;
    int m_eScaling;           // +0x18
};
// src: GUESS (confidence: low)
struct DisplayMode_00824240
{
    unsigned int m_uiWidth;
    unsigned int m_uiHeight;
    unsigned int m_uiRate;
    int m_iScaling;
    unsigned int m_uiOutput;  // +0x10
    unsigned int m_uiAdapter;
    unsigned int m_uiNumerator;
    unsigned int m_uiDenominator;
};
// src: GUESS (confidence: low)
struct Output_00824240
{
    virtual void __stdcall v00();
    virtual void __stdcall v01();
    // src: GUESS (confidence: low)
    virtual unsigned long __stdcall Release();
    virtual void __stdcall v03();
    virtual void __stdcall v04();
    virtual void __stdcall v05();
    virtual void __stdcall v06();
    virtual void __stdcall v07();
    // src: GUESS (confidence: low)
    virtual long __stdcall GetDisplayModeList(int eFormat, unsigned int uiFlags, unsigned int* puiModes, Mode_00824240* pModes);
};
// src: GUESS (confidence: low)
struct Adapter_00824240
{
    virtual void __stdcall v00();
    virtual void __stdcall v01();
    // src: GUESS (confidence: low)
    virtual unsigned long __stdcall Release();
    virtual void __stdcall v03();
    virtual void __stdcall v04();
    virtual void __stdcall v05();
    virtual void __stdcall v06();
    // src: GUESS (confidence: low)
    virtual long __stdcall EnumOutputs(unsigned int uiOutput, Output_00824240** ppOutput);
};
// src: GUESS (confidence: low)
struct Factory_00824240
{
    virtual void __stdcall v00();
    virtual void __stdcall v01();
    // src: GUESS (confidence: low)
    virtual unsigned long __stdcall Release();
    virtual void __stdcall v03();
    virtual void __stdcall v04();
    virtual void __stdcall v05();
    virtual void __stdcall v06();
    // src: GUESS (confidence: low)
    virtual long __stdcall EnumAdapters(unsigned int uiAdapter, Adapter_00824240** ppAdapter);
};
// src: GUESS (confidence: low)
struct Device_00824240
{
    virtual void __stdcall v00();
    virtual void __stdcall v01();
    virtual void __stdcall v02();
    virtual void __stdcall v03();
    virtual void __stdcall v04();
    virtual void __stdcall v05();
    virtual void __stdcall v06();
    virtual void __stdcall v07();
    virtual void __stdcall v08();
    virtual void __stdcall v09();
    virtual void __stdcall v0a();
    virtual void __stdcall v0b();
    virtual void __stdcall v0c();
    virtual void __stdcall v0d();
    virtual void __stdcall v0e();
    virtual void __stdcall v0f();
    virtual void __stdcall v10();
    virtual void __stdcall v11();
    virtual void __stdcall v12();
    virtual void __stdcall v13();
    virtual void __stdcall v14();
    virtual void __stdcall v15();
    virtual void __stdcall v16();
    virtual void __stdcall v17();
    virtual void __stdcall v18();
    virtual void __stdcall v19();
    virtual void __stdcall v1a();
    virtual void __stdcall v1b();
    virtual void __stdcall v1c();
    virtual void __stdcall v1d();
    // src: GUESS (confidence: low)
    virtual long __stdcall CheckQualityLevels(int eFormat, unsigned int uiSamples, unsigned int* puiLevels);
};
// src: GUESS (confidence: low)
struct Id_00824240;
// src: GUESS (confidence: low) [0x00a173e8]
extern const Id_00824240 g_kFactoryId_00824240;
// src: LIB [0x008e6c14]
extern "C" long __stdcall CreateDXGIFactory1(const Id_00824240& kId, void** ppFactory);
// src: GUESS (confidence: low) [0x008215c0]
void UseAdapter_00824240(Adapter_00824240* pAdapter);
// src: GUESS (confidence: low) [0x02cd2d8c]
extern unsigned int g_uiModes_00824240;
// src: GUESS (confidence: low) [0x02cd2d90]
extern DisplayMode_00824240 g_akModes_00824240[1024];
// src: GUESS (confidence: low) [0x02cd2d88]
extern unsigned int g_uiSamples_00824240;
// src: GUESS (confidence: low) [0x02ea143c]
extern Device_00824240* g_pDevice_00824240;

    // src: GUESS (confidence: low)
__forceinline unsigned int GetQualityLevels_00824240(unsigned int uiSamples)
{
    unsigned int uiLevels;
    if (g_pDevice_00824240 == 0 || g_pDevice_00824240->CheckQualityLevels(0x1c, uiSamples, &uiLevels) < 0)
        uiLevels = 0;
    return uiLevels;
}

// src: GUESS (confidence: low) [0x00824240]
void ListDisplayModes_00824240()
{
    Factory_00824240* pFactory;
    CreateDXGIFactory1(g_kFactoryId_00824240, (void**)&pFactory);
    Adapter_00824240* pAdapter = 0;
    g_uiModes_00824240 = 0;
    unsigned int uiAdapter = 0;
    while (pFactory->EnumAdapters(uiAdapter, &pAdapter) != (long)0x887a0002)
    {
        Output_00824240* pOutput = 0;
        unsigned int uiOutput = 0;
        while (pAdapter->EnumOutputs(uiOutput, &pOutput) != (long)0x887a0002)
        {
            unsigned int uiModes = 0;
            pOutput->GetDisplayModeList(0x1c, 0, &uiModes, 0);
            Mode_00824240* pModes = new(1, g_szdx11D3D11Renderercpp_009c7e5c, 0x345, 9, 0) Mode_00824240[uiModes];
            pOutput->GetDisplayModeList(0x1c, 0, &uiModes, pModes);
            for (unsigned int i = 0; i < uiModes; i++)
            {
                if (g_uiModes_00824240 >= 1024)
                    break;
                g_akModes_00824240[g_uiModes_00824240].m_uiNumerator = pModes[i].m_uiNumerator;
                g_akModes_00824240[g_uiModes_00824240].m_uiDenominator = pModes[i].m_uiDenominator;
                g_akModes_00824240[g_uiModes_00824240].m_uiRate = pModes[i].m_uiNumerator / pModes[i].m_uiDenominator;
                g_akModes_00824240[g_uiModes_00824240].m_uiWidth = pModes[i].m_uiWidth;
                g_akModes_00824240[g_uiModes_00824240].m_uiHeight = pModes[i].m_uiHeight;
                switch (pModes[i].m_eScaling)
                {
                case 0:
                    g_akModes_00824240[g_uiModes_00824240].m_iScaling = 0;
                    break;
                case 1:
                    g_akModes_00824240[g_uiModes_00824240].m_iScaling = 2;
                    break;
                case 2:
                    g_akModes_00824240[g_uiModes_00824240].m_iScaling = 1;
                    break;
                }
                g_akModes_00824240[g_uiModes_00824240].m_uiOutput = uiOutput;
                g_akModes_00824240[g_uiModes_00824240].m_uiAdapter = uiAdapter;
                g_uiModes_00824240++;
            }
            FStringFree(pModes);
            if (pOutput != 0)
                pOutput->Release();
            pOutput = 0;
            uiOutput++;
        }
        if (uiAdapter == 0)
            UseAdapter_00824240(pAdapter);
        uiAdapter++;
        if (pAdapter != 0)
            pAdapter->Release();
        pAdapter = 0;
    }
    if (pFactory != 0)
        pFactory->Release();
    pFactory = 0;
    g_uiSamples_00824240 = 0;
    for (unsigned int i = 2; i < 16; i++)
    {
        if (i == 1 || GetQualityLevels_00824240(i) != 0)
            g_uiSamples_00824240 |= 1 << i;
    }
}
