// c5d-cflags: -/EHsc -/GL -/GS +/GS-
// Finds the input-method font of a size, or makes it: which font it is and how wide and high its letters are stands
// in the language's record.
#include <map>
#include "Database/Connection.h"
#include "Database/Results.h"

// src: EXE [0x009505b0]
extern const char g_szSelectFontnameFontwidthscale_009505b0[];
// src: LIB (Windows API)
extern "C" __declspec(dllimport) int __stdcall MultiByteToWideChar(unsigned int uiCodePage, unsigned long ulFlags,
                                                                   const char* szText, int iLength, wchar_t* wszText,
                                                                           int iSize);
namespace Localization
{
// src: SDK
class Language
{
public:
    // src: SDK
    __declspec(dllimport) const char* GetType() const;
};
// src: SDK
__declspec(dllimport) const Language& GetCurrentLanguage();
}
// src: GUESS (confidence: low) [0x0045e0a0]
void* operator new(unsigned int uiSize);
// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    char m_ac0000[0x944];  // src: GUESS (confidence: low)
    Database::Connection m_kDatabase;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;
// src: GUESS (confidence: low)
class Surface_004d7fa0
{
public:
    // src: GUESS (confidence: low) [0x004d7500]
    Surface_004d7fa0();
    // src: GUESS (confidence: low) [0x004d8210]
    void Create(const wchar_t* wszFont, int iWidth, int iHeight);
    char m_ac000[0x29c];  // src: GUESS (confidence: low)
};
typedef std::map<int, Surface_004d7fa0*> FontMap_004d85d0;
// src: GUESS (confidence: low) [0x004d80a0]
template <> Surface_004d7fa0*& FontMap_004d85d0::operator[](const int& iKey);
// src: GUESS (confidence: low) [0x005cdb20]
template <> FontMap_004d85d0::iterator FontMap_004d85d0::_Mybase::find(const int& iKey);

// src: GUESS (confidence: low)
class Fonts_004d85d0
{
public:
    // src: GUESS (confidence: low) [0x004d85d0]
    Surface_004d7fa0* GetFont(int iSize);

    int m_i00;  // src: GUESS (confidence: low)
    FontMap_004d85d0 m_kFonts;  // src: GUESS (confidence: low)
};

Surface_004d7fa0* Fonts_004d85d0::GetFont(int iSize)
{
    Surface_004d7fa0* pFont;
    {
        FontMap_004d85d0::iterator it = m_kFonts.find(iSize);
        if (it == m_kFonts.end())
            goto load;
        pFont = it->second;
    }
    return pFont;
load:
    {
        Database::Results kFont(0);
        const Database::Connection& kDatabase = g_pEngineOwner_0076c1c0->m_kDatabase;
        if (kDatabase.Execute(kFont, g_szSelectFontnameFontwidthscale_009505b0, -1))
        {
            kFont.Bind(1, Localization::GetCurrentLanguage().GetType(), true);
            kFont.Step();
            const char* szFont = kFont.GetText(0);
            float fHeight = (float)iSize;
            const float fWidth = kFont.GetFloat(1) * fHeight;
            fHeight = kFont.GetFloat(2) * fHeight;
            wchar_t wszFont[128] = {0};
            MultiByteToWideChar(65001, 0, szFont, -1, wszFont, 128);
            pFont = new Surface_004d7fa0;
            pFont->Create(wszFont, (int)fWidth, (int)fHeight);
            m_kFonts[iSize] = pFont;
            return pFont;
        }
        return 0;
    }
}
