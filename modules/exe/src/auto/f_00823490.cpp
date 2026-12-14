// c5d-cflags: -/GL
// src: SDK (D3D11)
struct ID3D11Device;
// src: SDK (D3D11)
struct ID3D11DeviceContext;
// src: SDK (D3D11)
struct ID3D11Resource;

// src: SDK (D3D11)
struct D3D11_BOX {
    unsigned int left;
    unsigned int top;
    unsigned int front;
    unsigned int right;
    unsigned int bottom;
    unsigned int back;
};

// src: GUESS (confidence: low)
struct TextureSlot_00823490 {
    unsigned char m_pad0[0x2b4];
    // src: GUESS (confidence: low)
    unsigned int m_uFormat;          // +0x2b4
    unsigned char m_pad2b8[0x398 - 0x2b8];
};

// The same table seen from its resource field (declared by 0x008233a0 too).
// src: GUESS (confidence: low)
struct ResourceSlot_008233a0 {
    // src: GUESS (confidence: low)
    ID3D11Resource* m_pResource;   // +0x000
    unsigned char m_pad4[0x398 - 4];
};

// src: GUESS (confidence: low) [0x04001cf8]
extern ResourceSlot_008233a0 g_akResourceSlots_008233a0[];

// src: GUESS (confidence: low) [0x04001cf4]
extern TextureSlot_00823490 g_akTextureSlots_04001a40[];
// src: GUESS (confidence: low) [0x02ea143c]
extern ID3D11Device* g_pDevice_02ea143c;

// src: GUESS (confidence: low)
struct TextureUpdate_00823490 {
    unsigned char m_pad0[0x10];
    // src: GUESS (confidence: low)
    int m_iSlot;               // +0x10
    // src: GUESS (confidence: low)
    unsigned int m_uSubresource; // +0x14
    // src: GUESS (confidence: low)
    const void* m_pData;       // +0x18
    // src: GUESS (confidence: low)
    int m_iLeft;               // +0x1c
    // src: GUESS (confidence: low)
    int m_iRight;              // +0x20
    // src: GUESS (confidence: low)
    int m_iTop;                // +0x24
    // src: GUESS (confidence: low)
    int m_iBottom;             // +0x28
    // src: GUESS (confidence: low)
    unsigned int m_uRowPitch;  // +0x2c
    // src: GUESS (confidence: low)
    unsigned int m_uDepthPitch; // +0x30
};

int GetFlag82ee30(unsigned int format);
long __cdecl UpdateSubresourceWorkaround_008233e0(ID3D11Device* device, ID3D11DeviceContext* context,
                                                  ID3D11Resource* dst, unsigned int dstSubresource,
                                                  const D3D11_BOX* dstBox, const void* srcData,
                                                  unsigned int srcBytesPerElement, unsigned int srcRowPitch,
                                                  unsigned int srcDepthPitch, bool* didWorkaround);

// src: GUESS (confidence: medium) [0x00823490]
void __stdcall UpdateTexture_00823490(ID3D11DeviceContext* context, const TextureUpdate_00823490* update)
{
    ID3D11Resource* resource = g_akResourceSlots_008233a0[update->m_iSlot].m_pResource;
    unsigned int format = g_akTextureSlots_04001a40[update->m_iSlot].m_uFormat;
    D3D11_BOX box;
    box.left = update->m_iLeft > 0 ? update->m_iLeft : 0;
    box.right = update->m_iRight > 0 ? update->m_iRight : 0;
    box.top = update->m_iTop > 0 ? update->m_iTop : 0;
    box.bottom = update->m_iBottom > 0 ? update->m_iBottom : 0;
    box.front = 0;
    box.back = 1;
    unsigned int bytesPerElement = (unsigned int)GetFlag82ee30(format) >> 3;
    UpdateSubresourceWorkaround_008233e0(g_pDevice_02ea143c, context, resource, update->m_uSubresource, &box,
                                         update->m_pData, bytesPerElement, update->m_uRowPitch,
                                         update->m_uDepthPitch, 0);
}
