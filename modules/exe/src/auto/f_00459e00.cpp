// c5d-cflags: -/EHsc +/GS-
// Loads a texture from a file, without its biggest size when the textures are to be small, and makes the mesh that draws it.
#include <windows.h>
#include <stdlib.h>
#include <malloc.h>

// src: GUESS (confidence: medium)
struct StringHeader_00459e00
{
    int m_iCapacity;
    int m_iLength;
    short m_sRefs;
    short m_sNoFree;
};
// src: EXE [0x060274cc]
extern StringHeader_00459e00 g_kInitData_00459e00;
// src: GUESS (confidence: low) [0x060274d8]
extern wchar_t g_wszEmpty_00489900[];
// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* p);
// src: SDK [0x0045dbe0]
extern "C" void* FSBAAllocate(unsigned int uiSize);

// src: GUESS (confidence: low)
class TempHeap_00459e00
{
public:
    // src: GUESS (confidence: low) [0x00476ab0]
    unsigned char* Allocate(unsigned int uiBytes);
};
// src: SDK [0x06027810]
extern TempHeap_00459e00 g_kTempHeap_00459e00;
// src: GUESS (confidence: low) [0x0045a130]
void FreeTemp_00459e00(void* pBlock);

// src: GUESS (confidence: low)
__forceinline void* AllocateAligned_00459e00(unsigned int uiSize)
{
    void* pBlock = FSBAAllocate((uiSize + 3) & ~3);
    if (!pBlock)
        pBlock = _aligned_malloc(uiSize, 4);
    return pBlock;
}
// A block from the temp heap, or from the ordinary one when that has no room.
// src: GUESS (confidence: low)
class TempBlock_00459e00
{
public:
    // src: GUESS (confidence: low)
    __forceinline explicit TempBlock_00459e00(unsigned int uiSize)
    {
        m_pData = g_kTempHeap_00459e00.Allocate(uiSize);
        if (!m_pData)
            m_pData = AllocateAligned_00459e00(uiSize);
    }
    // src: GUESS (confidence: low)
    __forceinline ~TempBlock_00459e00() { FreeTemp_00459e00(m_pData); }

    void* m_pData;
};

// src: GUESS (confidence: low)
class String_00459e00
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_00459e00() { m_pwszText = g_wszEmpty_00489900; }
    // src: GUESS (confidence: low)
    __forceinline ~String_00459e00()
    {
        StringHeader_00459e00* pHeader = GetHeader();
        if (pHeader != 0 && pHeader != &g_kInitData_00459e00 && pHeader->m_sNoFree == 0)
        {
            if (!TryFreeSmallObject_0045dc20(pHeader))
                free(pHeader);
        }
    }
    // src: GUESS (confidence: low)
    __forceinline StringHeader_00459e00* GetHeader() const { return (StringHeader_00459e00*)m_pwszText - 1; }
    // src: GUESS (confidence: low)
    __forceinline void Clear()
    {
        if (GetHeader()->m_iLength != 0)
        {
            m_pwszText[0] = 0;
            GetHeader()->m_iLength = 0;
        }
    }

    wchar_t* m_pwszText;
};
// src: GUESS (confidence: low)
class Buffer_00459e00
{
public:
    // src: GUESS (confidence: low) [0x00464ce0]
    Buffer_00459e00(String_00459e00& kString);

    int m_ai00[0x86];
};
// src: GUESS (confidence: low)
class Stream_00459e00
{
public:
    // src: GUESS (confidence: low)
    virtual ~Stream_00459e00();
};
// src: GUESS (confidence: low) [0x00a1a3b4]
class FileBase_00459e00
{
public:
    // src: GUESS (confidence: low)
    __forceinline FileBase_00459e00() : m_kBuffer(m_kName)
    {
        m_hFile = 0;
        m_pkStream = 0;
    }
    // src: GUESS (confidence: low)
    virtual __forceinline ~FileBase_00459e00()
    {
        if (m_pkStream)
        {
            delete m_pkStream;
            m_pkStream = 0;
        }
        if (m_hFile)
        {
            CloseHandle(m_hFile);
            m_hFile = 0;
        }
        m_kName.Clear();
    }

    int m_i04;
    HANDLE m_hFile;             // +0x08
    Stream_00459e00* m_pkStream;
    String_00459e00 m_kName;    // +0x10
    Buffer_00459e00 m_kBuffer;  // +0x14
    unsigned int m_uiSize;      // +0x22c
    int m_i230;
};
// Where a file is that is part of a bigger one.
// src: GUESS (confidence: low)
struct Entry_00459e00
{
    int m_i00;
    unsigned int m_uiSize;
};
// src: GUESS (confidence: low) [0x00a1a40c]
class File_00459e00 : public FileBase_00459e00
{
public:
    // src: GUESS (confidence: low)
    __forceinline File_00459e00()
    {
        m_i238 = 0;
        m_pkEntry = 0;
        m_i234 = 0;
    }
    // src: GUESS (confidence: low)
    virtual __forceinline ~File_00459e00() { Close(); }
    // src: GUESS (confidence: low) [0x00461c10]
    int Open(const char* szName, int iMode, int iA, int iB);
    // src: GUESS (confidence: low) [0x00461ba0]
    void Close();
    // src: GUESS (confidence: low) [0x00464630]
    int Read(void* pData, unsigned int uiSize);
    // src: GUESS (confidence: low)
    __forceinline unsigned int GetSize() const
    {
        unsigned int uiSize;
        if (m_pkEntry)
            uiSize = m_pkEntry->m_uiSize;
        else
            uiSize = this->m_uiSize;
        return uiSize;
    }

