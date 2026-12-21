// c5d-cflags: -/GL
// Creates a D3D11 pixel shader for the renderer: it goes into the next slot of the pixel shader
// table, and the slot number comes back (see f_00821d00.cpp for the other shader kinds).

// src: SDK (D3D11)
struct ID3D11PixelShader;
// src: SDK (D3D11)
struct ID3D11ClassLinkage;

// Only the slot this file calls is named; the rest keep the vtable layout.
// src: SDK (D3D11)
struct ID3D11Device
{
    virtual void __stdcall Slot00() = 0; virtual void __stdcall Slot01() = 0;
    virtual void __stdcall Slot02() = 0; virtual void __stdcall Slot03() = 0;
    virtual void __stdcall Slot04() = 0; virtual void __stdcall Slot05() = 0;
    virtual void __stdcall Slot06() = 0; virtual void __stdcall Slot07() = 0;
    virtual void __stdcall Slot08() = 0; virtual void __stdcall Slot09() = 0;
    virtual void __stdcall Slot10() = 0; virtual void __stdcall Slot11() = 0;
    virtual void __stdcall Slot12() = 0; virtual void __stdcall Slot13() = 0;
    virtual void __stdcall Slot14() = 0;
    virtual long __stdcall CreatePixelShader(const void* pBytecode, unsigned long ulBytecodeLength,
        ID3D11ClassLinkage* pLinkage, ID3D11PixelShader** ppShader) = 0;
};

// src: GUESS (confidence: low) [0x02ea143c]
extern ID3D11Device* g_pDevice_02ea143c;

// src: GUESS (confidence: low) [0x02e9ee28]
extern ID3D11PixelShader* g_apPixelShaders_00821cb0[0x400];

// src: GUESS (confidence: low)
class ShaderLibrary_00821cb0
{
public:
    // src: GUESS (confidence: low) [0x00821cb0]
    int AddPixelShader(const void* pCode, unsigned long ulLength);

    char m_ac000[0x45c];  // src: GUESS (confidence: low)
    int m_iPixelShaders;  // src: GUESS (confidence: medium)
};

int ShaderLibrary_00821cb0::AddPixelShader(const void* pCode, unsigned long ulLength)
{
    ID3D11PixelShader* pShader;
    g_pDevice_02ea143c->CreatePixelShader(pCode, ulLength, 0, &pShader);
    g_apPixelShaders_00821cb0[m_iPixelShaders] = pShader;
    return m_iPixelShaders++;
}