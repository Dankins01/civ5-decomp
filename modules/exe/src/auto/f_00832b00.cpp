// c5d-cflags: -/EHsc -/GL +/GS-
// Writes what the graphics memory is used for to a file as a table: the index and vertex buffers, the textures that
// are drawn to, and the other textures with a total for every kind.
#include <string.h>
#include <new>
#include "FStringW.h"

// src: SDK [0x0045e0a0]
void* operator new(unsigned int uiSize, int iAlignment, const char* szFile, int iLine, int iPoolType, int iPoolTag);
// src: GUESS (confidence: low)
class Stream_00832b00
{
public:
    // src: GUESS (confidence: low) [0x0045e080]
    void operator delete(void* pBlock);
    // src: GUESS (confidence: low) [0x0047e370]
    Stream_00832b00(bool bGrows);
    // src: GUESS (confidence: low)
    virtual ~Stream_00832b00();
    // src: GUESS (confidence: low)
    virtual void Unused01();
    // src: GUESS (confidence: low)
    virtual void Unused02();
    // src: GUESS (confidence: low)
    virtual void Unused03();
    // src: GUESS (confidence: low)
    virtual void Unused04();
    // src: GUESS (confidence: low)
    virtual void Unused05();
    // src: GUESS (confidence: low)
    virtual void Unused06();
    // src: GUESS (confidence: low)
    virtual int GetSize();
    // src: GUESS (confidence: low) [0x0048ed20]
    void* GetData() const;
    int m_ai04[11];
};
// src: GUESS (confidence: low) [0x00832aa0]
void WriteFormat_00832b00(Stream_00832b00* pStream, const char* szFormat, ...);

// src: GUESS (confidence: low)
class FileBase_00832b00
{
public:
    // src: GUESS (confidence: low) [0x0046cc20]
    FileBase_00832b00(const char* szName, int iMode, int iA, int iB);
    // src: GUESS (confidence: low)
    __forceinline ~FileBase_00832b00() { CloseHandles(); }
    // src: GUESS (confidence: low)
    virtual void Unused00();
    // src: GUESS (confidence: low) [0x0046cc70]
    int CloseHandles();
    // src: GUESS (confidence: low) [0x0046d380]
    int Write(const void* pData, int iSize);
    int m_ai04[3];
    FStringW m_strPath;          // +0x010
    int m_ai14[0x88];
};
// src: GUESS (confidence: low)
class File_00832b00 : public FileBase_00832b00
{
public:
    // src: GUESS (confidence: low)
    __forceinline File_00832b00(const char* szName) : FileBase_00832b00(0, 1, 0, 0)
    {
        m_i238 = 0;
        m_i23c = 0;
        if (szName)
            Open(szName, 2, 0, 0);
        m_i234 = 0;
    }
    // src: GUESS (confidence: low)
    __forceinline ~File_00832b00() { Finish(); }
    // The same destructor, compiled on its own.
    // src: GUESS (confidence: low) [0x0045a1c0]
    void Destroy();
    // src: GUESS (confidence: low)
    virtual void Unused00();
    // src: GUESS (confidence: low) [0x00461c10]
    int Open(const char* szName, int iMode, int iA, int iB);
    // src: GUESS (confidence: low) [0x00461ba0]
    void Finish();
    // src: GUESS (confidence: low) [0x00482860]
    bool IsOpen() const;
    int m_i234;
    int m_i238;
    int m_i23c;
};

