// c5d-cflags: -/EHsc -/GL +/GS-
// Reads the nine texture files of a leader scene and makes one texture of them, noting each file's time.
#include "FStringA.h"

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
class String_0058c430 : public FStringA
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_0058c430() { m_pszData = (char*)GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~String_0058c430()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    // src: GUESS (confidence: low)
    __forceinline const char* c_str() const { return m_pszData; }
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* GetInitData();
};
// src: GUESS (confidence: low)
struct FileTime_0058c430
{
    unsigned int m_uiLow;
    unsigned int m_uiHigh;
};
// src: GUESS (confidence: low)
class TextureData_0058c430
{
public:
    // src: GUESS (confidence: low) [0x0082f580]
    TextureData_0058c430(const void* pData, unsigned int uiSize, int iOne);
    // src: GUESS (confidence: low) [0x0082f4f0]
    ~TextureData_0058c430();
    // src: GUESS (confidence: low) [0x0045e0a0]
    void* operator new(unsigned int uiSize, int iOne, const char* szFile, int iLine, int iPool, int iTag);
    // src: GUESS (confidence: low) [0x0045e060]
    void operator delete(void* pBlock);
    char m_ac00[0x328];
};
// src: GUESS (confidence: low)
class Renderer_0058c430
{
public:
    // src: GUESS (confidence: low) [0x0082c530]
    int CreateTexture(TextureData_0058c430** ppData, int iCount);
};
// This file's own name. The program keeps a second copy of the text.
// src: EXE [0x0095ec5c]
extern const char g_szFile_0095ec5c[];
// src: GUESS (confidence: low) [0x02ea1430]
extern Renderer_0058c430* g_pkRenderer_0058c430;

// src: GUESS (confidence: low)
class Environment_0058c430
{
public:
    // src: GUESS (confidence: low) [0x0058c430]
    int CreateTexture(const char* szName, FileTime_0058c430* pTimes);
    // src: GUESS (confidence: low) [0x0058bb70]
    void GetFileNames(const char* szName, String_0058c430* pNames);
    // src: GUESS (confidence: low) [0x0058bd50]
    void* ReadTextureFile(const char* szFile, FileTime_0058c430* pTime, unsigned int* puiSize);
};

int Environment_0058c430::CreateTexture(const char* szName, FileTime_0058c430* pTimes)
{
    String_0058c430 akNames[9];
    GetFileNames(szName, akNames);
    void* apFiles[9];
    TextureData_0058c430* apData[9];
    for (int i = 0; i < 9; ++i)
    {
        FileTime_0058c430 kTime;
        unsigned int uiSize;
        void* pFile = ReadTextureFile(akNames[i].c_str(), &kTime, &uiSize);
        apFiles[i] = pFile;
        if (!pFile)
        {
            for (int j = 0; j < i; ++j)
            {
                FStringFree(apFiles[i]);
                delete apData[j];
            }
            return 0;
        }
        pTimes[i] = kTime;
        apData[i] = new (1, g_szFile_0095ec5c, 1273, 0x2e, 0) TextureData_0058c430(pFile, uiSize, 1);
    }
    int iTexture = g_pkRenderer_0058c430->CreateTexture(apData, 9);
    for (int i = 0; i < 9; ++i)
    {
        FStringFree(apFiles[i]);
        delete apData[i];
    }
    return iTexture;
}
