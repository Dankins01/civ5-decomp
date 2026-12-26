// c5d-cflags: -/EHsc -/GL +/GS-
// Fills the table of the UI's colors with the ones the rules define, under the checksums of their names.
#include <map>
#include <string.h>

// src: EXE [0x00971c30]
extern const char g_szAppUiUimanager_00971c30[];
// The engine's operator new: size, count, file, line and two memory options.
// src: SDK [0x0045e0a0]
void* operator new(unsigned int uiSize, int iCount, const char* szFile, int iLine, int iPool, int iFlags);
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
struct Color_00685340
{
    // src: GUESS (confidence: low)
    __forceinline Color_00685340(float fRed, float fGreen, float fBlue, float fAlpha)
        : m_fRed(fRed), m_fGreen(fGreen), m_fBlue(fBlue), m_fAlpha(fAlpha) {}
    // src: GUESS (confidence: low)
    __forceinline static void operator delete(void* pBlock) { FStringFree(pBlock); }
    float m_fRed;  // src: GUESS (confidence: low)
    float m_fGreen;  // src: GUESS (confidence: low)
    float m_fBlue;  // src: GUESS (confidence: low)
    float m_fAlpha;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class ColorInfo_00685340
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused000();
    // src: GUESS (confidence: low)
    virtual unsigned int __stdcall Release();
    // src: GUESS (confidence: low)
    virtual const char* __stdcall GetType();
    // src: GUESS (confidence: low)
    virtual const Color_00685340* __stdcall GetColor();
};
// src: GUESS (confidence: low)
class Rules_00685340
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused000();
    // src: GUESS (confidence: low)
    virtual unsigned int __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused008();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused00c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused010();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused014();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused018();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused01c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused020();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused024();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused028();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused02c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused030();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused034();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused038();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused03c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused040();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused044();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused048();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused04c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused050();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused054();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetNumColorInfos();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused05c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused060();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused064();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused068();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused06c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused070();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused074();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused078();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused07c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused080();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused084();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused088();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused08c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused090();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused094();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused098();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused09c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0a0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0a4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0a8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0ac();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0b0();
    // src: GUESS (confidence: low)
    virtual ColorInfo_00685340* __stdcall GetColorInfo(int i);
};
// src: GUESS (confidence: low)
template <class T> struct Lent_00685340
{
    // src: GUESS (confidence: low)
    __forceinline ~Lent_00685340()
    {
        if (m_pk != 0)
            m_pk->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline T* Detach()
    {
        T* pk = m_pk;
        m_pk = 0;
        return pk;
    }
    T* m_pk;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7ea0]
Lent_00685340<Rules_00685340> CreateRules_00685340();
// src: GUESS (confidence: low)
class Crc32_00830890
{
public:
    // src: GUESS (confidence: low) [0x0047e030]
    unsigned int Update(const unsigned char* pData, unsigned int uiSize, unsigned int uiCrc) const;
};
// src: GUESS (confidence: low) [0x00b48858]
extern Crc32_00830890 g_kCrc32_00b48858;
// src: GUESS (confidence: low)
struct Node_00685340
{
    char m_ac00[0xc];  // src: GUESS (confidence: low)
    unsigned int m_uiKey;  // src: GUESS (confidence: low)
    Color_00685340* m_pColor;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Iterator_00685340
{
    // src: GUESS (confidence: low)
    __forceinline Iterator_00685340() {}
    Node_00685340* m_pNode;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class ColorMap_00685340
{
public:
    // src: GUESS (confidence: low) [0x00669f00]
    Iterator_00685340 Find(const unsigned int& uiKey);
    // src: GUESS (confidence: low)
    __forceinline Node_00685340* Lookup(const unsigned int& uiKey) { Iterator_00685340 it = Find(uiKey); return it.m_pNode; }
    // src: GUESS (confidence: low) [0x00678d90]
    Color_00685340*& Get(const unsigned int& uiKey);
    int m_i00;  // src: GUESS (confidence: low)
    Node_00685340* m_pHead;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02bf5360]
extern ColorMap_00685340 g_kColors_00685340;

// src: GUESS (confidence: low) [0x00685340]
void LoadColors_00685340()
{
    Rules_00685340* pRules = CreateRules_00685340().Detach();
    const int iColors = pRules->GetNumColorInfos();
    for (int i = 0; i < iColors; ++i)
    {
        ColorInfo_00685340* pInfo = pRules->GetColorInfo(i);
        if (pInfo != 0)
        {
            const char* szType = pInfo->GetType();
            const Color_00685340* pSource = pInfo->GetColor();
            const unsigned int uiKey = g_kCrc32_00b48858.Update((const unsigned char*)szType,
                                                                szType != 0 ? strlen(szType) : 0, 0xffffffff);
            Color_00685340* pColor = new (1, g_szAppUiUimanager_00971c30, 0x311, 0x13, 2)
                Color_00685340(pSource->m_fRed, pSource->m_fGreen, pSource->m_fBlue, pSource->m_fAlpha);
            Node_00685340* pNode = g_kColors_00685340.Lookup(uiKey);
            if (pNode == g_kColors_00685340.m_pHead)
                g_kColors_00685340.Get(uiKey) = pColor;
            else
            {
                delete pNode->m_pColor;
                pNode->m_pColor = pColor;
            }
            pInfo->Release();
        }
    }
    pRules->Release();
}