// src: GUESS (confidence: low)
struct BufferUse_00832b00
{
    int m_ai00[5];
    int m_iVerticesUsed;         // +0x14
    int m_iVertexMemoryUsed;     // +0x18
    int m_iIndicesUsed;          // +0x1c
    int m_iIndexMemoryUsed;      // +0x20
    int m_iVertexBuffers;        // +0x24
    int m_iVertexMemory;         // +0x28
    int m_iIndexBuffers;         // +0x2c
    int m_iIndexMemory;          // +0x30
    int m_ai34[6];
};
// src: GUESS (confidence: low)
struct Texture_00832b00
{
    bool m_bDrawnTo;
    char m_ac001[0x29c - 1];
    unsigned int m_uiSize;       // +0x29c
    unsigned int m_uiKind;       // +0x2a0
    int m_iTimesDrawnTo;         // +0x2a4
    int m_ai2a8[2];
    const char* m_szName;        // +0x2b0
};
// src: GUESS (confidence: low)
class Renderer_00832b00
{
public:
    // src: GUESS (confidence: low) [0x00825490]
    void GetBufferUse(BufferUse_00832b00* pUse);
    // src: GUESS (confidence: low) [0x00822900]
    Texture_00832b00* GetTexture(unsigned int uiTexture);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Renderer_00832b00* g_pRenderer_00832b00;
// src: GUESS (confidence: low) [0x03fcf1c0]
extern unsigned int g_uiTextures_00832b00;
// src: GUESS (confidence: low) [0x05de5d44]
extern const char** g_aszKinds_00832b00;
// src: GUESS (confidence: low) [0x05de5d48]
extern unsigned int g_uiKinds_00832b00;

// src: GUESS (confidence: low) [0x00832b00]
void WriteMemoryReport_00832b00(const char* szFile)
{
    Stream_00832b00* pStream = new (1, "..\\core\\Utility.cpp", 0x21, 10, 0) Stream_00832b00(true);
    BufferUse_00832b00 kUse;
    g_pRenderer_00832b00->GetBufferUse(&kUse);
    // The file is made by hand, because the original calls its destructor when it can't be opened and has it
    // inline at the end.
    __declspec(align(4)) char acFile[sizeof(File_00832b00)];
    File_00832b00& kFile = *new (acFile) File_00832b00(szFile);
    if (!kFile.IsOpen())
    {
        kFile.Destroy();
        return;
    }
    WriteFormat_00832b00(pStream, "Type, Created, Memory, Used, Memory, Waste");
    WriteFormat_00832b00(pStream, "\nIB, %i, %i, %i, %i, %i", kUse.m_iIndexBuffers, kUse.m_iIndexMemory,
                     kUse.m_iIndicesUsed, kUse.m_iIndexMemoryUsed, kUse.m_iIndexMemory - kUse.m_iIndexMemoryUsed);
    WriteFormat_00832b00(pStream, "\nVB, %i, %i, %i, %i, %i", kUse.m_iVertexBuffers, kUse.m_iVertexMemory,
                     kUse.m_iVerticesUsed, kUse.m_iVertexMemoryUsed, kUse.m_iVertexMemory - kUse.m_iVertexMemoryUsed);
    unsigned int uiTextures = g_uiTextures_00832b00;
    WriteFormat_00832b00(pStream, "\n\nRender Texture Name, Size, Times Rendered to");
    for (unsigned int i = 1; i < uiTextures; ++i)
    {
        Texture_00832b00* pTexture = g_pRenderer_00832b00->GetTexture(i);
        if (pTexture->m_bDrawnTo)
            WriteFormat_00832b00(pStream, "\n%-40s, %10i, %i", pTexture->m_szName, pTexture->m_uiSize,
                             pTexture->m_iTimesDrawnTo);
    }
    unsigned int auiTotals[256];
    memset(auiTotals, 0, sizeof(auiTotals));
    for (unsigned int i = 1; i < uiTextures; ++i)
    {
        Texture_00832b00* pTexture = g_pRenderer_00832b00->GetTexture(i);
        if (!pTexture->m_bDrawnTo)
        {
            unsigned int uiKind =
                pTexture->m_uiKind < g_uiKinds_00832b00 - 1 ? pTexture->m_uiKind : g_uiKinds_00832b00 - 1;
            auiTotals[uiKind] += pTexture->m_uiSize;
            WriteFormat_00832b00(pStream, "\n%-40s, %10i", g_aszKinds_00832b00[uiKind], pTexture->m_uiSize);
        }
    }
    for (unsigned int i = 0; i < g_uiKinds_00832b00; ++i)
        WriteFormat_00832b00(pStream, "\nTotal for %-40s, %i kbs", g_aszKinds_00832b00[i], auiTotals[i] >> 10);
    kFile.Write(pStream->GetData(), pStream->GetSize());
    delete pStream;
    kFile.~File_00832b00();
}
