// c5d-cflags: -/EHsc -/GL
#include "FStringA.h"
#include <string.h>
// Copies a range of shader constants into the constant buffer that a shader package keeps for them;
// two kinds of package have one more register in front of the range.

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// Temporary narrow string; only what the destructor needs is declared.
// src: GUESS (confidence: low) [0x007975e0]
class SaveString_007975e0 : public FStringA
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~SaveString_007975e0()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    // src: EXE [0x0045e5c0]
    static void* GetInitData();
};

// src: GUESS (confidence: low) [0x0045e5d0]
SaveString_007975e0 FormatString_0045e5d0(int iUnknown, const char* szFormat, ...);
// src: GUESS (confidence: low)
class View_0057df80
{
public:
    // src: GUESS (confidence: low) [0x00589b30]
    void Notify(const SaveString_007975e0& strText);
};
// src: GUESS (confidence: low) [0x00c27d00]
extern View_0057df80 g_kView_00c27d00;

// src: GUESS (confidence: low)
struct Commands_0057df80;

// src: GUESS (confidence: low)
class Buffer_0057df80
{
public:
    // src: GUESS (confidence: low) [0x00835e40]
    void* Map(Commands_0057df80* pCommands, unsigned int uiBytes);
    // src: GUESS (confidence: low) [0x0085b020]
    void Unmap();
};

// src: GUESS (confidence: low)
struct Package_0057df80
{
    unsigned int m_uiType;
    int m_ai04[3];
    Buffer_0057df80* m_pBuffer10;
    Buffer_0057df80* m_pBuffer14;
    Buffer_0057df80* m_pBuffer18;
};

// src: GUESS (confidence: low)
struct Range_0057df80
{
    int m_ai00[6];
    int m_iFirst;            // +0x18, in registers of 16 bytes
    unsigned int m_uiBytes;  // +0x1c
};

// src: GUESS (confidence: low)
class Uploader_0057df80
{
public:
    // src: GUESS (confidence: low) [0x0057df80]
    void Upload(Package_0057df80* pPackage, const Range_0057df80* pRange, const char* pData);

    int m_ai00[5];
    Commands_0057df80* m_pCommands;  // +0x14
};

