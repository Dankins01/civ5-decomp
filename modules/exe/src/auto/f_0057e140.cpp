// c5d-cflags: -/EHsc -/GL
#include <string.h>
#include "FStringA.h"
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
class SaveString_007975e0 : public FStringA
{
public:
    __forceinline ~SaveString_007975e0()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* GetInitData();
};
// src: GUESS (confidence: low) [0x0045e5d0]
SaveString_007975e0 Format_0057e140(int iUnknown, const char* szFormat, ...);
// src: GUESS (confidence: low)
class Log_0057e140 {
public:
    // src: GUESS (confidence: low) [0x00589b30]
    void Notify(const SaveString_007975e0& strText);
};
// src: GUESS (confidence: low) [0x00c27d00]
extern Log_0057e140 g_kLog_0057e140;
// src: GUESS (confidence: low) [0x0095d5f0]
extern const char g_szUnsupported_0057e140[];
// src: GUESS (confidence: low)
class Commands_0057e140 {
public:
    // src: GUESS (confidence: low) [0x00835e40]
    float* Allocate(int iSlot, unsigned int uiSize);
    // src: GUESS (confidence: low) [0x0085b020]
    void Finish();
};
// src: GUESS (confidence: low)
struct Package_0057e140 {
    unsigned int m_uiType;  // src: GUESS (confidence: low)
    int m_ai04[5];  // src: GUESS (confidence: low)
    Commands_0057e140* m_pkCommands;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Shader_0057e140 {
    int m_ai00[6];  // src: GUESS (confidence: low)
    int m_iFirst;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Binder_0057e140 {
public:
    void Bind(Package_0057e140* pkPackage, Shader_0057e140* pkShader, const char* pcConstants, float fTime);
private:
    int m_ai00[5];  // src: GUESS (confidence: low)
    int m_iSlot;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0057e140]
void Binder_0057e140::Bind(Package_0057e140* pkPackage, Shader_0057e140* pkShader, const char* pcConstants, float fTime)
{
    if (pkPackage->m_uiType != 0x15)
    {
        g_kLog_0057e140.Notify(Format_0057e140(1, g_szUnsupported_0057e140, pkPackage->m_uiType));
        return;
    }
    Commands_0057e140* pkCommands = pkPackage->m_pkCommands;
    float* pfData = pkCommands->Allocate(m_iSlot, pkShader->m_uiSize + 16);
    pfData[0] = fTime;
    memcpy(pfData + 4, pcConstants + pkShader->m_iFirst * 16, pkShader->m_uiSize);
    pkCommands->Finish();
}
