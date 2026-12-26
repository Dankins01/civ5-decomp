// c5d-cflags: -/EHsc -/GL +/GS-
// Finds a control by its full path: the name of a screen, then the names of the menus on the way.
#include <string.h>
#include <list>
// src: GUESS (confidence: low) [0x00972054]
extern const char g_szSlash_00972054[];
// src: GUESS (confidence: low) [0x00972058]
extern const char g_szSlash_00972058[];
// src: GUESS (confidence: low) [0x0097205c]
extern const char g_szSlash_0097205c[];
// src: GUESS (confidence: low) [0x00972060]
extern const char g_szSlash_00972060[];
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
    unsigned int& Get(const unsigned int& uKey);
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

// src: GUESS (confidence: low) [0x0067e150]
Screen_004d3970* UIManager_004d3970::FindScreen(const char* szPath)
{
    const char* szRest = szPath + strspn(szPath, g_szSlash_00972054);
    unsigned int uiLength = strcspn(szRest, g_szSlash_00972058) > 255 ? 255 : strcspn(szRest, g_szSlash_0097205c);
    char acName[0x100];
    strncpy(acName, szRest, uiLength);
    acName[uiLength] = 0;
    if (strlen(acName))
    {
        std::list<Screen_004d3970*>::iterator itEnd = m_kScreens.end();
        for (std::list<Screen_004d3970*>::iterator it = m_kScreens.begin(); it != itEnd; ++it)
        {
            Screen_004d3970* pkScreen = *it;
            if (pkScreen && _strnicmp(pkScreen->GetName(), acName, 255) == 0)
            {
                szRest += uiLength;
                szRest += strspn(szRest, g_szSlash_00972060);
                if (strlen(szRest) && pkScreen->GetKind() == 8)
                    return (Screen_004d3970*)((Menu_004bb630*)(Label_004bb630*)pkScreen)->FindLabel(szRest);
                return pkScreen;
            }
        }
    }
    return 0;
}
