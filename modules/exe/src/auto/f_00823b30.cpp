// How many multisample quality levels the Direct3D 11 device offers for a format and sample count.
#include <d3d11.h>

// src: GUESS (confidence: low) [0x02ea143c]
extern ID3D11Device* g_pDevice_02ea143c;

// Two of the renderer's own format numbers stand for 8-bit RGBA.
// src: GUESS (confidence: low) [0x00823b30]
unsigned int __stdcall GetQualityLevels_00823b30(unsigned int uiFormat, unsigned int uiSamples)
{
    if (uiSamples == 1)
        return 1;
    switch (uiFormat)
    {
    case 0x101:
    case 0x102:
        uiFormat = DXGI_FORMAT_R8G8B8A8_UNORM;
        break;
    }
    unsigned int uiLevels;
    HRESULT hResult = E_FAIL;
    if (g_pDevice_02ea143c != 0)
        hResult = g_pDevice_02ea143c->CheckMultisampleQualityLevels((DXGI_FORMAT)uiFormat, uiSamples, &uiLevels);
    if (FAILED(hResult))
        return 0;
    return uiLevels;
}
