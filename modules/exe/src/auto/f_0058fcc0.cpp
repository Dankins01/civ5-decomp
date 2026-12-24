// c5d-cflags: -/EHsc -/GL +/GS-
// Binds the textures of a model file's material to the slots of the game's; says so when a slot has none, but for
// the ones that the leaders' glass may leave empty.
#include <string.h>
// Names and words, each of which the program holds more than once.
// src: EXE [0x0095e914]
extern const char g_szLeader_Glass_0095e914[];
// src: EXE [0x0095e924]
extern const char g_szDiffuseMap_0095e924[];
// src: EXE [0x0095e930]
extern const char g_szSREFMap_0095e930[];
// src: EXE [0x0095e938]
extern const char g_szTransparency_0095e938[];
// src: EXE [0x0095e994]
extern const char g_szUnabletobindtextureNamesSlots_0095e994[];
#include "FStringA.h"

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
class String_0058fcc0 : public FStringA
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_0058fcc0() { m_pszData = (char*)GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~String_0058fcc0()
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
String_0058fcc0 FormatString_0058fcc0(int iUnknown, const char* szFormat, ...);
// src: GUESS (confidence: low)
class View_0058fcc0
{
public:
    // src: GUESS (confidence: low) [0x00589b30]
    void Notify(const String_0058fcc0& strText);
};
// src: GUESS (confidence: low) [0x00c27d00]
extern View_0058fcc0 g_kView_0058fcc0;
// src: GUESS (confidence: low)
struct Material_0058fcc0
{
    char m_ac00[0x7c];
    bool m_b7c;
    bool m_b7d;
};
// src: GUESS (confidence: low)
struct Binding_0058fcc0
{
    int m_ai00[2];
    // src: GUESS (confidence: low)
    __forceinline const char* GetTexture() const { return m_szTexture; }
    // src: GUESS (confidence: low)
    __forceinline const char* GetSlot() const { return m_szSlot; }
    const char* m_szTexture;
    const char* m_szSlot;
};
// src: GUESS (confidence: low)
class Text_0058fcc0
{
public:
    // src: GUESS (confidence: low) [0x008521a0]
    const char* c_str() const;
    int m_i00;
};
// src: GUESS (confidence: low)
struct FileMaterial_0058fcc0
{
    const char** m_pszName;
    Text_0058fcc0 m_kShader;       // +0x04
};
// src: GUESS (confidence: low)
class Loader_0058fcc0
{
public:
    // src: GUESS (confidence: low) [0x0058fcc0]
    void BindTextures(Material_0058fcc0* pMaterial, unsigned int uiCount, const Binding_0058fcc0* pBindings, const FileMaterial_0058fcc0* pFile, int iUnknown);
    // src: GUESS (confidence: low) [0x0058b520]
    bool IsTextureSlot(const char* szSlot);
    // src: GUESS (confidence: low) [0x0058fb90]
    bool Bind(Material_0058fcc0* pMaterial, int iUnknown, const char* szSlot, const char* szTexture);
};

void Loader_0058fcc0::BindTextures(Material_0058fcc0* pMaterial, unsigned int uiCount, const Binding_0058fcc0* pBindings, const FileMaterial_0058fcc0* pFile, int iUnknown)
{
    pMaterial->m_b7c = false;
    pMaterial->m_b7d = false;
    for (unsigned int i = 0; i < uiCount; i++)
    {
        const char* szSlot = pBindings[i].GetSlot();
        if (!IsTextureSlot(szSlot))
            continue;
        const char* szTexture = pBindings[i].GetTexture();
        if (szTexture != 0 && strlen(szTexture) != 0)
        {
            if (!Bind(pMaterial, iUnknown, szSlot, szTexture))
            {
                g_kView_0058fcc0.Notify(FormatString_0058fcc0(1, g_szUnabletobindtextureNamesSlots_0095e994, pBindings[i].GetTexture(), pBindings[i].GetSlot()));
                return;
            }
        }
        else
        {
            if (strcmp(pFile->m_kShader.c_str(), g_szLeader_Glass_0095e914) == 0)
            {
                if (strcmp(pBindings[i].GetSlot(), g_szDiffuseMap_0095e924) == 0 || strcmp(pBindings[i].GetSlot(), g_szSREFMap_0095e930) == 0 || strcmp(pBindings[i].GetSlot(), g_szTransparency_0095e938) == 0)
                    continue;
            }
            g_kView_0058fcc0.Notify(FormatString_0058fcc0(1, "Found texture slot with no texture bound:\n    Material: '%s'\n    Slot: '%s'", *pFile->m_pszName, pBindings[i].GetSlot()));
        }
    }
}
