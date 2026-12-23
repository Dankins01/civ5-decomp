// c5d-cflags: -/EHsc -/GL +/GS-
// Loads the color key textures, one for every pair of a time of day and a climate, and throws their pictures away
// again unless changes to the files are being watched.
#include <stdio.h>

// src: GUESS (confidence: low)
typedef void (*CellCallback_0055b6f0)(void* pCell);

// src: GUESS (confidence: low) [0x0045e0a0]
void* __cdecl operator new(unsigned int uiSize, int iA, const char* szFile, int iLine, int iB, int iC);
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
class TextureData_0055b6f0
{
public:
    // src: GUESS (confidence: low) [0x0082f020]
    TextureData_0055b6f0(int iFormat, int iA, int iWidth, int iHeight, int iDepth, int iB, int iC, int iD, int iE);
    // src: GUESS (confidence: low) [0x0082f4f0]
    ~TextureData_0055b6f0();
    // src: GUESS (confidence: low) [0x008328a0]
    void SetCallback(CellCallback_0055b6f0 pCallback, void* pContext);
    // src: GUESS (confidence: low)
    __forceinline void operator delete(void* p) { FStringFree(p); }

    char m_ac000[0x328];
};
// src: GUESS (confidence: low)
class Renderer_0055b6f0
{
public:
    // src: GUESS (confidence: low) [0x0082c4f0]
    void* CreateTexture(TextureData_0055b6f0* pData);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Renderer_0055b6f0* g_pRenderer_0055b6f0;
// src: GUESS (confidence: low) [0x0055b300]
void OnCellEvent_0055b300(void* pCell);
// src: GUESS (confidence: low) [0x004be9d0]
void PostNetSession_004be9d0(int iValue);
// src: GUESS (confidence: low) [0x00a2b3d4]
extern const char* g_aszRows_0055b6f0[5];
// src: GUESS (confidence: low) [0x00a2b3e8]
extern const char* g_aszColumns_0055b6f0[5];

// src: GUESS (confidence: low)
class __single_inheritance ColorKeySystem_0055b6f0;
// src: GUESS (confidence: low)
struct Delegate_0055b6f0
{
    void* m_pUnused;
    ColorKeySystem_0055b6f0* m_pObject;
    void (ColorKeySystem_0055b6f0::*m_pMethod)();
};

// src: GUESS (confidence: low)
class ColorKeySystem_0055b6f0
{
public:
    // src: GUESS (confidence: low) [0x0055b6f0]
    void Load(bool bWatchFiles);
    // src: GUESS (confidence: low) [0x0055b3c0]
    void LoadPicture(int iRow, int iColumn, const char* szFile);
    // src: GUESS (confidence: low) [0x0055b170]
    void OnFileChanged();

    TextureData_0055b6f0* m_apData[5][5];  // +0x00
    void* m_apTextures[5][5];                // +0x64
    bool m_bC8;
    int m_iCC;
    int m_iD0;
    int m_iD4;
    unsigned int m_uiFlags;                  // +0xd8
};

void ColorKeySystem_0055b6f0::Load(bool bWatchFiles)
{
    if (bWatchFiles)
    {
        m_uiFlags |= 1;
        Delegate_0055b6f0 kDelegate;
        kDelegate.m_pMethod = &ColorKeySystem_0055b6f0::OnFileChanged;
        kDelegate.m_pObject = this;
        PostNetSession_004be9d0((int)&kDelegate);
    }

    for (unsigned int i = 0; i < 5; ++i)
    {
        for (unsigned int j = 0; j < 5; ++j)
        {
            m_apData[i][j] = new (1, ".\\App\\Graphics\\ColorKeySystem.cpp", 0x40, 0x3a, 0)
                TextureData_0055b6f0(0x1c, 1, 0x20, 0x20, 0x20, 1, 0, 0, 0);
            m_apData[i][j]->SetCallback(OnCellEvent_0055b300, 0);
            m_apTextures[i][j] = g_pRenderer_0055b6f0->CreateTexture(m_apData[i][j]);

            char szFile[0x104];
            sprintf_s(szFile, sizeof(szFile), "%s_%s_ColorKey.tga", g_aszRows_0055b6f0[i], g_aszColumns_0055b6f0[j]);
            LoadPicture(i, j, szFile);
            if (!(m_uiFlags & 1))
            {
                delete m_apData[i][j];
                m_apData[i][j] = 0;
            }
        }
    }
    m_iCC = 0;
    m_bC8 = false;
}
