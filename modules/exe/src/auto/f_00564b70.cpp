// c5d-cflags: -/EHsc -/GL
// Gets an index buffer for an owner: a free one that is big enough, or a new one in whole pages.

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

// src: GUESS (confidence: low) [0x0082c320]
int __stdcall CreateIndexBuffer_0082c320(int b32Bit, int iIndices, int iUsage, int iFlags);
// src: GUESS (confidence: low)
class HandlePool_00580e70;
// src: GUESS (confidence: low) [0x02ef9700]
extern HandlePool_00580e70 g_kIndexBuffers_02ef9700;

// src: GUESS (confidence: low)
class Lists_00564800
{
public:
    // src: GUESS (confidence: low) [0x00564b70]
    int CreateIndexBuffer(int iOwner, int b32Bit, int iIndices, int iUsage);
    BlockList_00564880 m_akLists[2];     // src: GUESS (confidence: low)
    BlockList_00564880 m_kIndexBuffers;  // +0x18, src: GUESS (confidence: low)
};

int Lists_00564800::CreateIndexBuffer(int iOwner, int b32Bit, int iIndices, int iUsage)
{
    // The original calls this as a member function (it sets ecx); its own file has it as a plain stdcall function.
    // src: GUESS (confidence: low)
    typedef int (__thiscall *Create_00564b70)(Textures_0044d0f0*, int, int, int, int);
    unsigned int uiStride = b32Bit * 2 + 2;
    unsigned int uiSize = uiStride * iIndices;
    BlockList_00564880& kList = m_kIndexBuffers;
    int iBuffer = TakeBlock_00564880(iOwner, &kList, b32Bit, uiSize);
    if (iBuffer == 0)
    {
        uiSize = (uiSize + 0xfff) & ~0xfff;
        iBuffer = ((Create_00564b70)CreateIndexBuffer_0082c320)(g_pkTextures_0044d0f0, b32Bit,
            uiSize / uiStride + (uiSize % uiStride != 0), iUsage, 1);
        Block_00564880 kBlock;
        kBlock.m_iOwner = iOwner;
        kBlock.m_iId = iBuffer;
        kBlock.m_iType = b32Bit;
        kBlock.m_uiSize = uiSize;
        kList.push_back(kBlock);
    }
    reinterpret_cast<RefTable_00706290&>(g_kIndexBuffers_02ef9700).AddRef(iBuffer);
    return iBuffer;
}
