// c5d-cflags: -/EHsc -/GL +/GS-
// Takes the textures and the kinds of a set of decals, lists the parts to draw and makes the empty texture that they
// are looked up in.
#include <string.h>
#define WIN32_LEAN_AND_MEAN
#include <windows.h>

// src: GUESS (confidence: low)
class TextureData_00532d60
{
public:
    // src: GUESS (confidence: low)
    __forceinline TextureData_00532d60(int iFormat, int iA, int iWidth, int iHeight, int iDepth, int iLevels, int iB, int iC, int iD)
    {
        Create(iFormat, iA, iWidth, iHeight, iDepth, iLevels, iB, iC, iD);
    }
    // src: GUESS (confidence: low)
    __forceinline ~TextureData_00532d60() { FreeBuffer(); }
    // src: GUESS (confidence: low) [0x0082f020]
    void Create(int iFormat, int iA, int iWidth, int iHeight, int iDepth, int iLevels, int iB, int iC, int iD);
    // src: GUESS (confidence: low) [0x0082f4f0]
    void FreeBuffer();

    char m_ac000[0x44];
    void* m_pPixels;  // +0x44
    char m_ac048[0x328 - 0x48];
};
// src: GUESS (confidence: low)
class Renderer_00532d60
{
public:
    // src: GUESS (confidence: low) [0x0082c4f0]
    void* CreateTexture(TextureData_00532d60* pData);

    char m_ac00000[0x33f74];
    int m_iFrame;  // +0x33f74
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Renderer_00532d60* g_pRenderer_00532d60;
// src: GUESS (confidence: low)
class Cache_00532d60
{
public:
    // src: GUESS (confidence: low)
    __forceinline void AddRef(int iHandle)
    {
        if (iHandle)
        {
            while (InterlockedCompareExchange(&m_lLock, 1, 0) == 1)
                ;
            ++m_aiRefs[iHandle];
            m_lLock = 0;
        }
    }

    long m_lLock;
    int m_ai04[16];
    int m_aiRefs[1];  // +0x44
};
// src: GUESS (confidence: low) [0x03fcf180]
extern Cache_00532d60 g_kCache_00532d60;

// src: GUESS (confidence: low)
struct Object_00532d60
{
    int m_ai000[0x73];
    int m_iFrame;  // +0x1cc
};
// src: GUESS (confidence: low)
class Decals_00532d60
{
public:
    // src: GUESS (confidence: low) [0x00532d60]
    void Set(const int* piTexturesA, const int* piTexturesB, const int* piTexturesC, const int* piA, const int* piB, const int* piKinds, int iCount);

    int m_ai0000[0x1c4];
    int m_aiTexturesA[0x40];   // +0x0710
    int m_aiTexturesB[0x40];   // +0x0810
    int m_aiTexturesC[0x40];   // +0x0910
    int m_ai0a10[0x40];
    void* m_pTexture;          // +0x0b10
    int m_iCount;              // +0x0b14
    int m_aiKinds[0x40];       // +0x0b18
    int m_aiFirstParts[0x40];  // +0x0c18
    int m_aiA[0x40];           // +0x0d18
    int m_aiB[0x40];           // +0x0e18
    int m_aiPartUnits[0x40];   // +0x0f18
    int m_aiPartKinds[0x40];   // +0x1018
    int m_iParts;              // +0x1118
    int m_ai111c[(0x1ae0 - 0x111c) / 4];
    Object_00532d60** m_ppObjects;  // +0x1ae0
    int m_ai1ae4[(0x2318 - 0x1ae4) / 4];
    unsigned int m_uiObjects;  // +0x2318
};

void Decals_00532d60::Set(const int* piTexturesA, const int* piTexturesB, const int* piTexturesC, const int* piA, const int* piB, const int* piKinds, int iCount)
{
    m_iCount = iCount;
    int iFrame = g_pRenderer_00532d60->m_iFrame;
    for (unsigned int i = 0; i < m_uiObjects; ++i)
        m_ppObjects[i]->m_iFrame = iFrame;
    m_iParts = 0;
    memcpy(m_aiTexturesA, piTexturesA, m_iCount * sizeof(int));
    memcpy(m_aiTexturesB, piTexturesB, m_iCount * sizeof(int));
    memcpy(m_aiTexturesC, piTexturesC, m_iCount * sizeof(int));
    memcpy(m_aiA, piA, m_iCount * sizeof(int));
    memcpy(m_aiB, piB, m_iCount * sizeof(int));
    memcpy(m_aiKinds, piKinds, m_iCount * sizeof(int));
    memset(m_aiPartUnits, 0, sizeof(m_aiPartUnits));
    for (int i = 0; i < iCount; ++i)
    {
        m_aiFirstParts[i] = m_iParts;
        if (m_aiKinds[i] == 0)
        {
            if (m_iParts == 0x40)
                break;
            m_aiPartUnits[m_iParts] = i;
            m_aiPartKinds[m_iParts] = 0;
            ++m_iParts;
        }
        else
        {
            if (m_iParts == 0x40)
                break;
            m_aiPartUnits[m_iParts] = i;
            m_aiPartKinds[m_iParts] = 0;
            ++m_iParts;
            if (m_iParts == 0x40)
                break;
            m_aiPartUnits[m_iParts] = i;
            m_aiPartKinds[m_iParts] = 1;
            ++m_iParts;
            if (m_iParts == 0x40)
                break;
            m_aiPartUnits[m_iParts] = i;
            m_aiPartKinds[m_iParts] = 2;
            ++m_iParts;
        }
    }
    for (int i = 0; i < iCount; ++i)
    {
        g_kCache_00532d60.AddRef(m_aiTexturesA[i]);
        g_kCache_00532d60.AddRef(m_aiTexturesC[i]);
        g_kCache_00532d60.AddRef(m_aiTexturesB[i]);
    }
    TextureData_00532d60 kData(0x1c, 0, 32, 32, 1, 1, 0, 0, 0);
    memset(kData.m_pPixels, 0, 0x1000);
    m_pTexture = g_pRenderer_00532d60->CreateTexture(&kData);
}
