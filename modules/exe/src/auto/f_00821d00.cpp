// c5d-cflags: -/GL
// Creating the D3D11 shaders the renderer loads: each new shader goes into the next slot of its
// table, and the slot number comes back.

// src: SDK (D3D11)
struct ID3D11VertexShader;
// src: SDK (D3D11)
struct ID3D11HullShader;
// src: SDK (D3D11)
struct ID3D11DomainShader;
// src: SDK (D3D11)
struct ID3D11ClassLinkage;

// Only the slots this file calls are named; the rest keep the vtable layout.
// src: SDK (D3D11)
struct ID3D11Device
{
    virtual void __stdcall Slot00() = 0; virtual void __stdcall Slot01() = 0;
    virtual void __stdcall Slot02() = 0; virtual void __stdcall Slot03() = 0;
    virtual void __stdcall Slot04() = 0; virtual void __stdcall Slot05() = 0;
    virtual void __stdcall Slot06() = 0; virtual void __stdcall Slot07() = 0;
    virtual void __stdcall Slot08() = 0; virtual void __stdcall Slot09() = 0;
    virtual void __stdcall Slot10() = 0; virtual void __stdcall Slot11() = 0;
    virtual long __stdcall CreateVertexShader(const void* pBytecode, unsigned long ulBytecodeLength,
        ID3D11ClassLinkage* pLinkage, ID3D11VertexShader** ppShader) = 0;
    virtual void __stdcall Slot13() = 0; virtual void __stdcall Slot14() = 0;
    virtual void __stdcall Slot15() = 0;
    virtual long __stdcall CreateHullShader(const void* pBytecode, unsigned long ulBytecodeLength,
        ID3D11ClassLinkage* pLinkage, ID3D11HullShader** ppShader) = 0;
    virtual long __stdcall CreateDomainShader(const void* pBytecode, unsigned long ulBytecodeLength,
        ID3D11ClassLinkage* pLinkage, ID3D11DomainShader** ppShader) = 0;
};

// src: GUESS (confidence: low) [0x02ea143c]
extern ID3D11Device* g_pDevice_02ea143c;

// src: GUESS (confidence: low) [0x02e9fe28]
extern ID3D11VertexShader* g_apVertexShaders_00821d00[0x400];
// src: GUESS (confidence: low) [0x02e97e28]
extern const void* g_apVertexShaderCode_00821d00[0x400];
// src: GUESS (confidence: low) [0x02e96e28]
extern unsigned long g_aulVertexShaderCodeLength_00821d00[0x400];
// src: GUESS (confidence: low) [0x02e9ce28]
extern ID3D11HullShader* g_apHullShaders_00821d80[0x400];
// src: GUESS (confidence: low) [0x02e9be28]
extern ID3D11DomainShader* g_apDomainShaders_00821dd0[0x400];

// src: GUESS (confidence: low)
class ShaderLibrary_00821d00
{
public:
    int AddVertexShader(const void* pCode, unsigned long ulLength, unsigned int uiVertexDecls);
    int AddHullShader(const void* pCode, unsigned long ulLength);
    int AddDomainShader(const void* pCode, unsigned long ulLength);
    // src: GUESS (confidence: low) [0x008218d0]
    void CreateInputLayouts(int iShader, const void* pCode, unsigned long ulLength, unsigned int uiVertexDecls);

    char m_ac000[0x458];  // src: GUESS (confidence: low)
    int m_iVertexShaders;  // src: GUESS (confidence: medium)
    int m_iPixelShaders;  // src: GUESS (confidence: low)
    int m_i460;  // src: GUESS (confidence: low)
    int m_iDomainShaders;  // src: GUESS (confidence: medium)
    int m_iHullShaders;  // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: low) [0x00821d00]
int ShaderLibrary_00821d00::AddVertexShader(const void* pCode, unsigned long ulLength, unsigned int uiVertexDecls)
{
    ID3D11VertexShader* pShader;
    g_pDevice_02ea143c->CreateVertexShader(pCode, ulLength, 0, &pShader);
    g_apVertexShaders_00821d00[m_iVertexShaders] = pShader;
    CreateInputLayouts(m_iVertexShaders, pCode, ulLength, uiVertexDecls);
    g_apVertexShaderCode_00821d00[m_iVertexShaders] = pCode;
    g_aulVertexShaderCodeLength_00821d00[m_iVertexShaders] = ulLength;
    return m_iVertexShaders++;
}

// src: GUESS (confidence: low) [0x00821d80]
int ShaderLibrary_00821d00::AddHullShader(const void* pCode, unsigned long ulLength)
{
    ID3D11HullShader* pShader = 0;
    g_pDevice_02ea143c->CreateHullShader(pCode, ulLength, 0, &pShader);
    g_apHullShaders_00821d80[m_iHullShaders] = pShader;
    return m_iHullShaders++;
}

// src: GUESS (confidence: low) [0x00821dd0]
int ShaderLibrary_00821d00::AddDomainShader(const void* pCode, unsigned long ulLength)
{
    ID3D11DomainShader* pShader = 0;
    g_pDevice_02ea143c->CreateDomainShader(pCode, ulLength, 0, &pShader);
    g_apDomainShaders_00821dd0[m_iDomainShaders] = pShader;
    return m_iDomainShaders++;
}
