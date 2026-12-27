// c5d-cflags: -/EHsc -/GL +/GS-
// c5d-review: align(16) on the file's memory: the function aligns its whole frame to 16 bytes.
// Loads an effect file into an entry: reads the file, makes the effect from it, and readies each of its materials.
#include <string.h>
// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);
// FileMemory_00860a80 on the stack for a file that is read whole.
// src: GUESS (confidence: low)
class __declspec(align(16)) FileMemory_00860a80
{
public:
    // src: GUESS (confidence: low)
    __forceinline FileMemory_00860a80() {}
    // src: GUESS (confidence: low)
    virtual void* Allocate(unsigned int uiSize);
    // src: GUESS (confidence: low)
    virtual void Free(void* pBlock);
    char m_ac04[0x1000c];
};
// src: GUESS (confidence: low) [0x00462320]
char* ReadWholeFile_00860a80(const char* szFile, int iFlags, FileMemory_00860a80* pkMemory);
// src: GUESS (confidence: low)
struct Effect_00860a80;
// src: GUESS (confidence: low)
struct Options_00860a80;
// src: GUESS (confidence: low) [0x007fdf50]
void Prepare_00860a80(char* pcBytes);
// src: GUESS (confidence: low) [0x007fe100]
int CreateEffect_00860a80(Effect_00860a80** ppkEffect, char* pcBytes, Options_00860a80* pkOptions);
// src: GUESS (confidence: low)
struct Material_00860a80
{
    char m_ac00[0x68];
    unsigned int m_uiFlags;
};
// src: GUESS (confidence: low) [0x008008f0]
void GetMaterials_00860a80(Effect_00860a80* pkEffect, int* piCount, Material_00860a80*** pppkMaterials);
// src: GUESS (confidence: low)
struct EffectEntry_00860a80
{
    char* m_pcFile;
    Effect_00860a80* m_pkEffect;
    int m_iVisible;
    char m_szName[0x40];
};
// src: GUESS (confidence: low)
class EffectLoader_00860a80
{
public:
    // src: GUESS (confidence: low)
    virtual void V00();
    // src: GUESS (confidence: low)
    virtual void V04();
    // src: GUESS (confidence: low)
    virtual void V08();
    // src: GUESS (confidence: low)
    virtual void V0c();
    // src: GUESS (confidence: low)
    virtual void V10();
    // src: GUESS (confidence: low)
    virtual void Ready(Material_00860a80* pkMaterial);
    // src: GUESS (confidence: low) [0x008607a0]
    void Resolve(void* pvBytes, void* pvMaterial, void* pvUser);
    // src: GUESS (confidence: low) [0x00860a80]
    bool Load(const char* szName, EffectEntry_00860a80* pkEntry, Options_00860a80** ppkOptions, void* pvUser);
};
// src: GUESS (confidence: low)
bool EffectLoader_00860a80::Load(const char* szName, EffectEntry_00860a80* pkEntry, Options_00860a80** ppkOptions, void* pvUser)
{
    if (szName == 0 || pkEntry->m_pcFile != 0)
        return false;
    FileMemory_00860a80 kMemory;
    char* pcFile = ReadWholeFile_00860a80(szName, 0, &kMemory);
    if (pcFile == 0)
        return false;
    char* pcBytes = pcFile + 4;
    Prepare_00860a80(pcBytes);
    Options_00860a80* pkOptions = *ppkOptions;
    Effect_00860a80* pkEffect = 0;
    if (CreateEffect_00860a80(&pkEffect, pcBytes, pkOptions) == 0)
    {
        pkEntry->m_pcFile = pcFile;
        pkEntry->m_pkEffect = pkEffect;
        pkEntry->m_iVisible = 0;
        strncpy(pkEntry->m_szName, szName, sizeof(pkEntry->m_szName));
        pkEntry->m_szName[sizeof(pkEntry->m_szName) - 1] = 0;
        int iCount = 0;
        Material_00860a80** ppkMaterials = 0;
        GetMaterials_00860a80(pkEffect, &iCount, &ppkMaterials);
        for (int i = 0; i < iCount; ++i)
        {
            Material_00860a80* pkMaterial = ppkMaterials[i];
            Resolve(pcBytes, pkMaterial, pvUser);
            Ready(pkMaterial);
            if ((pkMaterial->m_uiFlags & 0x10000) == 0)
                ++pkEntry->m_iVisible;
        }
        return true;
    }
    FStringFree(pcFile);
    return false;
}
