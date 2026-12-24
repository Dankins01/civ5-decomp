// c5d-cflags: -/EHsc -/GL
// Gets a dynamic vertex buffer for an owner: a free one that is big enough, or a new one in whole pages.

// src: GUESS (confidence: low)
struct Block_00564880
{
    int m_iId;              // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    int m_iType;            // src: GUESS (confidence: low)
    int m_i0c;              // src: GUESS (confidence: low)
    int m_iOwner;           // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct BlockList_00564880
{
    // src: SDK [0x00564a20]
    unsigned int push_back(const Block_00564880& kBlock);
    Block_00564880* m_pBlocks;  // src: GUESS (confidence: low)
    int m_iCount;               // src: GUESS (confidence: low)
    int m_iMax;                 // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00564880]
int __stdcall TakeBlock_00564880(int iOwner, BlockList_00564880* pList, int iType, unsigned int uiSize);
// src: GUESS (confidence: low)
class RefTable_00706290
{
public:
    // src: GUESS (confidence: low) [0x004e3000]
    int AddRef(int iHandle);
    int m_i00;
};

// src: GUESS (confidence: low)
class Textures_0044d0f0
{
public:
    int m_i00;
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_0044d0f0* g_pkTextures_0044d0f0;

// src: GUESS (confidence: low) [0x02cdae28]
extern int g_aInts_02e49f68[];
// src: GUESS (confidence: low) [0x0082c280]
int __stdcall CreateDynamicVertexBuffer_0082c280(int iFormat, int iVertices, int iUsage);
// src: GUESS (confidence: low)
class HandlePool_00580e70;
// src: GUESS (confidence: low) [0x02ea5140]
extern HandlePool_00580e70 g_kVertexBuffers_02ea5140;

// src: GUESS (confidence: low)
class Lists_00564800
{
public:
    // src: GUESS (confidence: low) [0x00564c10]
    int CreateDynamicVertexBuffer(int iOwner, int iFormat, int iVertices, int iUsage);
    BlockList_00564880 m_kVertexBuffers;  // src: GUESS (confidence: low)
};

int Lists_00564800::CreateDynamicVertexBuffer(int iOwner, int iFormat, int iVertices, int iUsage)
{
    // The original calls this as a member function (it sets ecx); its own file has it as a plain stdcall function.
    // src: GUESS (confidence: low)
    typedef int (__thiscall *Create_00564c10)(Textures_0044d0f0*, int, int, int);
    unsigned int uiStride = g_aInts_02e49f68[iFormat];
    unsigned int uiSize = uiStride * iVertices;
    int iBuffer = TakeBlock_00564880(iOwner, &m_kVertexBuffers, iFormat, uiSize);
    if (iBuffer == 0)
    {
        uiSize = (uiSize + 0xfff) & ~0xfff;
        iBuffer = ((Create_00564c10)CreateDynamicVertexBuffer_0082c280)(g_pkTextures_0044d0f0, iFormat,
            uiSize / uiStride + (uiSize % uiStride != 0), iUsage);
        Block_00564880 kBlock;
        kBlock.m_iOwner = iOwner;
        kBlock.m_iId = iBuffer;
        kBlock.m_iType = iFormat;
        kBlock.m_uiSize = uiSize;
        m_kVertexBuffers.push_back(kBlock);
    }
    reinterpret_cast<RefTable_00706290&>(g_kVertexBuffers_02ea5140).AddRef(iBuffer);
    return iBuffer;
}