void Uploader_0057df80::Upload(Package_0057df80* pPackage, const Range_0057df80* pRange, const char* pData)
{
    switch (pPackage->m_uiType)
    {
    case 9:
    {
        Buffer_0057df80* pBuffer = pPackage->m_pBuffer14;
        void* pTarget = pBuffer->Map(m_pCommands, pRange->m_uiBytes);
        memcpy(pTarget, pData + pRange->m_iFirst * 16, pRange->m_uiBytes);
        pBuffer->Unmap();
        break;
    }
    case 8:
    {
        Buffer_0057df80* pBuffer = pPackage->m_pBuffer14;
        void* pTarget = pBuffer->Map(m_pCommands, pRange->m_uiBytes);
        memcpy(pTarget, pData + pRange->m_iFirst * 16, pRange->m_uiBytes);
        pBuffer->Unmap();
        break;
    }
    case 10:
    {
        Buffer_0057df80* pBuffer = pPackage->m_pBuffer14;
        void* pTarget = pBuffer->Map(m_pCommands, pRange->m_uiBytes);
        memcpy(pTarget, pData + pRange->m_iFirst * 16, pRange->m_uiBytes);
        pBuffer->Unmap();
        break;
    }
    case 11:
    {
        Buffer_0057df80* pBuffer = pPackage->m_pBuffer14;
        void* pTarget = pBuffer->Map(m_pCommands, pRange->m_uiBytes);
        memcpy(pTarget, pData + pRange->m_iFirst * 16, pRange->m_uiBytes);
        pBuffer->Unmap();
        break;
    }
    case 13:
    {
        Buffer_0057df80* pBuffer = pPackage->m_pBuffer14;
        void* pTarget = pBuffer->Map(m_pCommands, pRange->m_uiBytes);
        memcpy(pTarget, pData + pRange->m_iFirst * 16, pRange->m_uiBytes);
        pBuffer->Unmap();
        break;
    }
    case 12:
    {
        Buffer_0057df80* pBuffer = pPackage->m_pBuffer14;
        void* pTarget = pBuffer->Map(m_pCommands, pRange->m_uiBytes);
        memcpy(pTarget, pData + pRange->m_iFirst * 16, pRange->m_uiBytes);
        pBuffer->Unmap();
        break;
    }
    case 16:
    {
        Buffer_0057df80* pBuffer = pPackage->m_pBuffer14;
        void* pTarget = pBuffer->Map(m_pCommands, pRange->m_uiBytes);
        memcpy(pTarget, pData + pRange->m_iFirst * 16, pRange->m_uiBytes);
        pBuffer->Unmap();
        break;
    }
    case 14:
    {
        Buffer_0057df80* pBuffer = pPackage->m_pBuffer14;
        void* pTarget = pBuffer->Map(m_pCommands, pRange->m_uiBytes);
        memcpy(pTarget, pData + pRange->m_iFirst * 16, pRange->m_uiBytes);
        pBuffer->Unmap();
        break;
    }
    case 17:
    {
        Buffer_0057df80* pBuffer = pPackage->m_pBuffer14;
        void* pTarget = pBuffer->Map(m_pCommands, pRange->m_uiBytes);
        memcpy(pTarget, pData + pRange->m_iFirst * 16, pRange->m_uiBytes);
        pBuffer->Unmap();
        break;
    }
    case 15:
    {
        Buffer_0057df80* pBuffer = pPackage->m_pBuffer10;
        void* pTarget = pBuffer->Map(m_pCommands, pRange->m_uiBytes);
        memcpy(pTarget, pData + pRange->m_iFirst * 16, pRange->m_uiBytes);
        pBuffer->Unmap();
        break;
    }
    case 18:
    {
        Buffer_0057df80* pBuffer = pPackage->m_pBuffer14;
        void* pTarget = pBuffer->Map(m_pCommands, pRange->m_uiBytes);
        memcpy(pTarget, pData + pRange->m_iFirst * 16, pRange->m_uiBytes);
        pBuffer->Unmap();
        break;
    }
    case 19:
    {
        Buffer_0057df80* pBuffer = pPackage->m_pBuffer14;
        void* pTarget = pBuffer->Map(m_pCommands, pRange->m_uiBytes);
        memcpy(pTarget, pData + pRange->m_iFirst * 16, pRange->m_uiBytes);
        pBuffer->Unmap();
        break;
    }
    case 20:
    {
        Buffer_0057df80* pBuffer = pPackage->m_pBuffer14;
        void* pTarget = pBuffer->Map(m_pCommands, pRange->m_uiBytes);
        memcpy(pTarget, pData + pRange->m_iFirst * 16, pRange->m_uiBytes);
        pBuffer->Unmap();
        break;
    }
    case 26:
    {
        Buffer_0057df80* pBuffer = pPackage->m_pBuffer14;
        void* pTarget = pBuffer->Map(m_pCommands, pRange->m_uiBytes);
        memcpy(pTarget, pData + pRange->m_iFirst * 16, pRange->m_uiBytes);
        pBuffer->Unmap();
        break;
    }
    case 21:
    {
        Buffer_0057df80* pBuffer = pPackage->m_pBuffer18;
        char* pTarget = (char*)pBuffer->Map(m_pCommands, pRange->m_uiBytes + 16);
        *(float*)pTarget = 0.0f;
        memcpy(pTarget + 16, pData + pRange->m_iFirst * 16, pRange->m_uiBytes);
        pBuffer->Unmap();
        break;
    }
    case 22:
    {
        Buffer_0057df80* pBuffer = pPackage->m_pBuffer18;
        char* pTarget = (char*)pBuffer->Map(m_pCommands, pRange->m_uiBytes + 16);
        memcpy(pTarget + 16, pData + pRange->m_iFirst * 16, pRange->m_uiBytes);
        pBuffer->Unmap();
        break;
    }
    case 23:
    {
        Buffer_0057df80* pBuffer = pPackage->m_pBuffer14;
        void* pTarget = pBuffer->Map(m_pCommands, pRange->m_uiBytes);
        memcpy(pTarget, pData + pRange->m_iFirst * 16, pRange->m_uiBytes);
        pBuffer->Unmap();
        break;
    }
    case 27:
    {
        Buffer_0057df80* pBuffer = pPackage->m_pBuffer14;
        void* pTarget = pBuffer->Map(m_pCommands, pRange->m_uiBytes);
        memcpy(pTarget, pData + pRange->m_iFirst * 16, pRange->m_uiBytes);
        pBuffer->Unmap();
        break;
    }
    case 24:
    {
        Buffer_0057df80* pBuffer = pPackage->m_pBuffer14;
        void* pTarget = pBuffer->Map(m_pCommands, pRange->m_uiBytes);
        memcpy(pTarget, pData + pRange->m_iFirst * 16, pRange->m_uiBytes);
        pBuffer->Unmap();
        break;
    }
    case 28:
    {
        Buffer_0057df80* pBuffer = pPackage->m_pBuffer14;
        void* pTarget = pBuffer->Map(m_pCommands, pRange->m_uiBytes);
        memcpy(pTarget, pData + pRange->m_iFirst * 16, pRange->m_uiBytes);
        pBuffer->Unmap();
        break;
    }
    case 25:
    {
        Buffer_0057df80* pBuffer = pPackage->m_pBuffer14;
        void* pTarget = pBuffer->Map(m_pCommands, pRange->m_uiBytes);
        memcpy(pTarget, pData + pRange->m_iFirst * 16, pRange->m_uiBytes);
        pBuffer->Unmap();
        break;
    }
    case 29:
    {
        Buffer_0057df80* pBuffer = pPackage->m_pBuffer14;
        void* pTarget = pBuffer->Map(m_pCommands, pRange->m_uiBytes);
        memcpy(pTarget, pData + pRange->m_iFirst * 16, pRange->m_uiBytes);
        pBuffer->Unmap();
        break;
    }
    case 30:
    {
        Buffer_0057df80* pBuffer = pPackage->m_pBuffer14;
        void* pTarget = pBuffer->Map(m_pCommands, pRange->m_uiBytes);
        memcpy(pTarget, pData + pRange->m_iFirst * 16, pRange->m_uiBytes);
        pBuffer->Unmap();
        break;
    }
    case 31:
    {
        Buffer_0057df80* pBuffer = pPackage->m_pBuffer14;
        void* pTarget = pBuffer->Map(m_pCommands, pRange->m_uiBytes);
        memcpy(pTarget, pData + pRange->m_iFirst * 16, pRange->m_uiBytes);
        pBuffer->Unmap();
        break;
    }
    case 35:
    {
        Buffer_0057df80* pBuffer = pPackage->m_pBuffer14;
        void* pTarget = pBuffer->Map(m_pCommands, pRange->m_uiBytes);
        memcpy(pTarget, pData + pRange->m_iFirst * 16, pRange->m_uiBytes);
        pBuffer->Unmap();
        break;
    }
    case 36:
    {
        Buffer_0057df80* pBuffer = pPackage->m_pBuffer14;
        void* pTarget = pBuffer->Map(m_pCommands, pRange->m_uiBytes);
        memcpy(pTarget, pData + pRange->m_iFirst * 16, pRange->m_uiBytes);
        pBuffer->Unmap();
        break;
    }
    case 37:
    {
        Buffer_0057df80* pBuffer = pPackage->m_pBuffer14;
        void* pTarget = pBuffer->Map(m_pCommands, pRange->m_uiBytes);
        memcpy(pTarget, pData + pRange->m_iFirst * 16, pRange->m_uiBytes);
        pBuffer->Unmap();
        break;
    }
    case 39:
    {
        Buffer_0057df80* pBuffer = pPackage->m_pBuffer14;
        void* pTarget = pBuffer->Map(m_pCommands, pRange->m_uiBytes);
        memcpy(pTarget, pData + pRange->m_iFirst * 16, pRange->m_uiBytes);
        pBuffer->Unmap();
        break;
    }
    case 38:
    {
        Buffer_0057df80* pBuffer = pPackage->m_pBuffer14;
        void* pTarget = pBuffer->Map(m_pCommands, pRange->m_uiBytes);
        memcpy(pTarget, pData + pRange->m_iFirst * 16, pRange->m_uiBytes);
        pBuffer->Unmap();
        break;
    }
    default:
        g_kView_00c27d00.Notify(FormatString_0045e5d0(1, "Unsupported shader package type: %u", pPackage->m_uiType));
        break;
    }
}