    int m_i234;
    int m_i238;
    Entry_00459e00* m_pkEntry;  // +0x23c
};

// One size of a picture.
// src: GUESS (confidence: low)
struct Level_00459e00
{
    int m_iWidth;
    int m_iHeight;
    int m_iDepth;
    int m_ai0c[8];
};
// src: GUESS (confidence: low)
class TextureData_00459e00
{
public:
    // src: GUESS (confidence: low) [0x0082f580]
    TextureData_00459e00(const void* pData, unsigned int uiSize, int iOne);
    // src: GUESS (confidence: low) [0x0082f4f0]
    ~TextureData_00459e00();
    // src: GUESS (confidence: low)
    __forceinline void RemoveBiggestLevel()
    {
        if (m_uiLevels > 1)
        {
            --m_uiLevels;
            for (unsigned int i = 0; i < m_uiLevels; ++i)
                m_akLevels[i] = m_akLevels[i + 1];
            m_iWidth = m_akLevels[0].m_iWidth;
            m_iHeight = m_akLevels[0].m_iHeight;
            m_iDepth = m_akLevels[0].m_iDepth;
        }
    }

    int m_ai00[2];
    int m_iWidth;               // +0x08
    int m_iHeight;
    int m_iDepth;
    int m_ai14[4];
    void* m_pPicture;           // +0x24
    int m_ai28[2];
    Level_00459e00 m_akLevels[17];  // +0x30
    int m_ai31c[2];
    unsigned int m_uiLevels;    // +0x324
};
// src: GUESS (confidence: low)
struct Mesh_00459e00
{
    int m_i00;
    int m_iIndexBuffer;         // +0x04
    int m_iVertexBuffer;        // +0x08
    int m_iTriangles;           // +0x0c
    int m_ai10[2];
    unsigned short m_usTexture; // +0x18
    unsigned short m_us1a;
    char m_ac1c[0x4c - 0x1c];
    unsigned short m_us4c;      // +0x4c
    unsigned short m_us4e;
    char m_ac50[0x7c - 0x50];
    unsigned char m_uc7c;       // +0x7c
};
// src: GUESS (confidence: low)
class Renderer_00459e00
{
public:
    // src: GUESS (confidence: low) [0x0082c4f0]
    int CreateTexture(TextureData_00459e00* pData);
    // src: GUESS (confidence: low) [0x0082ca50]
    void CreateMesh(Mesh_00459e00** ppMesh, unsigned int* puiHandle, unsigned int uiType);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Renderer_00459e00* g_pRenderer_00459e00;

// src: GUESS (confidence: low)
struct Picture_00459e00
{
    unsigned int m_uiMesh;
    int m_iTexture;             // +0x04
};
// src: GUESS (confidence: low)
class Pictures_00459e00
{
public:
    // src: GUESS (confidence: low) [0x00459e00]
    static bool __stdcall Load(Pictures_00459e00* pPictures, const char* szName, unsigned int uiType, Picture_00459e00* pPicture, bool bTwoSided);

    int m_ai00[0x10];
    int m_iVertexBuffer;        // +0x40
    int m_iIndexBuffer;         // +0x44
    char m_ac48[0xe0 - 0x48];
    int m_iState;               // +0xe0
    char m_acE4[0x11ac - 0xe4];
    bool m_bFullSize;           // +0x11ac
};

bool __stdcall Pictures_00459e00::Load(Pictures_00459e00* pPictures, const char* szName, unsigned int uiType, Picture_00459e00* pPicture, bool bTwoSided)
{
    bool bLoaded = false;
    File_00459e00 kFile;
    if (kFile.Open(szName, 1, 0, 0) == 0)
    {
        unsigned int uiSize = kFile.GetSize();
        TempBlock_00459e00 kBlock(uiSize);
        unsigned int uiRead = kFile.Read(kBlock.m_pData, uiSize);
        kFile.Close();
        if (uiRead == uiSize)
        {
            TextureData_00459e00 kData(kBlock.m_pData, uiSize, 1);
            if (kData.m_pPicture)
            {
                if (!pPictures->m_bFullSize)
                    kData.RemoveBiggestLevel();
                pPicture->m_iTexture = g_pRenderer_00459e00->CreateTexture(&kData);
                bLoaded = true;
            }
        }
    }
    if (!bLoaded)
        pPicture->m_iTexture = 0;
    Mesh_00459e00* pMesh;
    g_pRenderer_00459e00->CreateMesh(&pMesh, &pPicture->m_uiMesh, uiType);
    pMesh->m_iIndexBuffer = pPictures->m_iIndexBuffer;
    pMesh->m_iVertexBuffer = pPictures->m_iVertexBuffer;
    pMesh->m_iTriangles = bTwoSided ? 4 : 2;
    pMesh->m_uc7c = 2;
    pMesh->m_usTexture = (unsigned short)pPicture->m_iTexture;
    pMesh->m_us1a = (unsigned short)pPictures->m_iState;
    pMesh->m_us4c = 0;
    pMesh->m_us4e = 9;
    return true;
}
