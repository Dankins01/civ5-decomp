// c5d-cflags: -/EHsc -/GL +/GS-
// Loads a texture from a file and makes the mesh that draws it with this object's buffers.

// src: SDK [0x0045ddf0]
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine,
                        int nPoolType, int nPoolTag);
// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);
// FTempHeap.h's own name, passed by the fallback allocation for tracking.
// src: EXE [0x00a1a2f8]
extern const char g_szFile_00a1a2f8[];

// src: GUESS (confidence: low)
class TempHeap_005e8b10
{
public:
    // src: GUESS (confidence: low) [0x00476ab0]
    unsigned char* Allocate(unsigned int uiBytes);
    // src: GUESS (confidence: low) [0x00476b80]
    int Contains(unsigned int uiAddress) const;
    // src: GUESS (confidence: low) [0x00476b30]
    void Release(int iAddress);
};
// src: SDK [0x004769c0]
extern "C" TempHeap_005e8b10* GetTempHeap();
// A block from the temp heap, or from the ordinary one when that has no room.
// src: GUESS (confidence: low)
class TempBlock_005e8b10
{
public:
    // src: GUESS (confidence: low)
    __forceinline explicit TempBlock_005e8b10(unsigned int uiSize)
    {
        m_pData = GetTempHeap()->Allocate(uiSize);
        if (!m_pData)
            m_pData = FireMallocAligned(uiSize, 4, g_szFile_00a1a2f8, 0x93, 0x15, 0);
    }
    // src: GUESS (confidence: low)
    __forceinline ~TempBlock_005e8b10()
    {
        TempHeap_005e8b10* pHeap = GetTempHeap();
        if (pHeap->Contains((unsigned int)m_pData))
            pHeap->Release((int)m_pData);
        else
            FireFreeAligned(m_pData);
    }
    void* m_pData;
};

// src: GUESS (confidence: low)
class Path_005e8b10
{
public:
    // src: GUESS (confidence: low) [0x005cc5b0]
    const wchar_t* c_str() const;
};
// src: GUESS (confidence: low)
class FileBase_005e8b10
{
public:
    // src: GUESS (confidence: low) [0x0046cc20]
    FileBase_005e8b10(const char* szName, int iMode, int iA, int iB);
    // src: GUESS (confidence: low)
    virtual void V0();
    int m_ai04[0x8c];
};
// src: GUESS (confidence: low)
class File_005e8b10 : public FileBase_005e8b10
{
public:
    // src: GUESS (confidence: low)
    __forceinline File_005e8b10() : FileBase_005e8b10(0, 1, 0, 0)
    {
        m_i238 = 0;
        m_i23c = 0;
        m_i234 = 0;
    }
    // src: GUESS (confidence: low) [0x0045a1c0]
    ~File_005e8b10();
    // src: GUESS (confidence: low)
    virtual void V0();
    // src: GUESS (confidence: low) [0x00461dd0]
    int Open(const wchar_t* szName, int iMode, int iA, int iB);
    // src: GUESS (confidence: low) [0x00461ba0]
    void Finish();
    // src: GUESS (confidence: low) [0x00482880]
    unsigned int GetSize() const;
    // src: GUESS (confidence: low) [0x00464630]
    int Read(void* pData, unsigned int uiSize);

    int m_i234;
    int m_i238;
    int m_i23c;
};

// src: GUESS (confidence: low)
class TextureData_005e8b10
{
public:
    // src: GUESS (confidence: low) [0x0082f580]
    TextureData_005e8b10(const void* pData, unsigned int uiSize, int iOne);
    // src: GUESS (confidence: low) [0x0082f4f0]
    ~TextureData_005e8b10();
    char m_ac00[0x24];
    void* m_pPicture;           // +0x24
    char m_ac28[0x328 - 0x28];
};
// src: GUESS (confidence: low)
struct Mesh_005e8b10
{
    int m_i00;
    int m_iIndexBuffer;         // +0x04
    int m_iVertexBuffer;        // +0x08
    int m_iTriangles;           // +0x0c
    int m_ai10[2];
    unsigned short m_usTexture; // +0x18
    char m_ac1a[0x4c - 0x1a];
    unsigned short m_us4c;      // +0x4c
    char m_ac4e[0x7c - 0x4e];
    bool m_b7c;                 // +0x7c
};
// src: GUESS (confidence: low)
class Renderer_005e8b10
{
public:
    // src: GUESS (confidence: low) [0x0082c4f0]
    int CreateTexture(TextureData_005e8b10* pData);
    // src: GUESS (confidence: low) [0x0082ca50]
    void CreateMesh(Mesh_005e8b10** ppMesh, unsigned int* puiHandle, unsigned int uiType);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Renderer_005e8b10* g_pRenderer_005e8b10;

// src: GUESS (confidence: low)
struct Picture_005e8b10
{
    unsigned int m_uiMesh;
    int m_iTexture;             // +0x04
};
// src: GUESS (confidence: low)
class Pictures_005e8b10
{
public:
    // src: GUESS (confidence: low) [0x005e8b10]
    bool Load(Picture_005e8b10& kPicture, const Path_005e8b10& kPath, bool bTwoSided);
    int m_ai00[5];
    int m_iVertexBuffer;        // +0x14
    int m_iIndexBuffer;         // +0x18
};

bool Pictures_005e8b10::Load(Picture_005e8b10& kPicture, const Path_005e8b10& kPath, bool bTwoSided)
{
    bool bLoaded = false;
    File_005e8b10 kFile;
    if (kFile.Open(kPath.c_str(), 1, 0, 0) == 0)
    {
        unsigned int uiSize = kFile.GetSize();
        TempBlock_005e8b10 kBlock(uiSize);
        unsigned int uiRead = kFile.Read(kBlock.m_pData, uiSize);
        kFile.Finish();
        if (uiRead == uiSize)
        {
            TextureData_005e8b10 kData(kBlock.m_pData, uiSize, 1);
            if (kData.m_pPicture)
            {
                kPicture.m_iTexture = g_pRenderer_005e8b10->CreateTexture(&kData);
                bLoaded = true;
            }
        }
    }
    if (!bLoaded)
    {
        kPicture.m_iTexture = 0;
        return false;
    }
    Mesh_005e8b10* pMesh;
    g_pRenderer_005e8b10->CreateMesh(&pMesh, &kPicture.m_uiMesh, 0x44);
    pMesh->m_iIndexBuffer = m_iIndexBuffer;
    pMesh->m_iVertexBuffer = m_iVertexBuffer;
    pMesh->m_iTriangles = bTwoSided ? 4 : 2;
    pMesh->m_b7c = true;
    pMesh->m_usTexture = (unsigned short)kPicture.m_iTexture;
    pMesh->m_us4c = 0;
    return true;
}
