// c5d-cflags: -/EHsc -/GL +/GS-
// Finds a control by its path from this menu: the names of the menus on the way, with slashes between.
// c5d-review: __declspec(noalias) on Get stands in for what the original's whole-program build knew by itself: that it
// doesn't touch the caller's locals.
#include <string.h>
#include <list>
#include <algorithm>
// src: GUESS (confidence: low) [0x0096faa8]
extern const char g_szSlash_0096faa8[];
// src: GUESS (confidence: low) [0x0096faac]
extern const char g_szSlash_0096faac[];
// src: GUESS (confidence: low) [0x0096fab0]
extern const char g_szSlash_0096fab0[];
// src: GUESS (confidence: low)
class Label_004bb630
{
public:
    // src: GUESS (confidence: low)
    virtual void Unk00();
    // src: GUESS (confidence: low)
    virtual void Unk04();
    // src: GUESS (confidence: low)
    virtual void Unk08();
    // src: GUESS (confidence: low)
    virtual void Unk0c();
    // src: GUESS (confidence: low)
    virtual void Unk10();
    // src: GUESS (confidence: low)
    virtual void Unk14();
    // src: GUESS (confidence: low)
    virtual void Unk18();
    // src: GUESS (confidence: low)
    virtual void Unk1c();
    // src: GUESS (confidence: low)
    virtual void Unk20();
    // src: GUESS (confidence: low)
    virtual void Unk24();
    // src: GUESS (confidence: low)
    virtual void Unk28();
    // src: GUESS (confidence: low)
    virtual void Unk2c();
    // src: GUESS (confidence: low)
    virtual void Unk30();
    // src: GUESS (confidence: low)
    virtual void Unk34();
    // src: GUESS (confidence: low)
    virtual void Unk38();
    // src: GUESS (confidence: low)
    virtual void Unk3c();
    // src: GUESS (confidence: low)
    virtual void Unk40();
    // src: GUESS (confidence: low)
    virtual void Unk44();
    // src: GUESS (confidence: low)
    virtual int GetKind();
};
// src: GUESS (confidence: low)
class Screen_004d3970 : public Label_004bb630
{
public:
    // src: GUESS (confidence: low) [0x006990f0]
    const char* GetName() const;
};
// src: GUESS (confidence: low)
class UIManager_004d3970
{
public:
    // src: GUESS (confidence: low) [0x0067e150]
    Screen_004d3970* FindScreen(const char* szPath);
    // src: GUESS (confidence: low)
    char m_ac0000[0x96fc];
    // src: GUESS (confidence: low)
    std::list<Screen_004d3970*> m_kScreens;
};
// src: GUESS (confidence: low) [0x00481440]
unsigned int StringCrc_00481440(const char* psz);
// src: GUESS (confidence: low)
class ElemMap_00678d90
{
public:
    // src: GUESS (confidence: low) [0x00678d90]
    __declspec(noalias) unsigned int& Get(const unsigned int& uKey);
    // src: GUESS (confidence: low)
    int m_ai00[3];
};
// src: GUESS (confidence: low)
class Menu_004bb630 : public Label_004bb630
{
public:
    // src: GUESS (confidence: low) [0x00679750]
    Label_004bb630* FindLabel(const char* szPath);
    // src: GUESS (confidence: low)
    int m_ai004[353];
    // src: GUESS (confidence: low)
    ElemMap_00678d90 m_kControls;
};
// src: GUESS (confidence: low) [0x02c5941c]
extern UIManager_004d3970* g_pUI_004d3970;

// src: GUESS (confidence: low) [0x00679750]
Label_004bb630* Menu_004bb630::FindLabel(const char* szPath)
{
    if (!szPath)
        return 0;
    if (*szPath == '/')
        return g_pUI_004d3970->FindScreen(szPath);
    unsigned int uiLength = strcspn(szPath, g_szSlash_0096faa8) > 255 ? 255 : strcspn(szPath, g_szSlash_0096faac);
    char acName[0x100];
    strncpy(acName, szPath, uiLength);
    acName[uiLength] = 0;
    if (strlen(acName))
    {
        Label_004bb630* pkControl = (Label_004bb630*)m_kControls.Get(StringCrc_00481440(acName));
        if (pkControl)
        {
            const char* szRest = szPath + uiLength;
            szRest += strspn(szRest, g_szSlash_0096fab0);
            if (strlen(szRest) && pkControl->GetKind() == 8)
                return ((Menu_004bb630*)pkControl)->FindLabel(szRest);
            return pkControl;
        }
    }
    return 0;
}
