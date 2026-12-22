// c5d-cflags: -/GL
// Sets up a D3D11 constant buffer of the given size (the allocation file name is
// ..\dx11\DX11ConstantSet.cpp): creates a dynamic buffer the CPU writes to, and when asked keeps
// a 16-byte aligned copy of its contents in memory as well.

// src: SDK (D3D11)
struct ID3D11Buffer;

// src: SDK (D3D11)
struct D3D11_BUFFER_DESC
{
    unsigned int ByteWidth;
    int Usage;
    unsigned int BindFlags;
    unsigned int CPUAccessFlags;
    unsigned int MiscFlags;
    unsigned int StructureByteStride;
};

// src: SDK (D3D11), only the values used here
enum
{
    D3D11_USAGE_DYNAMIC = 2,
    D3D11_BIND_CONSTANT_BUFFER = 0x4,
    D3D11_CPU_ACCESS_WRITE = 0x10000
};

// Only the slot this file calls is named; the rest keep the vtable layout.
// src: SDK (D3D11)
struct ID3D11Device
{
    virtual void __stdcall Slot00() = 0; virtual void __stdcall Slot01() = 0;
    virtual void __stdcall Slot02() = 0;
    virtual long __stdcall CreateBuffer(const D3D11_BUFFER_DESC* pDesc, const void* pInitialData,
        ID3D11Buffer** ppBuffer) = 0;
};

// src: GUESS (confidence: low) [0x02ea143c]
extern ID3D11Device* g_pDevice_02ea143c;

// src: SDK
void* FireMallocAligned(unsigned int uiSize, unsigned int uiAlign, const char* szFile, int iLine, int iPool, int iSubID);

// src: GUESS (confidence: low) [0x009c8a14]
extern const char g_szFile_009c8a14[];

// src: GUESS (confidence: low)
class ConstantSet_00835d20
{
public:
    // src: GUESS (confidence: low) [0x00835d20]
    void Init(int bKeepCopy, unsigned int uiSize);

private:
    // src: GUESS (confidence: low)
    ID3D11Buffer* m_pBuffer;    // +0x00
    // src: GUESS (confidence: low)
    void* m_pCopy;              // +0x04
    // src: GUESS (confidence: low)
    bool m_bDirty;              // +0x08
    // src: GUESS (confidence: low)
    unsigned int m_uiSize;      // +0x0c
    // src: GUESS (confidence: low)
    unsigned int m_uiUsed;      // +0x10
    char m_ac14[4];
    // src: GUESS (confidence: low)
    int m_bKeepCopy;            // +0x18
};

void ConstantSet_00835d20::Init(int bKeepCopy, unsigned int uiSize)
{
    m_bKeepCopy = bKeepCopy;
    m_uiSize = uiSize;
    m_uiUsed = uiSize;
    D3D11_BUFFER_DESC kDesc;
    kDesc.ByteWidth = uiSize;
    kDesc.BindFlags = D3D11_BIND_CONSTANT_BUFFER;
    kDesc.CPUAccessFlags = D3D11_CPU_ACCESS_WRITE;
    kDesc.MiscFlags = 0;
    kDesc.StructureByteStride = 0;
    kDesc.Usage = D3D11_USAGE_DYNAMIC;
    g_pDevice_02ea143c->CreateBuffer(&kDesc, 0, &m_pBuffer);
    if (bKeepCopy)
        m_pCopy = FireMallocAligned(uiSize, 16, g_szFile_009c8a14, 0x1b, 9, 0);
    else
        m_pCopy = 0;
    m_bDirty = false;
}
